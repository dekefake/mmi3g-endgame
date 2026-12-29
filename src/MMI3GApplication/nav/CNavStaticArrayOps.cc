/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavArrayElem44D1Ev=0x08295c28 _ZN16CNavArrayMember4D1Ev=0x082bf9d0 _ZN16CNavArrayElem148D1Ev=0x082bc3ac _ZN15CNavArrayElem36D1Ev=0x08261ef4 */

struct CNavByteArray6 {
    int m_vtable;
    unsigned char m_data[6];
    CNavByteArray6 &operator=(const CNavByteArray6 &other) __asm__("FUN_082bffa4");
};

CNavByteArray6 &CNavByteArray6::operator=(const CNavByteArray6 &other)
{
    if (this != &other)
        for (unsigned i = 0; i < 6; i++)
            m_data[i] = other.m_data[i];
    return *this;
}

struct CNavByteArray16 {
    int m_vtable;
    unsigned char m_data[16];
    CNavByteArray16 &operator=(const CNavByteArray16 &other) __asm__("FUN_082ef804");
};

CNavByteArray16 &CNavByteArray16::operator=(const CNavByteArray16 &other)
{
    if (this != &other)
        for (unsigned i = 0; i < 16; i++)
            m_data[i] = other.m_data[i];
    return *this;
}

struct CNavPairItem {
    int first;
    int second;
};

struct CNavPairArray32 {
    int m_vtable;
    CNavPairItem m_items[32];
    unsigned m_count;
    void appendA(const CNavPairItem &item) __asm__("FUN_082c254e");
    void appendB(const CNavPairItem &item) __asm__("FUN_082c2ba2");
};

void CNavPairArray32::appendA(const CNavPairItem &item)
{
    if (m_count < 32) {
        m_items[m_count] = item;
        m_count++;
    }
}

void CNavPairArray32::appendB(const CNavPairItem &item)
{
    if (m_count < 32) {
        m_items[m_count] = item;
        m_count++;
    }
}

struct CNavPairArrayBase {
    int m_vtable;
    CNavPairItem m_items[1];
    void swapItemsA(int i, int j) __asm__("FUN_08294336");
    void swapItemsB(int i, int j) __asm__("FUN_082c27bc");
};

void CNavPairArrayBase::swapItemsA(int i, int j)
{
    if (i != j) {
        CNavPairItem tmp = m_items[i];
        m_items[i] = m_items[j];
        m_items[j] = tmp;
    }
}

void CNavPairArrayBase::swapItemsB(int i, int j)
{
    if (i != j) {
        CNavPairItem tmp = m_items[i];
        m_items[i] = m_items[j];
        m_items[j] = tmp;
    }
}

extern char g_vtableNavArray10[] __asm__("d_0945c42c");
extern char g_vtableNavArray33[] __asm__("d_09467240");
extern char g_vtableNavArray16[] __asm__("d_0947b528");
void navOperatorDelete(void *p) __asm__("FUN_0807e414");

struct CNavArrayElem44 {
    ~CNavArrayElem44();
    char m_storage[44];
};

struct CNavFixedArray10 {
    void *m_vtable;
    CNavArrayElem44 m_items[10];
    void destroyBase() __asm__("FUN_0829455c");
    void destroyComplete() __asm__("FUN_08294f9c");
    void destroyDeleting() __asm__("FUN_08294fe0");
};

void CNavFixedArray10::destroyBase()
{
    m_vtable = g_vtableNavArray10;
    if (m_items) {
        CNavArrayElem44 *p = m_items + 10;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->~CNavArrayElem44();
        goto top;
    done:;
    }
}

void CNavFixedArray10::destroyComplete()
{
    m_vtable = g_vtableNavArray10;
    if (m_items) {
        CNavArrayElem44 *p = m_items + 10;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->~CNavArrayElem44();
        goto top;
    done:;
    }
}

void CNavFixedArray10::destroyDeleting()
{
    m_vtable = g_vtableNavArray10;
    if (m_items) {
        CNavArrayElem44 *p = m_items + 10;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->~CNavArrayElem44();
        goto top;
    done:;
    }
    navOperatorDelete(this);
}

struct CNavArrayMember4 {
    ~CNavArrayMember4();
    int m_value;
};

