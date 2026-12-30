/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct SMostPairKey {
    int m_first;
    int m_second;
};
int mostFindPairKey_0(char *list, const SMostPairKey &k) __asm__("FUN_080a5d8c");
char *mostAtPairKey_0(char *list, int idx) __asm__("FUN_080a7660");
int lookupMostPairKey_0(char *self, SMostPairKey key) __asm__("FUN_080a7ca8");
int lookupMostPairKey_0(char *self, SMostPairKey key)
{
    int val = 0;
    int idx = mostFindPairKey_0(self + 236, key);
    if (idx != -1)
        val = *(int *)(mostAtPairKey_0(self + 236, idx) + 8);
    return val;
}
int mostFindPairKey_1(char *list, const SMostPairKey &k) __asm__("FUN_080a5c8c");
char *mostAtPairKey_1(char *list, int idx) __asm__("FUN_080a7674");
int lookupMostPairKey_1(char *self, SMostPairKey key) __asm__("FUN_080a7cf0");
int lookupMostPairKey_1(char *self, SMostPairKey key)
{
    int val = 0;
    int idx = mostFindPairKey_1(self + 268, key);
    if (idx != -1)
        val = *(int *)(mostAtPairKey_1(self + 268, idx) + 8);
    return val;
}
int mostFindPairKey_2(char *list, const SMostPairKey &k) __asm__("FUN_080ac7ec");
char *mostAtPairKey_2(char *list, int idx) __asm__("FUN_080ad320");
int lookupMostPairKey_2(char *self, SMostPairKey key) __asm__("FUN_080ad560");
int lookupMostPairKey_2(char *self, SMostPairKey key)
{
    int val = 0;
    int idx = mostFindPairKey_2(self + 324, key);
    if (idx != -1)
        val = *(int *)(mostAtPairKey_2(self + 324, idx) + 8);
    return val;
}
