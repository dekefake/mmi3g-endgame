/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct HfpMap {
    int key;
    int val;
};

int Hfp_MapLookup(int key, const struct HfpMap *m) __asm__("FUN_0816f3d0");

int Hfp_MapLookup(int key, const struct HfpMap *m)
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
