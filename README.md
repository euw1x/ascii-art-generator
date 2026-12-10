# ASCII Art-generátor

C nyelvű parancssori program, amely a megadott szöveget fájlból beolvasott karakterminták alapján ASCII-grafikává alakítja.

A projekt az ELTE Imperatív programozás tárgyának keretében készült 2025-ben.

## Funkciók

- Az angol ábécé 26 betűjének megjelenítése.
- Kis- és nagybetűk kezelése.
- A nem támogatott karakterek helyettesítése szóközzel.
- Karakterminták beolvasása külső fájlból.

A program moduláris felépítésű, és dinamikus memóriakezelést használ (`malloc`, `calloc`, `free`).

## Fordítás és futtatás

A fordításhoz C-fordító (például GCC) szükséges.

A projekt gyökérmappájában:

```bash
gcc -std=c11 -Wall -Wextra main.c ascii.c -o ascii-art
./ascii-art ascii_input.txt
```

A program indítása után adjunk meg egy szöveget, majd nyomjuk meg az Entert.

Kilépés: Linuxon és macOS-en `Ctrl+D`, Windowson `Ctrl+Z`, majd Enter.

### Példa

```bash
printf 'HELLO\n' | ./ascii-art ascii_input.txt
```

Kimenet:

```text
.__               .__    .__
|  |__     ____   |  |   |  |     ____
|  |  \  _/ __ \  |  |   |  |    /  _ \
|   Y  \ \  ___/  |  |__ |  |__ (  <_> )
|___|  /  \___  > |____/ |____/  \____/
     \/       \/
```

## Fájlok

- `main.c` – a program belépési pontja és a bemenet kezelése.
- `ascii.c` – a karakterek beolvasása, kirajzolása és a memória felszabadítása.
- `ascii.h` – adatszerkezetek és függvénydeklarációk.
- `ascii_input.txt` – a betűk grafikus mintái.
