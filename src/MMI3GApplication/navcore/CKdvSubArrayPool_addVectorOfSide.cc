/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SKdvTwidInfo;
class STwidSort;

int addWay(STwidSort *, SKdvTwidInfo *, int, int, int) __asm__("FUN_08ed3e6c");
void addVectorOfSide(STwidSort *twidSort, SKdvTwidInfo *kdvTwidInfo, int value) __asm__("FUN_08ed4a6c");

void addVectorOfSide(STwidSort *twidSort, SKdvTwidInfo *kdvTwidInfo, int value)
{
    addWay(twidSort, kdvTwidInfo, 0, 3, value);
}
