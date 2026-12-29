/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Hfp15Map {
    int key;
    int val;
};

int Hfp15_MapLookup(int key, const struct Hfp15Map *m) __asm__("FUN_0818b404");

int Hfp15_MapLookup(int key, const struct Hfp15Map *m)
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
