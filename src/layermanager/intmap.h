#ifndef INTMAP_H
#define INTMAP_H

typedef struct {
    int capacity;
    int last;
    int *keys;
    int *values;
} IntMap;

IntMap *intMapCreate(int capacity);
void intMapDestroy(IntMap *map);
int intMapSet(IntMap *map, int key, int value);
void intMapRemove(IntMap *map, int key);
int intMapContains(IntMap *map, int key);
int intMapGet(IntMap *map, int key);

#endif
