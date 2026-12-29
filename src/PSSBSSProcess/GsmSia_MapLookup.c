/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GsmSiaMap {
    int key;
    int val;
};

int GsmSia_MapLookup(int key, const struct GsmSiaMap *m) __asm__("FUN_0817d2f8");

int GsmSia_MapLookup(int key, const struct GsmSiaMap *m)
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
