#include <stdio.h>

int main() {

    int pocetRadku;

    printf("Zadejte pocet radku: ");

    // scanf vraci pocet uspesne nactenych hodnot
    if (scanf("%d", &pocetRadku) != 1 || pocetRadku < 1) {
        printf("Neplatny vstup! Zadejte kladne cislo.\n");
        return 1;
    }

    printf("\n");

    // vnejsi cyklus = radky
    for (int i = 1; i <= pocetRadku; i++) {

        // vnitrni cyklus = cisla od 1 do cisla radku
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
