#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "ascii.h"

static char *sor_masol(const char *buffer) {
    size_t len = strlen(buffer);

    while (len > 0 && (buffer[len - 1] == '\n' || buffer[len - 1] == '\r')) {
        len--;
    }

    char *sor = malloc(len + 1);

    if (sor) {
        memcpy(sor, buffer, len);
        sor[len] = '\0';
    }
    return sor;
}

void init(Abece *abc) {
    abc->magassag = 0;
    for (int i = 0; i < 26; i++) {
        abc->betuk[i].sorok = NULL;
    }
}

int beolvasas(const char *fajlnev, Abece *abc) {
    FILE *fajl = fopen(fajlnev, "r");
    if (fajl == NULL) {
        printf("Nem sikerült megnyitni a fájlt: %s\n", fajlnev);
        return 0;
    }

    char buffer[1024];

    if (fgets(buffer, sizeof(buffer), fajl) == NULL) {
        printf("Hiba a fájl olvasásakor: %s\n", fajlnev);
        fclose(fajl);
        return 0;
    }

    abc->magassag = atoi(buffer);

    for (int i = 0; i < 26; i++) {
        abc->betuk[i].sorok = calloc(abc->magassag, sizeof(char *));
        
        if (abc->betuk[i].sorok == NULL) {
            printf("Memória foglalási hiba!\n");
            felszabaditas(abc);
            fclose(fajl);
            return 0;
        }
            
        for (int j = 0; j < abc->magassag; j++) {
            if (!fgets(buffer, sizeof(buffer), fajl)) {
                printf("Hiba a fájl olvasásakor: %s\n", fajlnev);
                felszabaditas(abc);
                fclose(fajl);
                return 0;
            }

            abc->betuk[i].sorok[j] = sor_masol(buffer);
            if (abc->betuk[i].sorok[j] == NULL) {
                printf("Memória foglalási hiba!\n");
                felszabaditas(abc);
                fclose(fajl);
                return 0;
            }
        }
    }

    fclose(fajl);
    return 1;
}

void felszabaditas(Abece *abc) {
    for (int i = 0; i < 26; i++) {
        if (abc->betuk[i].sorok != NULL) {
            for (int j = 0; j < abc->magassag; j++) {
                free(abc->betuk[i].sorok[j]);
            }
            free(abc->betuk[i].sorok);
            abc->betuk[i].sorok = NULL;
        }
    }
}

void rajzol(const Abece *abc, const char *szoveg) {
    for (int sor = 0; sor < abc->magassag; sor++) {
        for (int i = 0; szoveg[i] != '\0'; i++) {
            char ch = szoveg[i];
            int index = -1;
            if (ch >= 'a' && ch <= 'z') {
                index = ch - 'a';
            } else if (ch >= 'A' && ch <= 'Z') {
                index = ch - 'A';
            } 

            if (index != -1) {
                printf("%s", abc->betuk[index].sorok[sor]);
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}