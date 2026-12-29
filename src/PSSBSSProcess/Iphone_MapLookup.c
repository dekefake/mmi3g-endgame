/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct IphoneMap {
    int key;
    int val;
};

int Iphone_MapLookup(int key, const struct IphoneMap *m) __asm__("FUN_0819977c");

int Iphone_MapLookup(int key, const struct IphoneMap *m)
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
