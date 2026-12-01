---
title: "Začíname s ESP32, LED a senzorom vlhkosti"
description: "Začiatočnícky návod vychádzajúci z experimentov E01 a E02."
guid: "d31b4e17-d7cf-4cb0-9e97-01ce425de381"
author: "Tomáš Jucha"
authors: ["Tomáš Jucha"]
locale: "sk"
created: "2026-12-01"
modified: "2026-12-01"
status: "inprogress"
privacy: "public"
---

# Začíname s ESP32, LED a senzorom vlhkosti

Tento návod opisuje skutočné experimenty autora E01 a E02; je rozpracovaný. Schémy vytvorené s pomocou AI sú **ilustrácie**, nie fotografie ani presné fyzické rozloženie dosky. Pred zapojením sa riaď označeniami na svojich súčiastkach. Pri senzore môžu mať rôzne výrobné verzie odlišné konektory a farby vodičov.

## 1. Čo potrebujeme vedieť

ESP32 je mikrokontrolér: malý počítač v elektronickej doske, ktorý vykonáva nahraný program a komunikuje cez piny. FireBeetle 2 ESP32-E je vývojová doska s ESP32. **Arduino IDE** je program v počítači, v ktorom napíšeme a nahráme sketch; nie je to fyzická doska Arduino.

GPIO je programovateľný vstup alebo výstup. V E01 používame D6/GPIO14 ako digitálny výstup: HIGH alebo LOW. V E02 čítame na A0/GPIO36 analógový vstup: prevodník ADC prevedie napätie na číslo. Podľa [DFRobot pinoutu DFR0654-F](https://wiki.dfrobot.com/dfr0654-f/) sú D6 a A0 označené týmito GPIO; GPIO36 je len vstup. Pri fyzickom zapojení použi potlač dosky a pinout výrobcu.

![Použité signály ESP32](./images/07-esp32-piny.svg)

## 2. Kontaktné pole a vodiče

Kontaktné pole (breadboard) umožňuje zostaviť obvod bez spájkovania. V bežnom 400-bodovom poli sú v každom očíslovanom riadku spojené otvory **a–e** a samostatne **f–j**. Stredová medzera obe päťice oddeľuje; susedné riadky nie sú automaticky spojené. Vyhotovenie konkrétneho poľa si over.

![Vnútorné prepojenie kontaktného poľa](./images/01-breadboard.svg)

Bočné lišty označené + a − môžu rozvádzať napájanie a GND, ale samy o sebe nie sú zdroj. Niekedy sú v strede prerušené; podľa potreby ich over. V E01/E02 sme ich nepoužili.

![Napájacie lišty](./images/02-listy.svg)

M znamená kolík, F dutinku: M–M má dva kolíky, M–F kolík a dutinku, F–F dve dutinky. Z pásu Dupont vodičov jemne oddeľ potrebný počet po spojenej izolácii; neťahaj za kovové koncovky ani neodstraňuj izoláciu.

![Druhy vodičov](./images/03-kable.svg)

## 3. E01 – prvá externá LED

Rezistor 220 Ω obmedzuje prúd LED. LED má polaritu: anóda (+) býva dlhšia nožička, katóda (−) kratšia a často pri plochej strane puzdra. Pri skrátených nožičkách polaritu over; nikdy nepripájaj LED priamo bez vhodného rezistora.

![Polarita LED](./images/04-led.svg)

Pred zapájaním odpoj USB. Použi FireBeetle, LED, 220 Ω, kontaktné pole a dva M–M vodiče:

1. D6/GPIO14 pripoj na **a5**.
2. Rezistor vlož medzi **d5 a d8**.
3. Anódu LED vlož do **c8**, katódu do **c10**.
4. GND dosky pripoj na **a10**. Bočné lišty nepouži.

V riadku 5 sú a5 a d5 spojené, v riadku 8 d8 a c8, v riadku 10 c10 a a10. Rezistor je tak v sérii s LED.

![Zapojenie LED](./images/05-led-zapojenie.svg)

V Arduino IDE otvor sketch `project/firmware/experiments/E01_LED/E01_LED.ino`, vyber správnu dosku a sériový port, pripoj dátový USB-C kábel a nahraj program tlačidlom Upload. Názov voľby dosky a port sa môžu líšiť podľa nainštalovaného balíka a počítača; pozri [návod výrobcu na nastavenie](https://wiki.dfrobot.com/dfr0654-f/docs/24687). Autor pozoroval blikanie jednu sekundu zapnuté a jednu sekundu vypnuté. Sketch je iba test, nie finálny firmware.

## 4. E02 – pripojenie senzora

Kapacitný senzor využíva zmenu elektrických vlastností okolia sondy a poskytuje analógový signál. GND je spoločná zem, VCC napájanie a AOUT analógový výstup. S USB odpojeným pripoj:

| Senzor | FireBeetle |
|---|---|
| GND | GND |
| VCC | 3V3 |
| AOUT | A0/GPIO36 |

LED z E01 zostáva zapojená. Autor použil dodaný kábel senzora a M–M prepojovacie vodiče. Farby a poradie pinov na rôznych verziách nemusia byť rovnaké; over potlač konkrétneho senzora a vodiče. Pred zapnutím over, že výstupné napätie senzora zostáva v povolenom rozsahu vstupu dosky. Batéria zatiaľ pripojená nebola.

![Kábel senzora](./images/06-senzor-kabel.svg)

![Celkové funkčné zapojenie](./images/08-celkove-zapojenie.svg)

Otvor a nahraj `project/firmware/experiments/E02_sensor/E02_sensor.ino`. V IDE otvor Serial Monitor, nastav **115200 baud** a sleduj riadky „Hodnota senzora“. LED bliká bez ohľadu na hodnotu senzora; nejde o upozornenie na suchú pôdu. Program používa blokujúce `delay()`, takže čítanie a blikanie zatiaľ nie sú riadené nezávislými časovačmi.

Zaznamenané hodnoty sú surové čísla ADC, **nie percentá vlhkosti**. Ich význam závisí od senzora, zapojenia a kalibrácie. Podmienky piatich zaznamenaných hodnôt musí autor potvrdiť; výsledky sú v [zázname experimentov](../../../projects/sdlc/05-Testing/test-results.md).

## 5. Bezpečné umiestnenie a ďalšie kroky

Napájanie pri úpravách zapojenia odpoj. Nespájaj 3V3 priamo s GND a neprivádzaj na vstup neoverené napätie. Do pôdy patrí len meracia časť sondy; elektroniku, konektor, dosku a vodiče udržuj v suchu. Ochranná vrstva senzora nemá v tomto projekte overenú vodotesnosť ani dlhodobú odolnosť.

![Meracia časť v pôde](./images/09-senzor-poda.svg)

Pred prvým pripojením batérie treba overiť polaritu konektora a kompatibilitu nabíjania vrátane povoleného nabíjacieho prúdu. Kalibrácia v pôde, určenie suchej hranice a automatické ovládanie LED sú **pripravované kapitoly**, nie hotové výsledky.

## Zdroje

- [FireBeetle 2 ESP32-E DFR0654-F – dokumentácia výrobcu](https://wiki.dfrobot.com/dfr0654-f/).
- [Návod výrobcu na začiatok práce s doskou](https://wiki.dfrobot.com/dfr0654-f/docs/24687).
- [Príklad kapacitného senzora a kalibrácie DFRobot](https://wiki.dfrobot.com/sen0193/docs/18037) opisuje iný model senzora; konkrétnu verziu V1.2 treba posúdiť osobitne.
