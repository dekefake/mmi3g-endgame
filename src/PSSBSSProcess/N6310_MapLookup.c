/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct N6310Map {
    int key;
    int val;
};

int N6310_MapLookup(int key, const struct N6310Map *m) __asm__("FUN_08176528");

int N6310_MapLookup(int key, const struct N6310Map *m)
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
