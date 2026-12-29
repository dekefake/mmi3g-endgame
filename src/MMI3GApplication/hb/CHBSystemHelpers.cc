/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBTrace.h"
#include "CHBString.h"

int getSystemPeriod() __asm__("FUN_0855632c");
int getHalfSystemPeriod() __asm__("FUN_08556340");

static inline int isNegative(int value)
{
    return (unsigned)(value >> 31) >> 31;
}

int getHalfSystemPeriod()
{
    int full = getSystemPeriod();
    return (isNegative(full) + full) >> 1;
}

int getSubObjectState138(char *self) __asm__("FUN_08551490");
int getSubObjectState138(char *self)
{
    char *p = *(char **)(self + 8);
    return *(int *)(p + 0x138);
}

extern const CHBTraceInfo kSystemAddTrace __asm__("d_09cdfe90");
void appendSystemItem(char *list, int *item) __asm__("FUN_0806dfe8");
void addSystemItem(char *self, int value) __asm__("FUN_08548a60");
void addSystemItem(char *self, int value)
{
    int k = value;
    CHBTrace trace(&kSystemAddTrace);
    appendSystemItem(self + 0x1e8, &k);
}

int testMostFlagBit(char *flags, int idx) __asm__("FUN_0809b520");
void setMostFlagBit(char *flags, int idx) __asm__("FUN_0809b566");
int markFlagBitOnce(char *self) __asm__("FUN_08502710");
int markFlagBitOnce(char *self)
{
    int changed = 0;
    if (!testMostFlagBit(self + 0x184, 0)) {
        setMostFlagBit(self + 0x184, 0);
        changed = 1;
    }
    return changed;
}

int findIntListItem(char *list, int *key) __asm__("FUN_08073e94");
void removeIntListRange(char *list, int first, int last) __asm__("FUN_080dda68");
void removeIntListKey(char *self, int key) __asm__("FUN_08541b30");
void removeIntListKey(char *self, int key)
{
    int k = key;
    int i = findIntListItem(self + 12, &k);
    if (i >= 0)
        removeIntListRange(self + 12, i, i);
}

extern const char kIcuDataPath[] __asm__("s_0958a89c");
extern const char kIcuLocaleDe[] __asm__("s_0958a8ac");
extern const char kIcuEmptyOpt[] __asm__("s_0958a8b0");
extern char gIcuLoaderVtable[] __asm__("d_0958a860");
void initIcuDataLoaderBase(char *self, const CHBString &a, const CHBString &b, const CHBString &c, int mode) __asm__("FUN_08c79710");
void initIcuDataLoader(char *self) __asm__("FUN_085c9ddc");
void initIcuDataLoader(char *self)
{
    initIcuDataLoaderBase(self, CHBString(kIcuDataPath), CHBString(kIcuLocaleDe), CHBString(kIcuEmptyOpt), 1);
    *(int *)self = (int)gIcuLoaderVtable;
}

extern const char kDsiClientTag[] __asm__("s_095cff8c");
extern char gDsiClientVtable[] __asm__("d_095cfddc");
void initDsiClientBase(char *self) __asm__("FUN_0808581c");
void initDsiClientSub(char *sub, char *owner, const CHBString &tag) __asm__("FUN_086ed008");
void initDsiClient(char *self, int id) __asm__("FUN_086ef0d0");
void initDsiClient(char *self, int id)
{
    initDsiClientBase(self);
    *(int *)(self + 16) = id;
    *(int *)self = (int)gDsiClientVtable;
    {
        char *o = self + 20;
        CHBString s(kDsiClientTag);
        initDsiClientSub(o, self, s);
    }
    *(int *)(self + 36) = 0;
    *(int *)(self + 40) = -1;
    *(char *)(self + 44) = 0;
}

extern const CHBTraceInfo kDsiAccessTrace __asm__("d_09cf5d30");
extern const char kDsiAccessName[] __asm__("s_095d3160");
void registerDsiAccess(const CHBString &name, char *slot) __asm__("FUN_0806d688");
void bindDsiAccess(char *self) __asm__("FUN_086f9518");
void bindDsiAccess(char *self)
{
    CHBTrace trace(&kDsiAccessTrace);
    CHBString s(kDsiAccessName);
    registerDsiAccess(s, self + 0x130);
}
