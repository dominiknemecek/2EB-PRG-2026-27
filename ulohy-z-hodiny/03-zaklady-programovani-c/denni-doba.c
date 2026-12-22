#include <stdio.h>

int main() {

    int hodina;

    printf("Zadejte cislo hodiny (0-24): ");

    if (scanf("%d", &hodina) != 1) {
        printf("Neplatna hodina.\n");
        return 1;
    }

    if (hodina >= 0 && hodina <= 9) {
        printf("Dobre rano!\n");
    }
    else if (hodina >= 10 && hodina <= 12) {
        printf("Hezke dopoledne!\n");
    }
    else if (hodina >= 13 && hodina <= 18) {
        printf("Dobre odpoledne!\n");
    }
    else if (hodina >= 19 && hodina <= 24) {
        printf("Dobry vecer!\n");
    }
    else {
        printf("Neplatna hodina.\n");
    }

    return 0;
}
