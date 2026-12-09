#ifndef ASCII_H
#define ASCII_H

typedef struct {
    char **sorok;
} Betu;

typedef struct {
    int magassag;
    Betu betuk[26];
} Abece;

void init(Abece *abc);
int beolvasas(const char *fajlnev, Abece *abc);
void felszabaditas(Abece *abc);
void rajzol(const Abece *abc, const char *szoveg);

#endif