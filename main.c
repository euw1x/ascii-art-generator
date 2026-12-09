#include <stdio.h>
#include <string.h>
#include "ascii.h"

int main(int argc, char const *argv[])
{
    if (argc < 2) {
        printf("Használat: %s <fajlnev>\n", argv[0]);
        return 1;
    }

    Abece abc;

    init(&abc);

    if (!beolvasas(argv[1], &abc)) {
        printf("Hiba a beolvasáskor!\n");
        felszabaditas(&abc);
        return 1;
    }

    printf("Adjon meg szöveget (A befejezéshez: ctrl+d vagy ctrl+z+enter):\n");
    char buffer[1024];

    while (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        buffer[strcspn(buffer, "\n")] = '\0';  

        if (strlen(buffer) > 0) {
            rajzol(&abc, buffer);
        }
    }

    felszabaditas(&abc);

    return 0;
}
