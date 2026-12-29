/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PscMap {
    int key;
    int val;
};

int Psc_MapLookup(int key, const struct PscMap *m) __asm__("FUN_08180768");

int Psc_MapLookup(int key, const struct PscMap *m)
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
