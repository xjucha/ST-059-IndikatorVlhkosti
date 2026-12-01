---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-27T16:40:37.469010+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "9f5af784-ad01-4117-9e2b-545d54d854ed"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "test results"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Zapojenie a pozorované výsledky prvých experimentov s LED a senzorom."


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
tags: [sdlc, testy, merania, esp32]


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

# 📊 Test Results

## Experiment E01 – externá LED

**Cieľ:** overiť nahrávanie programu a ovládanie externej LED. Autor použil USB-C napájanie, kontaktné pole, dva M–M vodiče, LED a 220 Ω. Zapojenie: D6/GPIO14 → a5; rezistor d5–d8; anóda LED c8, katóda c10; GND → a10. Bočné lišty neboli použité.

**Pozorovanie autora:** LED blikala jednu sekundu zapnutá a jednu sekundu vypnutá. Sketch: `project/firmware/experiments/E01_LED/E01_LED.ino`.

## Experiment E02 – čítanie senzora

Senzor V1.2: GND → GND, VCC → 3V3, AOUT → A0/GPIO36; dodaný kábel a M–M vodiče. LED z E01 zostala zapojená. Autor úspešne čítal analógové hodnoty cez Serial Monitor pri 115200 baud. Blikanie LED nezávisí od nameranej hodnoty; program však používa blokujúce `delay()` a čítanie senzora a blikanie nevykonáva nezávislými časovačmi.

Zaznamenané surové ADC hodnoty: **2545, 2533, 2539, 2540, 2545**. Priemer **2540,4**, minimum **2533**, maximum **2545**, rozpätie **12**. Údaje sú uložené v `project/evidence/measurements/E02_adc.csv` a sketch v `project/firmware/experiments/E02_sensor/E02_sensor.ino`.

**Obmedzenie:** podmienky piatich hodnôt musí autor potvrdiť; meranie vo vzduchu je len predbežná interpretácia. Senzor bol tiež prvýkrát umiestnený do pôdy, ale hodnoty z pôdy neboli dodané. Hodnoty nie sú percentá. Kalibrácia, suchá hranica a riadenie LED podľa vlhkosti nie sú dokončené. Fotografia a screenshoty sa doplnia po dodaní autorom.

---
**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
