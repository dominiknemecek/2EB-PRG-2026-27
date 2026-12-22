# Programovací úloha: Hra – Hádej číslo

Středně pokročilá obtížnost · C – cykly a podmínky

## Zadání

Vytvořte konzolovou hru **Hádej číslo**, ve které se hráč snaží uhodnout tajné číslo, které je předem nastavené v programu.

Program si na začátku nastaví tajné číslo v rozsahu 1 až 100. Úkolem hráče je toto číslo uhodnout pomocí co nejmenšího počtu pokusů.

Po každém zadaném tipu program vyhodnotí, zda hráč zadal správné číslo, případně mu napoví, jestli je hledané číslo větší, nebo menší.

## Požadavky na program

- Tajné číslo bude uloženo v celočíselné proměnné a bude mít hodnotu **57**.
- Hráč má maximálně **7 pokusů** na uhodnutí čísla.
- Po každém pokusu program vypíše:
  - „Hledané číslo je větší.“, pokud je tip příliš nízký.
  - „Hledané číslo je menší.“, pokud je tip příliš vysoký.
  - „Gratuluji, uhodl jsi číslo!“, pokud hráč zadá správný tip.
- Program bude počítat počet využitých pokusů.
- Pokud hráč číslo neuhodne ani na sedmý pokus, hra končí prohrou a program prozradí hledané číslo.
- Pokud hráč zadá číslo mimo rozsah 1–100, program vypíše upozornění. Takový vstup se nezapočítává jako pokus.

## Ukázka běhu programu

```text
========================
       HADEJ CISLO
========================

Myslim si cislo od 1 do 100.
Mas celkem 7 pokusu.

Zadej svuj tip: 30
Hledane cislo je vetsi.

Zadej svuj tip: 80
Hledane cislo je mensi.

Zadej svuj tip: 60
Hledane cislo je mensi.

Zadej svuj tip: 57
Gratuluji, uhodl jsi cislo!

Pocet pouzitych pokusu: 4
```

## Bonusové úkoly

- **Bonus 1:** Po každém pokusu vypiš, kolik pokusů hráči ještě zbývá.
- **Bonus 2:** Umožni hráči zvolit obtížnost: lehká – 10 pokusů, střední – 7 pokusů, těžká – 5 pokusů.
- **Bonus 3:** Po skončení hry se hráče zeptej, zda chce hrát znovu.
- **Bonus 4:** Tajné číslo bude náhodně generováno pomocí `rand()`.

## Řešení

| Soubor | Co obsahuje |
| --- | --- |
| [hadej-cislo.c](hadej-cislo.c) | Řešení s pevně nastaveným číslem 57 |
| [hadej-cislo-bonus-rand.c](hadej-cislo-bonus-rand.c) | Bonusová verze s náhodným číslem (`rand()`) |

## Bonus: Generování náhodného čísla pomocí rand()

Místo pevně nastaveného tajného čísla 57 můžeme použít funkci `rand()`, která generuje pseudonáhodná čísla.

### 1. Potřebné knihovny

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
```

- `stdlib.h` – obsahuje funkci `rand()`.
- `time.h` – umožňuje získat aktuální čas.

### 2. Inicializace generátoru

Na začátek funkce `main()` přidáme:

```c
srand(time(NULL));
```

Tím nastavíme počáteční hodnotu generátoru podle aktuálního času. Díky tomu nebude při každém spuštění programu generována stejná posloupnost čísel.

### 3. Generování čísla v rozsahu 1–100

```c
int tajneCislo = rand() % 100 + 1;
```

| Část | Význam |
| --- | --- |
| `rand()` | Vygeneruje pseudonáhodné číslo. |
| `% 100` | Získá zbytek po dělení 100 (0–99). |
| `+ 1` | Posune rozsah na 1–100. |

**Poznámka pro žáky:** Funkci `srand()` stačí zavolat jednou na začátku programu. Nedávejte ji dovnitř cyklu `while`, protože byste tím narušili správné generování náhodných čísel.
