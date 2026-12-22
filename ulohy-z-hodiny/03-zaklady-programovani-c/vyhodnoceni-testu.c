#include <stdio.h>

int main() {

    int body;

    printf("Zadej pocet bodu: ");

    if (scanf("%d", &body) != 1 || body < 0 || body > 100) {
        printf("Neplatny pocet bodu\n");
        return 1;
    }

    // podminky se testuji shora, proto staci kontrolovat dolni hranici
    if (body >= 90) {
        printf("Vysledek: Vyborne (1)\n");
    }
    else if (body >= 75) {
        printf("Vysledek: Chvalitebne (2)\n");
    }
    else if (body >= 60) {
        printf("Vysledek: Dobre (3)\n");
    }
    else if (body >= 45) {
        printf("Vysledek: Dostatecne (4)\n");
    }
    else {
        printf("Vysledek: Nedostatecne (5)\n");
    }

    return 0;
}
