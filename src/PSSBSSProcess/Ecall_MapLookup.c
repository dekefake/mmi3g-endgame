/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct EcallMap {
    int key;
    int val;
};

int Ecall_MapLookup(int key, const struct EcallMap *m) __asm__("FUN_0819f1c0");

int Ecall_MapLookup(int key, const struct EcallMap *m)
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
