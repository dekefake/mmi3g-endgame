/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -fno-exceptions -fno-rtti */

extern char g_nfEmptyNode[] __asm__("d_0977b0e0");
char *nfPoolDeref(char *pool, char *handle) __asm__("FUN_08b04d18");
char *nfPoolDerefChecked(char *pool, char *handle, int flags) __asm__("FUN_08b04cc8");
char *nfShellFindObject(void *table, const void *name, int id) __asm__("FUN_08a459e0");
extern char g_nfDefault_1[] __asm__("d_0977afe4");
extern char g_nfDefault_2[] __asm__("d_0977b068");
extern char g_nfDefault_3[] __asm__("d_0977af74");
extern char g_nfDefault_4[] __asm__("d_0977af40");
extern char g_nfDefault_5[] __asm__("d_0977aedc");
extern char g_nfKey_6[] __asm__("d_097327c0");
extern char g_nfKey_7[] __asm__("d_0973488b");
extern char g_nfKey_8[] __asm__("d_0973488d");

char *nfResolvePoolLink1(char *self, char *key) __asm__("FUN_08ad0d08");
char *nfResolvePoolLink1(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 56);
    if (!entry)
        return g_nfEmptyNode;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDerefChecked(sub, entry, 0) + *(short *)self;
}
char *nfResolvePoolLink2(char *self, char *key) __asm__("FUN_08ad0e1c");
char *nfResolvePoolLink2(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 8);
    if (!entry)
        return g_nfDefault_1;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDerefChecked(sub, entry, 0) + *(short *)self;
}
char *nfResolvePoolLink3(char *self, char *key) __asm__("FUN_08ad0f30");
char *nfResolvePoolLink3(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 60);
    if (!entry)
        return g_nfDefault_2;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDerefChecked(sub, entry, 0) + *(short *)self;
}
char *nfResolvePoolLink4(char *self, char *key) __asm__("FUN_08ad1044");
char *nfResolvePoolLink4(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 24);
    if (!entry)
        return g_nfDefault_3;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDerefChecked(sub, entry, 0) + *(short *)self;
}
char *nfResolvePoolLink5(char *self, char *key) __asm__("FUN_08ad1158");
char *nfResolvePoolLink5(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 56);
    if (!entry)
        return g_nfDefault_4;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDerefChecked(sub, entry, 0) + *(short *)self;
}
char *nfResolvePoolLink6(char *self, char *key) __asm__("FUN_08ad126c");
char *nfResolvePoolLink6(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 60);
    if (!entry)
        return g_nfDefault_5;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDerefChecked(sub, entry, 0) + *(short *)self;
}
char *nfResolvePoolLink7(char *self, char *key) __asm__("FUN_08ad0db4");
char *nfResolvePoolLink7(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 56);
    if (!entry)
        return g_nfEmptyNode;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDeref(sub, entry) + *(short *)self;
}
char *nfResolvePoolLink8(char *self, char *key) __asm__("FUN_08ad0ec8");
char *nfResolvePoolLink8(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 8);
    if (!entry)
        return g_nfDefault_1;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDeref(sub, entry) + *(short *)self;
}
char *nfResolvePoolLink9(char *self, char *key) __asm__("FUN_08ad0fdc");
char *nfResolvePoolLink9(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 60);
    if (!entry)
        return g_nfDefault_2;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDeref(sub, entry) + *(short *)self;
}
char *nfResolvePoolLink10(char *self, char *key) __asm__("FUN_08ad10f0");
char *nfResolvePoolLink10(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 24);
    if (!entry)
        return g_nfDefault_3;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDeref(sub, entry) + *(short *)self;
}
char *nfResolvePoolLink11(char *self, char *key) __asm__("FUN_08ad1204");
char *nfResolvePoolLink11(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 56);
    if (!entry)
        return g_nfDefault_4;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDeref(sub, entry) + *(short *)self;
}
char *nfResolvePoolLink12(char *self, char *key) __asm__("FUN_08ad1318");
char *nfResolvePoolLink12(char *self, char *key)
{
    char *obj = nfPoolDeref(self, key);
    char *q = self;
    q += 16;
    char *node = obj + *(short *)q;
    char *entry = *(char **)(node + 60);
    if (!entry)
        return g_nfDefault_5;
    self += 216;
    char *sub = self;
    self += 16;
    return nfPoolDeref(sub, entry) + *(short *)self;
}
int nfShellLookupProp13(char *self) __asm__("FUN_089feeac");
int nfShellLookupProp13(char *self)
{
    char *s = self + 124;
    char *r = nfShellFindObject(*(void **)(s + 28), g_nfKey_6, *(int *)(self + 320));
    if (!r)
        return 0;
    char *b = nfPoolDeref(*(char **)(s + 28) + 8, r);
    char *p = b + *(short *)(*(char **)(s + 28) + 24);
    return *(int *)(p + 8);
}
int nfShellLookupProp14(void *, char *self) __asm__("FUN_08a16fe0");
int nfShellLookupProp14(void *, char *self)
{
    char *s = self + 124;
    char *r = nfShellFindObject(*(void **)(s + 28), g_nfKey_7, *(int *)(self + 320));
    if (!r)
        return 0;
    char *b = nfPoolDeref(*(char **)(s + 28) + 8, r);
    char *p = b + *(short *)(*(char **)(s + 28) + 24);
    return *(int *)(p + 8);
}
int nfShellLookupProp15(void *, char *self) __asm__("FUN_08a1708c");
int nfShellLookupProp15(void *, char *self)
{
    char *s = self + 124;
    char *r = nfShellFindObject(*(void **)(s + 28), g_nfKey_7, *(int *)(self + 320));
    if (!r)
        return 0;
    char *b = nfPoolDeref(*(char **)(s + 28) + 8, r);
    char *p = b + *(short *)(*(char **)(s + 28) + 24);
    return *(int *)(p + 28);
}
int nfShellLookupProp16(void *, char *self) __asm__("FUN_08a170e0");
int nfShellLookupProp16(void *, char *self)
{
    char *s = self + 124;
    char *r = nfShellFindObject(*(void **)(s + 28), g_nfKey_7, *(int *)(self + 320));
    if (!r)
        return 0;
    char *b = nfPoolDeref(*(char **)(s + 28) + 8, r);
    char *p = b + *(short *)(*(char **)(s + 28) + 24);
    return *(int *)(p + 32);
}
int nfShellLookupProp17(void *, char *self) __asm__("FUN_08a17134");
int nfShellLookupProp17(void *, char *self)
{
    char *s = self + 124;
    char *r = nfShellFindObject(*(void **)(s + 28), g_nfKey_7, *(int *)(self + 320));
    if (!r)
        return 0;
    char *b = nfPoolDeref(*(char **)(s + 28) + 8, r);
    char *p = b + *(short *)(*(char **)(s + 28) + 24);
    return *(int *)(p + 16);
}
int nfShellLookupProp18(void *, char *self) __asm__("FUN_08a17188");
int nfShellLookupProp18(void *, char *self)
{
    char *s = self + 124;
    char *r = nfShellFindObject(*(void **)(s + 28), g_nfKey_7, *(int *)(self + 320));
    if (!r)
        return 0;
    char *b = nfPoolDeref(*(char **)(s + 28) + 8, r);
    char *p = b + *(short *)(*(char **)(s + 28) + 24);
    return *(int *)(p + 24);
}
int nfShellLookupProp19(void *, char *self) __asm__("FUN_08a185a8");
int nfShellLookupProp19(void *, char *self)
{
    char *s = self + 124;
    char *r = nfShellFindObject(*(void **)(s + 28), g_nfKey_8, *(int *)(self + 320));
    if (!r)
        return 0;
    char *b = nfPoolDeref(*(char **)(s + 28) + 8, r);
    char *p = b + *(short *)(*(char **)(s + 28) + 24);
    return *(int *)(p + 44);
}
int nfShellLookupProp20(void *, char *self) __asm__("FUN_08a188f4");
int nfShellLookupProp20(void *, char *self)
{
    char *s = self + 124;
    char *r = nfShellFindObject(*(void **)(s + 28), g_nfKey_8, *(int *)(self + 320));
    if (!r)
        return 0;
    char *b = nfPoolDeref(*(char **)(s + 28) + 8, r);
    char *p = b + *(short *)(*(char **)(s + 28) + 24);
    return *(int *)(p + 40);
}
