---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-27T16:40:37.591959+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "3fb2da16-a265-40ba-ace3-7d0207a5b5f4"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "05.D5 Implementation"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Postup realizácie prvých zapojení, konzultácie AI a získané poznatky."


# 👥 AUTHORSHIP ------------------------------------------------------

# Hlavný autor – z globálneho configu
author: "Tomáš Jucha"

# Zoznam autorov – generuje skript
authors:
  - "Tomáš Jucha"


# 🗂 CLASSIFICATION ---------------------------------------------------

# Nadradená kategória – môže doplniť používateľ
category: ""

# Typ dokumentu (guide, case, tutorial...) – používateľ (voliteľné)
type: ""

# Priorita (low/medium/high) – voliteľné
priority: ""

# Tagy – odporúča sa 2–6 tagov.
# Typy tagov:
#   - rámce: knife, 7ds, sdlc, q12
#   - účel: tutorial, guide, pattern, case-study
#   - téma: git, backup, ai, communication
#   - úroveň: beginner, intermediate, advanced
tags: [7ds, implementacia, elektronika, ai]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-10-27 17:40"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-12-01"

# Stav dokumentu – default "backlog"
status: "inprogress"

# Viditeľnosť – default "public"
privacy: "public"


# ⚖ INTELLECTUAL PROPERTY -------------------------------------------

# Držiteľ práv k obsahu – dopĺňa skript
rights_holder_content: "Roman Kazicka"

# Systémový vlastník práv
rights_holder_system: "CAA / KNIFE / LetItGrow"

# Licencia
license: "CC-BY-NC-SA-4.0"

# Disclaimer
disclaimer: "Use at your own risk. Methods provided as-is; participation is voluntary and context-aware."

# Copyright
copyright: "© 2025 Roman Kazicka"


# 🔗 ORIGIN / PROVENANCE ---------------------------------------------

# Repozitár pôvodu
origin_repo: ""

# URL pôvodného repozitára
origin_repo_url: ""

# Commit pôvodu
origin_commit: ""

# Branch pôvodu
origin_branch: ""

# Systém pôvodu (CAA/KNIFE/STHDF…)
origin_system: "CAA"

# Pôvodný autor
origin_author: "Roman Kazicka"

# Importovaný zdroj
origin_imported_from: ""

# Dátum importu
origin_import_date: ""


# 🧱 RESERVED ---------------------------------------------------------

fm_reserved1: ""
fm_reserved2: ""
---

<!-- SDLC_INSTANCE_ID: ST-059-IndikatorVlhkosti -->

# D5 – Implementation

## Pracovný postup k 1. 12. 2026

Tento záznam sleduje moje učenie a fyzické kroky pri realizácii. Presné historické odpovede AI nie sú vždy dostupné: nižšie rozlišujem doložené otázky od parafráz a súčasných vysvetlení. Schémy vytvorené s pomocou AI sú ilustračné, nie fotografie zapojenia ani presné fyzické rozloženie dosky.

### Príprava prostredia a pochopenie zapojenia

1. **Potreboval som vyriešiť:** ako pripraviť prostredie a dostať program z počítača do ESP32.
2. **Nevedel som:** aký je rozdiel medzi Arduino IDE a fyzickou doskou, ani ako funguje kontaktné pole a jeho bočné lišty.
3. **Otázky AI:** „to budeme zapajat do arduina alebo na tu dosku ?“ a „a to zapajam na tie pismena a tie + - na bokoch su naco na tej doske ?“
4. **Vysvetlenie:** AI som používal na konzultáciu základov; presné znenie jej vtedajšej odpovede nemám. Súčasné vysvetlenie je, že Arduino IDE je program v počítači, kým FireBeetle je fyzická doska. Na bežnom kontaktnom poli sú v riadku spojené skupiny a–e a samostatne f–j; konkrétne pole treba overiť. Lišty slúžia na rozvod až po pripojení napájania.
5. **Fyzický postup:** nainštaloval a nastavil som Arduino IDE, oboznámil sa s poľom a vodičmi a pripojil dosku k počítaču.
6. **Overenie:** komunikácia a nahranie programu do ESP32 boli podľa môjho pozorovania úspešné. Presné verzie IDE a balíka dosky zatiaľ nie sú zaznamenané.
7. **Čo som sa naučil:** rozlišovať vývojové prostredie od dosky a orientovať sa v základnom použití kontaktného poľa.

