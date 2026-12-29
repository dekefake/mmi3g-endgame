/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct AppleIphoneMap {
    int key;
    int val;
};

int AppleIphone_MapLookup(int key, const struct AppleIphoneMap *m) __asm__("FUN_0819c250");

int AppleIphone_MapLookup(int key, const struct AppleIphoneMap *m)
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
