#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    srand(time(NULL));

    int tajneCislo = rand() % 100 + 1;
    int tip;
    int pokusy = 0;
    int uhadnuto = 0;

    printf("HADEJ CISLO OD 1 DO 100\n");
    printf("Mas celkem 7 pokusu.\n");

    while (pokusy < 7 && uhadnuto == 0) {

        printf("\nZadej svuj tip: ");
        scanf("%d", &tip);

        if (tip < 1 || tip > 100) {
            printf("Zadej cislo od 1 do 100!\n");
            continue;
        }

        pokusy++;

        if (tip == tajneCislo) {
            printf("Gratuluji! Uhodl jsi cislo!\n");
            uhadnuto = 1;
        }
        else if (tip < tajneCislo) {
            printf("Hledane cislo je vetsi.\n");
        }
        else {
            printf("Hledane cislo je mensi.\n");
        }

        printf("Zbyva pokusu: %d\n", 7 - pokusy);
    }

    if (uhadnuto) {
        printf("\nVyhra! Pocet pokusu: %d\n", pokusy);
    }
    else {
        printf("\nProhral jsi! Cislo bylo %d.\n", tajneCislo);
    }

    return 0;
}
