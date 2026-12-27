/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-omit-frame-pointer */
int isVectorValid(int vector) __asm__("FUN_08282790");
int readTree(int tree, int node, int size, short *count, int *vectors, int *directions) __asm__("FUN_08274558");
void clearIds(void *list) __asm__("FUN_0828e404");
void addId(void *list, const int *vector) __asm__("FUN_082c2c7c");
int readVectorIds(void *self, int tree, int node, void *result) __asm__("FUN_082c2ca4");

inline short countOf(const short &count)
{
    return count;
}

int readVectorIds(void *self, int tree, int node, void *result)
{
    short count;
    int vectors[32];
    int *vector = 0;
    if (readTree(tree, node, 32, &count, vectors, vector))
        return 0;
    clearIds(result);
    for (short i = 0; i < countOf(count); i++) {
        vector = &vectors[i];
        if (isVectorValid(*vector))
            addId(result, vector);
    }
    return 1;
}
