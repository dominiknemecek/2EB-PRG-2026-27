# Procvičení podmínek: dvě úlohy

## Úloha 1: Vyhodnocení výsledku testu

Vytvořte program, který vyhodnotí výsledek žáka v testu podle počtu získaných bodů.
Program načte počet bodů (0–100) a podle výsledku vypíše známku.

| Počet bodů | Výsledek |
| --- | --- |
| 90–100 | Výborně (1) |
| 75–89 | Chvalitebně (2) |
| 60–74 | Dobře (3) |
| 45–59 | Dostatečně (4) |
| 0–44 | Nedostatečně (5) |

Pokud uživatel zadá hodnotu mimo rozsah 0–100, program vypíše `Neplatny pocet bodu`.

Ukázka:

```text
Zadej pocet bodu: 82
Vysledek: Chvalitebne (2)
```

Řešení: [vyhodnoceni-testu.c](vyhodnoceni-testu.c)

## Úloha 2: Určení denní doby podle zadané hodiny

Vytvořte program v jazyce C, který od uživatele načte číslo představující aktuální hodinu a podle zadané hodnoty vypíše odpovídající pozdrav.

### Požadavky na program

1. Načtěte od uživatele celé číslo představující hodinu.
2. Podle zadané hodiny určete, jaká část dne právě probíhá:
   - 0–9 hodin: vypište „Dobré ráno!“
   - 10–12 hodin: vypište „Hezké dopoledne!“
   - 13–18 hodin: vypište „Dobré odpoledne!“
   - 19–24 hodin: vypište „Dobrý večer!“
3. Pokud uživatel zadá hodnotu mimo rozsah 0–24, vypište „Neplatná hodina.“

### Podmínky řešení

- Použijte datový typ `int`.
- Pro rozhodování použijte konstrukci `if – else if – else`.
- Pro kontrolu rozsahu využijte relační operátory (`<`, `>`, `<=`, `>=`) a logický operátor `&&`.
- Program musí správně vyhodnotit všechny hraniční hodnoty.

### Ukázky běhu programu

```text
Zadejte číslo hodiny (0–24): 7
Dobré ráno!
```

```text
Zadejte číslo hodiny (0–24): 15
Dobré odpoledne!
```

```text
Zadejte číslo hodiny (0–24): 25
Neplatná hodina.
```

Řešení: [denni-doba.c](denni-doba.c)
