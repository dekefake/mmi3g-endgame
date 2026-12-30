/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int checkHBArrayIndex(char *arr, int index, int line) __asm__("FUN_080849dc");
struct CHBMutexGuard {
    void *m_mutex;
    CHBMutexGuard(void *m) : m_mutex(m) { lock(m); }
    ~CHBMutexGuard() { unlock(m_mutex); }
    static void lock(void *m) __asm__("FUN_0806b8b0");
    static void unlock(void *m) __asm__("FUN_0806b908");
};
class IHBGuardedObject {
public:
    virtual void v0();
    virtual void v1();
    virtual int getSlot2();
    virtual int getSlot3();
};
extern char g_hbGuardMutex[] __asm__("d_09a6b5bc");
IHBGuardedObject *findHBGuardedObject(void *key) __asm__("FUN_08082970");

int hbFindShortKey_0(char *list, const short &key) __asm__("FUN_08068c70");
int *hbAtShortKey_0(char *list, int idx) __asm__("FUN_08068438");
int lookupHBShortKey_0(char *self, short key) __asm__("FUN_08068f70");
int lookupHBShortKey_0(char *self, short key)
{
    int val = 0;
    int idx = hbFindShortKey_0(self + 20, key);
    if (idx != -1)
        val = hbAtShortKey_0(self + 20, idx)[1];
    return val;
}

int hbFindShortKey_1(char *list, const short &key) __asm__("FUN_080900fc");
int *hbAtShortKey_1(char *list, int idx) __asm__("FUN_0808ed84");
int lookupHBShortKey_1(char *self, short key) __asm__("FUN_08090140");
int lookupHBShortKey_1(char *self, short key)
{
    int val = 0;
    int idx = hbFindShortKey_1(self + 92, key);
    if (idx != -1)
        val = hbAtShortKey_1(self + 92, idx)[1];
    return val;
}

int hbFindShortKey_2(char *list, const short &key) __asm__("FUN_08090344");
int *hbAtShortKey_2(char *list, int idx) __asm__("FUN_0808efb4");
int lookupHBShortKey_2(char *self, short key) __asm__("FUN_08090388");
int lookupHBShortKey_2(char *self, short key)
{
    int val = 0;
    int idx = hbFindShortKey_2(self + 64, key);
    if (idx != -1)
        val = hbAtShortKey_2(self + 64, idx)[1];
    return val;
}

int hbFindShortKey_3(char *list, const short &key) __asm__("FUN_0809728c");
int *hbAtShortKey_3(char *list, int idx) __asm__("FUN_08096c14");
int lookupHBShortKey_3(char *self, short key) __asm__("FUN_080972d0");
int lookupHBShortKey_3(char *self, short key)
{
    int val = 0;
    int idx = hbFindShortKey_3(self + 32, key);
    if (idx != -1)
        val = hbAtShortKey_3(self + 32, idx)[1];
    return val;
}

char *hbCheckedArrayAt_0(char *arr, int index) __asm__("FUN_08131f20");
char *hbCheckedArrayAt_0(char *arr, int index)
{
    if (!checkHBArrayIndex(arr, index, 872))
        return arr + 12;
    return *(char **)(arr + 8) + index * 140;
}

char *hbCheckedArrayAt_1(char *arr, int index) __asm__("FUN_08132548");
char *hbCheckedArrayAt_1(char *arr, int index)
{
    if (!checkHBArrayIndex(arr, index, 872))
        return arr + 12;
    return *(char **)(arr + 8) + index * 368;
}

char *hbCheckedArrayAt_2(char *arr, int index) __asm__("FUN_085ad9d0");
char *hbCheckedArrayAt_2(char *arr, int index)
{
    if (!checkHBArrayIndex(arr, index, 851))
        return arr + 12;
    return *(char **)(arr + 8) + index * 184;
}

int getHBGuardedValue_0(void *key) __asm__("FUN_08082b24");
int getHBGuardedValue_0(void *key)
{
    CHBMutexGuard guard(g_hbGuardMutex);
    int val = 0;
    IHBGuardedObject *obj = findHBGuardedObject(key);
    if (obj)
        val = obj->getSlot3();
    return val;
}

int getHBGuardedValue_1(void *key) __asm__("FUN_08082b7c");
int getHBGuardedValue_1(void *key)
{
    CHBMutexGuard guard(g_hbGuardMutex);
    int val = 0;
    IHBGuardedObject *obj = findHBGuardedObject(key);
    if (obj)
        val = obj->getSlot2();
    return val;
}
