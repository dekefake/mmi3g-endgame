/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CNavFlagMaskState {
    int m_reserved;
    unsigned m_dirtyMask;
    unsigned m_optionMask;
    void setOptionBit15(int on) __asm__("FUN_0833df4c");
    void setOptionBit16(int on) __asm__("FUN_0833df9c");
    void setOptionBit17(int on) __asm__("FUN_0833dfe8");
    void setOptionBit18(int on) __asm__("FUN_0833e038");
    void setOptionBit19(int on) __asm__("FUN_0833e088");
};

void CNavFlagMaskState::setOptionBit15(int on)
{
    unsigned *p = &m_dirtyMask;
    unsigned *q = &m_optionMask;
    *p |= 0x80000000u;
    if (on)
        *q |= 0x8000u;
    else
        *q &= 0xffff7fffu;
}

void CNavFlagMaskState::setOptionBit16(int on)
{
    unsigned *p = &m_dirtyMask;
    unsigned *q = &m_optionMask;
    *p |= 0x80000000u;
    if (on)
        *q |= 0x10000u;
    else
        *q &= 0xfffeffffu;
}

void CNavFlagMaskState::setOptionBit17(int on)
{
    unsigned *p = &m_dirtyMask;
    unsigned *q = &m_optionMask;
    *p |= 0x80000000u;
    if (on)
        *q |= 0x20000u;
    else
        *q &= 0xfffdffffu;
}

void CNavFlagMaskState::setOptionBit18(int on)
{
    unsigned *p = &m_dirtyMask;
    unsigned *q = &m_optionMask;
    *p |= 0x80000000u;
    if (on)
        *q |= 0x40000u;
    else
        *q &= 0xfffbffffu;
}

void CNavFlagMaskState::setOptionBit19(int on)
{
    unsigned *p = &m_dirtyMask;
    unsigned *q = &m_optionMask;
    *p |= 0x80000000u;
    if (on)
        *q |= 0x80000u;
    else
        *q &= 0xfff7ffffu;
}

void navZeroInt5(int *p) __asm__("FUN_082c32a4");
void navZeroInt5(int *p)
{
    for (int i = 0; i < 5; i++)
        p[i] = 0;
}

void navZeroInt4(int *p) __asm__("FUN_083397bc");
void navZeroInt4(int *p)
{
    for (int i = 0; i < 4; i++)
        p[i] = 0;
}

extern const char g_poiModeInactive[] __asm__("s_0948b698");
extern const char g_poiModeOrigName[] __asm__("s_0948b6ac");
extern const char g_poiModePhone[] __asm__("s_0948b6c4");
extern const char g_poiModeByLd[] __asm__("s_0948b6d8");
extern const char g_poiModeByRoute[] __asm__("s_0948b6e8");
extern const char g_poiModeBySurrounding[] __asm__("s_0948b6f8");
extern const char g_poiModeDefault[] __asm__("d_0948b694");

const char *navPoiModeToString(int mode) __asm__("FUN_0833a2a8");
const char *navPoiModeToString(int mode)
{
    switch (mode) {
    case 0:
        return g_poiModeInactive;
    case 2:
        return g_poiModeOrigName;
    case 3:
        return g_poiModePhone;
    case 4:
        return g_poiModeByLd;
    case 5:
        return g_poiModeByRoute;
    case 6:
        return g_poiModeBySurrounding;
    }
    return g_poiModeDefault;
}

extern char g_vtableNavCoordItem[] __asm__("d_0948ae50");

struct CNavCoordWords {
    int w[4];
};

struct CNavCoordData {
    CNavCoordWords coords;
    char flags;
};

struct CNavCoordItem {
    void *m_vtable;
    CNavCoordData m_data;
    int m_x;
    int m_y;
    int m_z;
    int m_u;
    void initFromPartsA(const CNavCoordData &data, int x, int y, int z, int u) __asm__("FUN_08338950");
    void initFromPartsB(const CNavCoordData &data, int x, int y, int z, int u) __asm__("FUN_08338994");
    void copyFromA(const CNavCoordItem &other) __asm__("FUN_08338a58");
    void copyFromB(const CNavCoordItem &other) __asm__("FUN_08338aa4");
};

void CNavCoordItem::initFromPartsA(const CNavCoordData &data, int x, int y, int z, int u)
{
    m_vtable = g_vtableNavCoordItem;
    CNavCoordWords *d = &m_data.coords;
    m_data.flags = data.flags;
    d->w[0] = data.coords.w[0];
    d->w[1] = data.coords.w[1];
    d->w[2] = data.coords.w[2];
    d->w[3] = data.coords.w[3];
    m_x = x;
    m_y = y;
    m_z = z;
    m_u = u;
}

void CNavCoordItem::initFromPartsB(const CNavCoordData &data, int x, int y, int z, int u)
{
    m_vtable = g_vtableNavCoordItem;
    CNavCoordWords *d = &m_data.coords;
    m_data.flags = data.flags;
    d->w[0] = data.coords.w[0];
    d->w[1] = data.coords.w[1];
    d->w[2] = data.coords.w[2];
    d->w[3] = data.coords.w[3];
    m_x = x;
    m_y = y;
    m_z = z;
    m_u = u;
}

