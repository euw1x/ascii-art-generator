# ASCII Art-generátor

Az ELTE programtervező informatikus BSc képzésének Imperatív programozás tárgyához készült egyetemi projekt (2025). A C nyelvű parancssori alkalmazás a megadott szöveget ASCII-grafikává alakítja fájlból beolvasott karakterminták alapján.

## Főbb funkciók és megoldások

- Az angol ábécé 26 betűjének beolvasása és megjelenítése.
- Kis- és nagybetűk kezelése; a nem támogatott karakterek helyén szóköz jelenik meg.
- Moduláris programszerkezet, fájlkezelés és dinamikus memóriakezelés (`malloc`, `calloc`, `free`).

## Fordítás és futtatás

C-fordító (például GCC) szükséges. A projekt gyökérmappájában:

```bash
gcc -std=c11 -Wall -Wextra main.c ascii.c -o ascii-art
./ascii-art ascii_input.txt
```

Írjunk be egy szöveget, majd nyomjuk meg az Entert. Kilépés: Linuxon és macOS-en `Ctrl+D`, Windowson `Ctrl+Z`, majd Enter.

Példa:

```bash
printf 'HELLO\n' | ./ascii-art ascii_input.txt
```

## Fájlok

- `main.c` – a program belépési pontja és a felhasználói bemenet kezelése.
- `ascii.c` – a karakterek beolvasása, kirajzolása és a memória felszabadítása.
- `ascii.h` – adatszerkezetek és függvénydeklarációk.
- `ascii_input.txt` – a betűk grafikus mintái.
