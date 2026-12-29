/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Hfp10ClccMap {
    int key;
    int val;
};

int Hfp10Clcc_MapLookup(int key, const struct Hfp10ClccMap *m) __asm__("FUN_081964a8");

int Hfp10Clcc_MapLookup(int key, const struct Hfp10ClccMap *m)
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
