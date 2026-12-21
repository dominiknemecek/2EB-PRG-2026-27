#include <stdio.h>

int main() {

    int pocetRadku;

    printf("Zadejte pocet radku: ");

    if (scanf("%d", &pocetRadku) != 1 || pocetRadku < 1) {
        printf("Neplatny vstup! Zadejte kladne cislo.\n");
        return 1;
    }

    // Bonus 1: cisla na radku pozpatku
    printf("\nCisla pozpatku:\n");
    for (int i = 1; i <= pocetRadku; i++) {
        for (int j = i; j >= 1; j--) {
            printf("%d", j);
        }
        printf("\n");
    }

    // Bonus 2: mezery mezi cisly
    printf("\nS mezerami:\n");
    for (int i = 1; i <= pocetRadku; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    // Bonus 3: od nejvetsiho radku po nejmensi
    printf("\nOpacne poradi radku:\n");
    for (int i = pocetRadku; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}