void CNavCoordItem::copyFromA(const CNavCoordItem &other)
{
    m_vtable = g_vtableNavCoordItem;
    CNavCoordWords *d = &m_data.coords;
    const CNavCoordWords *s = &other.m_data.coords;
    m_data.flags = other.m_data.flags;
    d->w[0] = s->w[0];
    d->w[1] = s->w[1];
    d->w[2] = s->w[2];
    d->w[3] = s->w[3];
    m_x = other.m_x;
    m_y = other.m_y;
    m_z = other.m_z;
    m_u = other.m_u;
}

void CNavCoordItem::copyFromB(const CNavCoordItem &other)
{
    m_vtable = g_vtableNavCoordItem;
    CNavCoordWords *d = &m_data.coords;
    const CNavCoordWords *s = &other.m_data.coords;
    m_data.flags = other.m_data.flags;
    d->w[0] = s->w[0];
    d->w[1] = s->w[1];
    d->w[2] = s->w[2];
    d->w[3] = s->w[3];
    m_x = other.m_x;
    m_y = other.m_y;
    m_z = other.m_z;
    m_u = other.m_u;
}

struct CNavQueryPair {
    int first;
    int second;
    ~CNavQueryPair() {}
};

void navQueryPairImpl(void *x, void *y, int key) __asm__("FUN_08077670");

CNavQueryPair navQueryPairDefault(int *x) __asm__("FUN_08305cf8");
CNavQueryPair navQueryPairDefault(int *x)
{
    CNavQueryPair res;
    res.first = *x;
    navQueryPairImpl(x, x, -1);
    return res;
}

void navDiskLog(void *logger, int level, const char *fmt, int oldVal, int newVal) __asm__("FUN_08df1e54");
extern const char g_msgDiskStatus[] __asm__("s_09486234");
extern const char g_msgDiskInsertStatus[] __asm__("s_09486248");

struct CNavDiskHwRegs {
    char m_pad[280];
    unsigned char m_diskStatus;
    unsigned char m_diskInsertStatus;
};

struct CNavDiskMonitor {
    char m_pad0[296];
    CNavDiskHwRegs *m_hwRegs;
    char m_pad1[80];
    char m_logger[24];
    unsigned char m_lastDiskStatus;
    unsigned char m_lastDiskInsertStatus;
    void checkDiskStatus() __asm__("FUN_08304f58");
    void checkDiskInsertStatus() __asm__("FUN_08304fac");
};

void CNavDiskMonitor::checkDiskStatus()
{
    unsigned char *p = &m_hwRegs->m_diskStatus;
    unsigned char *q = &m_lastDiskStatus;
    int cur = *p;
    int prev = *q;
    if (cur != prev) {
        navDiskLog(m_logger, 2, g_msgDiskStatus, prev, cur);
        *q = *p;
    }
}

void CNavDiskMonitor::checkDiskInsertStatus()
{
    unsigned char *p = &m_hwRegs->m_diskInsertStatus;
    unsigned char *q = &m_lastDiskInsertStatus;
    int cur = *p;
    int prev = *q;
    if (cur != prev) {
        navDiskLog(m_logger, 2, g_msgDiskInsertStatus, prev, cur);
        *q = *p;
    }
}

struct CNavIntPair {
    int first;
    int second;
};

void navCopyIntPair(CNavIntPair *dst, const CNavIntPair *src) __asm__("FUN_08340424");
void navCopyIntPair(CNavIntPair *dst, const CNavIntPair *src)
{
    dst->first = src->first;
    dst->second = src->second;
}

int navCompareIntArrayA(const int *a, const int *b, int n) __asm__("FUN_08335f20");
int navCompareIntArrayA(const int *a, const int *b, int n)
{
    int ok = a == b;
    if (!ok) {
        int both = (a != 0) & (b != 0);
        if (both) {
            if (n >= 0) {
                ok = 1;
                if (n-- > 0) {
                    do {
                        ok &= -(a[n] == b[n]);
                    } while (n-- > 0 && ok);
                }
            }
        }
    }
    return ok;
}

int navCompareIntArrayB(const int *a, const int *b, int n) __asm__("FUN_0844ba48");
int navCompareIntArrayB(const int *a, const int *b, int n)
{
    int ok = a == b;
    if (!ok) {
        int both = (a != 0) & (b != 0);
        if (both) {
            if (n >= 0) {
                ok = 1;
                if (n-- > 0) {
                    do {
                        ok &= -(a[n] == b[n]);
                    } while (n-- > 0 && ok);
                }
            }
        }
    }
    return ok;
}

int navCompareIntArrayC(const int *a, const int *b, int n) __asm__("FUN_0846c5e0");
int navCompareIntArrayC(const int *a, const int *b, int n)
{
    int ok = a == b;
    if (!ok) {
        int both = (a != 0) & (b != 0);
        if (both) {
            if (n >= 0) {
                ok = 1;
                if (n-- > 0) {
                    do {
                        ok &= -(a[n] == b[n]);
                    } while (n-- > 0 && ok);
                }
            }
        }
    }
    return ok;
}