![Ilustrácia prepojenia kontaktného poľa](../../../students/knowledge-contribution/tutorial/images/01-breadboard.svg)

### E01 – externá LED

1. **Potreboval som vyriešiť:** ako ovládať externú LED z ESP32.
2. **Nevedel som:** ktoré vodiče použiť, či ich od seba oddeliť a ako spolu súvisia polarita LED a rezistor.
3. **Otázky AI:** „a ake su to kabliky co idu z d6 a gnd to su mm kable ?“ a „takze tie kable mam oddelit odseba ?“
4. **Vysvetlenie a schéma:** presná historická odpoveď AI nie je k dispozícii. Doplnená ilustrácia ukazuje dva vodiče M–M a sériové zapojenie LED s rezistorom 220 Ω. Rezistor obmedzuje prúd; LED treba správne orientovať.
5. **Fyzický postup:** sám som zapojil D6/GPIO14 na a5, rezistor medzi d5 a d8, anódu LED na c8, katódu na c10 a GND na a10. Bočné lišty som nepoužil. Následne som nahral testovací program.
6. **Overenie:** pozoroval som, že LED jednu sekundu svietila a jednu sekundu bola vypnutá. Presný sketch a záznam sú uvedené v [E01 a E02](../../sdlc/05-Testing/test-results.md).
7. **Čo som sa naučil:** používať vodiče M–M, orientovať LED podľa polarity a zapojiť ju cez rezistor na kontaktnom poli.

![Ilustrácia zapojenia LED E01](../../../students/knowledge-contribution/tutorial/images/05-led-zapojenie.svg)

### E02 – pripojenie a čítanie senzora

1. **Potreboval som vyriešiť:** ako k ESP32 pripojiť kapacitný senzor a zobraziť jeho výstup.
2. **Nevedel som:** ako funguje senzor a čo znamenajú jeho výstupné hodnoty.
3. **Otázka AI:** „ten senzor neni vodivi ci ?“ Zadanie na čítanie senzora uvádzam len ako parafrázu; jeho presné znenie nemám.
4. **Vysvetlenie a schéma:** presná vtedajšia odpoveď AI sa nezachovala. Doplnená ilustrácia zobrazuje zapojenie VCC, GND a AOUT; surové číslo z ADC nie je samo osebe percentom vlhkosti. Označenia D6/GPIO14 a A0/GPIO36 sú uvedené v [dokumentácii výrobcu dosky](https://wiki.dfrobot.com/dfr0654-f/).
5. **Fyzický postup:** senzor som pripojil pomocou dodaného kábla a M–M vodičov: VCC na 3V3, GND na GND a AOUT na A0/GPIO36. LED z E01 zostala zapojená. Nahral som skúšobný program a otvoril Serial Monitor na 115200 baud. Senzor som prvýkrát umiestnil aj do pôdy.
6. **Overenie:** v Serial Monitore som úspešne čítal hodnoty. Päť dodaných údajov a ich štatistika sú v [D6](../06.D6-Verification-Testing/index.md); presné podmienky týchto hodnôt ešte musím potvrdiť. Hodnoty z pôdy zatiaľ neboli dodané.
7. **Čo som sa naučil:** čítať surový analógový údaj a rozlišovať ho od kalibrovanej hodnoty vlhkosti. V E02 LED bliká bez ohľadu na vlhkosť; program používa blokujúce `delay()`, nie nezávislé časovače.

![Ilustrácia pripojenia senzora E02](../../../students/knowledge-contribution/tutorial/images/06-senzor-kabel.svg)

Originálne fotografie doplním po ich dodaní. Chronologický prehľad a podrobnejšia [evidencia AI](../01.D1-Management/05.WorkActivitiesEvidence/ai-spolupraca.md) sú v D1; [získané znalosti](../07.D7-LessonLearned/index.md) sú v D7. [Doplnkový návod](../../../students/knowledge-contribution/tutorial/index.md) vysvetľuje jednotlivé pojmy podrobnejšie.

Kalibrácia, automatické riadenie LED podľa vlhkosti a batériové napájanie sú ďalšie kroky. Batéria zatiaľ nebola pripojená; pred použitím treba overiť polaritu a kompatibilitu nabíjania.

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../index.md)