struct CNavArrayElem24 {
    char m_head[8];
    CNavArrayMember4 m_member;
    char m_tail[12];
};

struct CNavFixedArray33 {
    void *m_vtable;
    CNavArrayElem24 m_items[33];
    void destroyBase() __asm__("FUN_082bfd34");
    void destroyComplete() __asm__("FUN_082bff0c");
    void destroyDeleting() __asm__("FUN_082bff54");
};

void CNavFixedArray33::destroyBase()
{
    m_vtable = g_vtableNavArray33;
    if (m_items) {
        CNavArrayElem24 *p = m_items + 33;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->m_member.~CNavArrayMember4();
        goto top;
    done:;
    }
}

void CNavFixedArray33::destroyComplete()
{
    m_vtable = g_vtableNavArray33;
    if (m_items) {
        CNavArrayElem24 *p = m_items + 33;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->m_member.~CNavArrayMember4();
        goto top;
    done:;
    }
}

void CNavFixedArray33::destroyDeleting()
{
    m_vtable = g_vtableNavArray33;
    if (m_items) {
        CNavArrayElem24 *p = m_items + 33;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->m_member.~CNavArrayMember4();
        goto top;
    done:;
    }
    navOperatorDelete(this);
}

struct CNavArrayElem148 {
    ~CNavArrayElem148();
    char m_storage[148];
};

struct CNavFixedArray16 {
    void *m_vtable;
    CNavArrayElem148 m_items[16];
    void destroyBase() __asm__("FUN_082e870c");
    void destroyComplete() __asm__("FUN_082e8d60");
    void destroyDeleting() __asm__("FUN_082e8da8");
};

void CNavFixedArray16::destroyBase()
{
    m_vtable = g_vtableNavArray16;
    if (m_items) {
        CNavArrayElem148 *p = m_items + 16;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->~CNavArrayElem148();
        goto top;
    done:;
    }
}

void CNavFixedArray16::destroyComplete()
{
    m_vtable = g_vtableNavArray16;
    if (m_items) {
        CNavArrayElem148 *p = m_items + 16;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->~CNavArrayElem148();
        goto top;
    done:;
    }
}

void CNavFixedArray16::destroyDeleting()
{
    m_vtable = g_vtableNavArray16;
    if (m_items) {
        CNavArrayElem148 *p = m_items + 16;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->~CNavArrayElem148();
        goto top;
    done:;
    }
    navOperatorDelete(this);
}

struct CNavArrayElem36 {
    ~CNavArrayElem36();
    char m_storage[36];
};

struct CNavFixedArray1024 {
    char m_header[16];
    CNavArrayElem36 m_items[1024];
    void destroyItems() __asm__("FUN_08261f04");
};

void CNavFixedArray1024::destroyItems()
{
    if (m_items) {
        CNavArrayElem36 *p = m_items + 1024;
    top:
        if (m_items == p)
            goto done;
        --p;
        p->~CNavArrayElem36();
        goto top;
    done:;
    }
}

struct CNavRecordElem1796 {
    char m_storage[1796];
    CNavRecordElem1796 &operator=(const CNavRecordElem1796 &other) __asm__("FUN_082ab914");
};

struct CNavRecordArray8 {
    int m_vtable;
    CNavRecordElem1796 m_items[8];
    CNavRecordArray8 &operator=(const CNavRecordArray8 &other) __asm__("FUN_082bec3c");
};

CNavRecordArray8 &CNavRecordArray8::operator=(const CNavRecordArray8 &other)
{
    if (this != &other)
        for (unsigned i = 0; i < 8; i++)
            m_items[i] = other.m_items[i];
    return *this;
}

struct CNavRecordElem148 {
    char m_storage[148];
    CNavRecordElem148 &operator=(const CNavRecordElem148 &other) __asm__("FUN_082e8a38");
};

struct CNavRecordArray16 {
    int m_vtable;
    CNavRecordElem148 m_items[16];
    CNavRecordArray16 &operator=(const CNavRecordArray16 &other) __asm__("FUN_082ef2f0");
};

