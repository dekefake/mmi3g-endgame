/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MotHfp15Map {
    int key;
    int val;
};

int MotHfp15_MapLookup(int key, const struct MotHfp15Map *m) __asm__("FUN_08192f98");

int MotHfp15_MapLookup(int key, const struct MotHfp15Map *m)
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
