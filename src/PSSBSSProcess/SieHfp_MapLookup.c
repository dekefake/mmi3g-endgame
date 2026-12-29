/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SieHfpMap {
    int key;
    int val;
};

int SieHfp_MapLookup(int key, const struct SieHfpMap *m) __asm__("FUN_0818820c");

int SieHfp_MapLookup(int key, const struct SieHfpMap *m)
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
