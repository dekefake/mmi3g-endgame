/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct SGMapTriplet {
    int m_a;
    int m_b;
    int m_c;
};

void *mapListAt1(int *list, int index) __asm__("FUN_08cf68ec");
int mapLowerBound1(void *data, int count, void *key, int *out) __asm__("FUN_08cf757c");
int mapCompareLess1(void *a, void *b) __asm__("FUN_08cf64ac");
void *mapListAt2(int *list, int index) __asm__("FUN_08cf6b48");
int mapLowerBound2(void *data, int count, void *key, int *out) __asm__("FUN_08cf7600");
int mapCompareLess2(void *a, void *b) __asm__("FUN_08cf643c");
void *mapListAt3(int *list, int index) __asm__("FUN_08cf6d04");
int mapLowerBound3(void *data, int count, void *key, int *out) __asm__("FUN_08cf7680");
int mapCompareLess3(void *a, void *b) __asm__("FUN_08cf63b8");
void *mapListAt4(int *list, int index) __asm__("FUN_08d12210");
int mapLowerBound4(void *data, int count, void *key, int *out) __asm__("FUN_08d1218c");
int mapCompareLess4(void *a, void *b) __asm__("FUN_08d12080");
void *mapListAt5(int *list, int index) __asm__("FUN_092fa7c4");
int mapLowerBound5(void *data, int count, void *key, int *out) __asm__("FUN_092fc010");
int mapCompareLess5(void *a, void *b) __asm__("FUN_09352460");
void *mapListAt6(int *list, int index) __asm__("FUN_0934ba54");
int mapLowerBound6(void *data, int count, void *key, int *out) __asm__("FUN_0934d068");
int mapCompareLess6(void *a, void *b) __asm__("FUN_093498e8");
void *mapListAt7(int *list, int index) __asm__("FUN_0934b9e4");
int mapLowerBound7(void *data, int count, void *key, int *out) __asm__("FUN_0934cfe4");
int mapCompareLess7(void *a, void *b) __asm__("FUN_093498e8");
void *mapListAt8(int *list, int index) __asm__("FUN_0936c220");
int mapLowerBound8(void *data, int count, void *key, int *out) __asm__("FUN_0936cfec");
int mapCompareLess8(void *a, void *b) __asm__("FUN_0936af50");
SGMapTriplet computeTriplet1(char *member, char *owner) __asm__("FUN_08d0ba98");
SGMapTriplet computeTriplet2(char *member, char *owner) __asm__("FUN_092b009e");
SGMapTriplet computeTriplet3(char *member, char *owner) __asm__("FUN_09275ddc");
SGMapTriplet computeTriplet4(char *member, char *owner) __asm__("FUN_093c7390");