CNavRecordArray16 &CNavRecordArray16::operator=(const CNavRecordArray16 &other)
{
    if (this != &other)
        for (unsigned i = 0; i < 16; i++)
            m_items[i] = other.m_items[i];
    return *this;
}

char *navArrayStrncpy(char *dst, const char *src, unsigned n) __asm__("FUN_08049910");

struct CNavStrElem12 {
    char text[12];
};

struct CNavStrArray16A {
    char m_header[4];
    CNavStrElem12 m_items[16];
    CNavStrArray16A *copyFrom(const CNavStrArray16A *src) __asm__("FUN_0829da40");
};

CNavStrArray16A *CNavStrArray16A::copyFrom(const CNavStrArray16A *src)
{
    if (this != src) {
        for (unsigned i = 0; i < 16; i++)
            navArrayStrncpy(m_items[i].text, src->m_items[i].text, 9);
    }
    return this;
}

struct CNavStrElem8 {
    char text[8];
};

struct CNavStrArray16B {
    char m_header[4];
    CNavStrElem8 m_items[16];
    CNavStrArray16B *copyFrom(const CNavStrArray16B *src) __asm__("FUN_082e8894");
};

CNavStrArray16B *CNavStrArray16B::copyFrom(const CNavStrArray16B *src)
{
    if (this != src) {
        for (unsigned i = 0; i < 16; i++)
            navArrayStrncpy(m_items[i].text, src->m_items[i].text, 6);
    }
    return this;
}

void *navSubListAtA(char *p, unsigned i) __asm__("FUN_082bc89c");
void navSubListPutA(void *p, int v) __asm__("FUN_082bd2e4");
unsigned navSubListCountA(char *p) __asm__("FUN_082bc88c");

void *navSubListAtB(char *p, unsigned i) __asm__("FUN_082beee0");
void navSubListPutB(void *p, int v) __asm__("FUN_082bedf0");
unsigned navSubListCountB(char *p) __asm__("FUN_082beed0");

struct CNavListHolderA {
    char m_pad[4];
    char m_list[4];
    void applyAll(int v) __asm__("FUN_082bc99c");
};

void CNavListHolderA::applyAll(int v)
{
    for (unsigned i = 0; i < navSubListCountA(m_list); i++)
        navSubListPutA(navSubListAtA(m_list, i), v);
}

struct CNavListHolderB {
    char m_pad[8];
    char m_list[4];
    void applyAll(int v) __asm__("FUN_082beefc");
};

void CNavListHolderB::applyAll(int v)
{
    for (unsigned i = 0; i < navSubListCountB(m_list); i++)
        navSubListPutB(navSubListAtB(m_list, i), v);
}

struct CNavIntList {
    int m_vtable;
    int m_items[1];
    int findFirstA(void *key, int (*cmp)(int *, void *), unsigned start) __asm__("FUN_082c1d30");
    int findFirstB(void *key, int (*cmp)(int *, void *), unsigned start) __asm__("FUN_082c90c4");
    int findFirstC(void *key, int (*cmp)(int *, void *), unsigned start) __asm__("FUN_082ee004");
};

unsigned navIntListCountA(CNavIntList *l) __asm__("FUN_082c1d1c");
unsigned navIntListCountB(CNavIntList *l) __asm__("FUN_082c90b0");
unsigned navIntListCountC(CNavIntList *l) __asm__("FUN_082edff0");

int CNavIntList::findFirstA(void *key, int (*cmp)(int *, void *), unsigned start)
{
    if (cmp) {
        unsigned j = start;
        int *p = &m_items[start];
        for (; j < navIntListCountA(this); j++, p++)
            if (cmp(p, key))
                return j;
    }
    return -1;
}

int CNavIntList::findFirstB(void *key, int (*cmp)(int *, void *), unsigned start)
{
    if (cmp) {
        unsigned j = start;
        int *p = &m_items[start];
        for (; j < navIntListCountB(this); j++, p++)
            if (cmp(p, key))
                return j;
    }
    return -1;
}

int CNavIntList::findFirstC(void *key, int (*cmp)(int *, void *), unsigned start)
{
    if (cmp) {
        unsigned j = start;
        int *p = &m_items[start];
        for (; j < navIntListCountC(this); j++, p++)
            if (cmp(p, key))
                return j;
    }
    return -1;
}
