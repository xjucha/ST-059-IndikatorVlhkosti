---
title: "Evidencia využitia AI"
description: "Záznam konzultácií, práce s repozitárom a obmedzení AI."
guid: "1819c1f3-0f7d-47c1-8c37-cc0146543e39"
author: "Tomáš Jucha"
authors: ["Tomáš Jucha"]
locale: "sk"
created: "2026-12-01"
modified: "2026-12-01"
status: "inprogress"
privacy: "public"
---

# Evidencia využitia AI

Záznam je zostavený z informácií autora a dostupnej histórie. **Citácie** sú len doslovne dodané príklady. Staršie zadania bez presného znenia sú označené „parafráza“; ak konkrétnu odpoveď alebo rozhodnutie nepoznáme, je to uvedené. ChatGPT slúži na konzultáciu a učenie; Codex na prácu so súbormi repozitára. Fyzické zapájanie, experimenty a pozorovanie vykonáva autor.

| Oblasť / problém | Nástroj a prompt | Odpoveď alebo odporúčanie | Rozhodnutie autora / prínos | Overenie a obmedzenie |
|---|---|---|---|---|
| Výber témy | Konzultácie s AI; presný prompt a rozsah konzultácie pri výbere nie sú dostupné. | Presná odpoveď nie je dostupná. | Autor zvolil indikátor; motivácia vyšla z jeho potreby. | Výber témy je rozhodnutie autora; podrobnosti konzultácie nepotvrdené. |
| Problém a motivácia | ChatGPT / Codex; parafráza: formulovať problém zabúdania | Pomoc s formuláciou; presné znenie odpovede nie je dostupné. | Autor spresnil svoju skúsenosť. | Podkladom je rozhovor s autorom, nie zákaznícky prieskum. |
| Návrh produktu | ChatGPT; parafráza: ako upozorniť na suchú pôdu | Konzultované možnosti technického riešenia. | Autor zvolil miestnu LED namiesto automatickej závlahy. | Funkcia závislá od vlhkosti zatiaľ neoverená. |
| Komponenty | ChatGPT; parafráza: výber dielov pre indikátor | Konzultovaný ESP32 a kapacitný senzor; výmenu senzora navrhla AI. | Autor objednal vybrané diely; výmena je voliteľná. | Konkrétne zapojenie a parametre treba overiť. |
| Napájanie a batéria | ChatGPT; parafráza: zvoliť nabíjateľné napájanie | Odporúčaná doska ESP32 s USB-C a nabíjacím obvodom. | Autor uprednostnil nabíjateľnú batériu. | Polarita a kompatibilita nabíjania zatiaľ fyzicky neoverené; batéria nepripojená. |
| Školská Git šablóna | Codex; parafráza: analyzovať repozitár bez úprav | Identifikácia siedmich výstupov a metodík. | Autor schválil ďalší postup. | Posúdené lokálne súbory; pravidlá známky C neboli potvrdené. |
| Dokumentácia | Codex; parafráza: pripraviť požiadavky, analýzu a návrh | Vytvorené návrhy a aktualizácie existujúcich stránok. | Autor ich preskúmal a požiadal o úpravy. | Prebehla externá kontrola predchádzajúcich verzií; nové zmeny vyžadujú kontrolu autora. |
| Lokálny KNIFES | Codex; parafráza: vyriešiť chybu sidebaru | Lokálna kópia s názvom 7ds a dva pomocné skripty. | Zvolený náhľad bez úpravy školskej konfigurácie. | Docusaurus sa zostavil, overené HTTP 200; detaily v [evidencii činností](./index.md). |
| Technické problémy | ChatGPT / Codex; parafráza: vysvetliť a vyriešiť problém | Konkrétne známe riešenie je problém sidebaru vyššie; ostatné odpovede nie sú doložené. | Prínos: orientácia pri riešení. | Neznáme ďalšie zásahy nepripisujeme ako vykonané. |
| Základy elektroniky | ChatGPT; „a to zapajam na tie pismena a tie + - na bokoch su naco na tej doske ?“ | Konzultácia prepojení kontaktného poľa; presná odpoveď sa nezachovala. | Autor sa oboznámil s poľom a E01 zapojil sám. | Konkrétne pole môže mať prerušené lišty; overiť. |
| Vodiče | ChatGPT; „a ake su to kabliky co idu z d6 a gnd to su mm kable ?“; „takze tie kable mam oddelit odseba ?“ | Vysvetlenie M–M a oddelenia vodičov je obsahom návodu; presná historická odpoveď nie je dostupná. | Autor sa oboznámil s M–M, M–F a F–F a pri LED použil dva M–M. | Koncovky a spoje fyzicky skontrolovať. |
| IDE a doska | ChatGPT; „to budeme zapajat do arduina alebo na tu dosku ?“ | Konzultovaný rozdiel fyzickej dosky a vývojového prostredia; presná odpoveď nie je k dispozícii. | Autor nastavil Arduino IDE a nahral program do FireBeetle. | Úspešný upload podľa autora; presná verzia IDE a balíka nie je zaznamenaná. |
| Senzor | ChatGPT; „ten senzor neni vodivi ci ?“ | Presná odpoveď nie je dostupná; princíp opísaný v návode. | Autor zapojil senzor a čítal ADC. | Údaje nie sú percentá; ochranná vrstva ani vodotesnosť neboli overené. |
| Schémy | ChatGPT / Codex; „potom vraj dobre tam dat tieto obrazky co si mi vygeneroval ze ako to mam zapojit vraj ako tutorial pre entry level“ | Ilustračné schémy vytvorené pre návod; nie fotografie. | Autor požiadal o začiatočnícky návod. | Schémy kontrolovať podľa skutočného zapojenia a pinoutu výrobcu; nie sú presným fyzickým rozložením. |
| Kontrola fotografií zapojenia | ChatGPT; parafráza: posúdiť zapojenie na fotografii | Presný obsah historickej odpovede nie je dostupný. | Autor dodá originály samostatne. | Rozmazané fotografie sa môžu prečítať nepresne; skontrolovať fyzické spoje. Fotografie nie sú v repozitári. |
| Testovacie programy | ChatGPT; parafráza: pripraviť test LED a čítanie senzora | Testovacie sketche E01/E02 podľa poskytnutého kódu. | Autor ich nahral a vykonal pozorovania. | Nejde o finálny firmware ani o automatické riadenie podľa vlhkosti. |
| Prvé merania | ChatGPT / Codex; parafráza: vyhodnotiť päť hodnôt | Priemer 2540,4; min 2533; max 2545; rozpätie 12. | Autor poskytol údaje; zatiaľ neurčil hranicu. | Podmienky merania treba potvrdiť; bez experimentov nemožno určiť spoľahlivú hranicu. |

## Zásady kontroly

AI môže nesprávne vyhodnotiť rozmazanú fotografiu alebo nakresliť zavádzajúcu schému. Piny sa overujú v dokumentácii výrobcu a zapojenie fyzicky. Batéria sa nepripája bez overenia polarity a nabíjania. Odporúčania nie sú meraniami; percentá ani suchú hranicu nemožno získať bez vhodnej kalibrácie a overenia.
