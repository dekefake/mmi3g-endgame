/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct N3230Map {
    int key;
    int val;
};

int N3230_MapLookup(int key, const struct N3230Map *m) __asm__("FUN_08174078");

int N3230_MapLookup(int key, const struct N3230Map *m)
{
    int ret = 0;
    int i = 0;

    while (m[i].key != 0 && m[i].val != 0) {
        if (m[i].key == key) {
            ret = m[i].val;
            break;
        }
        i++;
    }
    return ret;
}
