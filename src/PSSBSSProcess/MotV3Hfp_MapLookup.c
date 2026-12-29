/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MotV3HfpMap {
    int key;
    int val;
};

int MotV3Hfp_MapLookup(int key, const struct MotV3HfpMap *m) __asm__("FUN_0818e00c");

int MotV3Hfp_MapLookup(int key, const struct MotV3HfpMap *m)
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
