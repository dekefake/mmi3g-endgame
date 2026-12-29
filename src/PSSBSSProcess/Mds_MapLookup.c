/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MdsMap {
    int key;
    int val;
};

int Mds_MapLookup(int key, const struct MdsMap *m) __asm__("FUN_08178820");

int Mds_MapLookup(int key, const struct MdsMap *m)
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