int mapSortedIndexOf1(int *list, void *key) __asm__("FUN_08cf7704");
int mapSortedIndexOf1(int *list, void *key)
{
    int dummy;
    int count = *list;
    void *data = count > 0 ? mapListAt1(list, 0) : 0;
    int pos = mapLowerBound1(data, count, key, &dummy);
    void *entry;
    if (pos >= *list || (entry = mapListAt1(list, pos), mapCompareLess1(entry, key) || mapCompareLess1(key, entry)))
        pos = -1;
    return pos;
}
int mapSortedIndexOf2(int *list, void *key) __asm__("FUN_08cf777c");
int mapSortedIndexOf2(int *list, void *key)
{
    int dummy;
    int count = *list;
    void *data = count > 0 ? mapListAt2(list, 0) : 0;
    int pos = mapLowerBound2(data, count, key, &dummy);
    void *entry;
    if (pos >= *list || (entry = mapListAt2(list, pos), mapCompareLess2(entry, key) || mapCompareLess2(key, entry)))
        pos = -1;
    return pos;
}
int mapSortedIndexOf3(int *list, void *key) __asm__("FUN_08cf77f4");
int mapSortedIndexOf3(int *list, void *key)
{
    int dummy;
    int count = *list;
    void *data = count > 0 ? mapListAt3(list, 0) : 0;
    int pos = mapLowerBound3(data, count, key, &dummy);
    void *entry;
    if (pos >= *list || (entry = mapListAt3(list, pos), mapCompareLess3(entry, key) || mapCompareLess3(key, entry)))
        pos = -1;
    return pos;
}
int mapSortedIndexOf4(int *list, void *key) __asm__("FUN_08d12248");
int mapSortedIndexOf4(int *list, void *key)
{
    int dummy;
    int count = *list;
    void *data = count > 0 ? mapListAt4(list, 0) : 0;
    int pos = mapLowerBound4(data, count, key, &dummy);
    void *entry;
    if (pos >= *list || (entry = mapListAt4(list, pos), mapCompareLess4(entry, key) || mapCompareLess4(key, entry)))
        pos = -1;
    return pos;
}
int mapSortedIndexOf5(int *list, void *key) __asm__("FUN_092fc094");
int mapSortedIndexOf5(int *list, void *key)
{
    int dummy;
    int count = *list;
    void *data = count > 0 ? mapListAt5(list, 0) : 0;
    int pos = mapLowerBound5(data, count, key, &dummy);
    void *entry;
    if (pos >= *list || (entry = mapListAt5(list, pos), mapCompareLess5(entry, key) || mapCompareLess5(key, entry)))
        pos = -1;
    return pos;
}
int mapSortedIndexOf6(int *list, void *key) __asm__("FUN_0934e2bc");
int mapSortedIndexOf6(int *list, void *key)
{
    int dummy;
    int count = *list;
    void *data = count > 0 ? mapListAt6(list, 0) : 0;
    int pos = mapLowerBound6(data, count, key, &dummy);
    void *entry;
    if (pos >= *list || (entry = mapListAt6(list, pos), mapCompareLess6(entry, key) || mapCompareLess6(key, entry)))
        pos = -1;
    return pos;
}
int mapSortedIndexOf7(int *list, void *key) __asm__("FUN_0934e334");
int mapSortedIndexOf7(int *list, void *key)
{
    int dummy;
    int count = *list;
    void *data = count > 0 ? mapListAt7(list, 0) : 0;
    int pos = mapLowerBound7(data, count, key, &dummy);
    void *entry;
    if (pos >= *list || (entry = mapListAt7(list, pos), mapCompareLess7(entry, key) || mapCompareLess7(key, entry)))
        pos = -1;
    return pos;
}
int mapSortedIndexOf8(int *list, void *key) __asm__("FUN_0936d524");
int mapSortedIndexOf8(int *list, void *key)
{
    int dummy;
    int count = *list;
    void *data = count > 0 ? mapListAt8(list, 0) : 0;
    int pos = mapLowerBound8(data, count, key, &dummy);
    void *entry;
    if (pos >= *list || (entry = mapListAt8(list, pos), mapCompareLess8(entry, key) || mapCompareLess8(key, entry)))
        pos = -1;
    return pos;
}

SGMapTriplet getBounds2D(char *self) __asm__("FUN_08d0bab8");
SGMapTriplet getBounds2D(char *self)
{
    return computeTriplet1(self + 8, self);
}
SGMapTriplet getBoundsLayer(char *self) __asm__("FUN_092b00c4");
SGMapTriplet getBoundsLayer(char *self)
{
    return computeTriplet2(self + 4, self);
}
SGMapTriplet getBoundsView(char *self) __asm__("FUN_092e3c3c");
SGMapTriplet getBoundsView(char *self)
{
    return computeTriplet3(self + 8, self);
}
SGMapTriplet getBoundsArea(char *self) __asm__("FUN_093c6360");
SGMapTriplet getBoundsArea(char *self)
{
    return computeTriplet4(self + 12, self);
}
