#include <stdio.h>

int main() {

    int tajneCislo = 57;
    int tip;
    int pokusy = 0;
    int uhadnuto = 0;

    printf("========================\n");
    printf("       HADEJ CISLO\n");
    printf("========================\n");

    printf("Myslim si cislo od 1 do 100.\n");
    printf("Mas celkem 7 pokusu.\n\n");

    while (pokusy < 7 && uhadnuto == 0) {

        printf("Zadej svuj tip: ");
        scanf("%d", &tip);

        if (tip < 1 || tip > 100) {
            printf("Neplatny vstup! Zadej cislo od 1 do 100.\n\n");
            continue;
        }

        pokusy++;

        if (tip == tajneCislo) {
            printf("Gratuluji, uhodl jsi cislo!\n");
            uhadnuto = 1;
        }
        else if (tip < tajneCislo) {
            printf("Hledane cislo je vetsi.\n");
        }
        else {
            printf("Hledane cislo je mensi.\n");
        }

        printf("Zbyva pokusu: %d\n\n", 7 - pokusy);
    }

    if (uhadnuto == 1) {
        printf("Vyhra! Pocet pokusu: %d\n", pokusy);
    }
    else {
        printf("Bohuzel jsi cislo neuhodl.\n");
        printf("Hledane cislo bylo: %d\n", tajneCislo);
    }

    return 0;
}
