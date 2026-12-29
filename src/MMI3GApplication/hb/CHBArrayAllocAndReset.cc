/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN24CSelectionCriteriaElemDtD1Ev=0x08e3b6a0 _ZN24CSelectionCriteriaListDtD1Ev=0x08e3b2d4 */

void resetBaseArray(void *self) __asm__("FUN_0808489c");
void *allocRawArray(unsigned bytes) __asm__("FUN_0807e760");
void *zeroDefaultElem(void *dst, int val, unsigned bytes) __asm__("FUN_0804b7cc");
void destroyHBStringMember(char *str) __asm__("FUN_08077774");
void freeArrayBuffer(char *ptr) __asm__("FUN_0807e79c");

struct CHBArrayElem_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual ~CHBArrayElem_0();
    void resetDefault() __asm__("FUN_08d8e734");
    char m_data[80];
};
struct CHBArrayContainer_0 {
    int m_count;
    int m_capacity;
    CHBArrayElem_0 *m_items;
    CHBArrayElem_0 m_default;
    void clear() __asm__("FUN_08d98d48");
};
void CHBArrayContainer_0::clear()
{
    delete[] m_items;
    m_items = 0;
    m_default.resetDefault();
}

struct CHBArrayElem_1 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual ~CHBArrayElem_1();
    void resetDefault() __asm__("FUN_08da41e0");
    char m_data[104];
};
struct CHBArrayContainer_1 {
    int m_count;
    int m_capacity;
    CHBArrayElem_1 *m_items;
    CHBArrayElem_1 m_default;
    void clear() __asm__("FUN_08d98da4");
};
void CHBArrayContainer_1::clear()
{
    delete[] m_items;
    m_items = 0;
    m_default.resetDefault();
}

struct CHBArrayElem_2 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual ~CHBArrayElem_2();
    void resetDefault() __asm__("FUN_08da3be0");
    char m_data[64];
};
struct CHBArrayContainer_2 {
    int m_count;
    int m_capacity;
    CHBArrayElem_2 *m_items;
    CHBArrayElem_2 m_default;
    void clear() __asm__("FUN_08d98e00");
};
void CHBArrayContainer_2::clear()
{
    delete[] m_items;
    m_items = 0;
    m_default.resetDefault();
}

struct CHBArrayElem_3 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual ~CHBArrayElem_3();
    void resetDefault() __asm__("FUN_08da4794");
    char m_data[80];
};
struct CHBArrayContainer_3 {
    int m_count;
    int m_capacity;
    CHBArrayElem_3 *m_items;
    CHBArrayElem_3 m_default;
    void clear() __asm__("FUN_08d98e5c");
};
void CHBArrayContainer_3::clear()
{
    delete[] m_items;
    m_items = 0;
    m_default.resetDefault();
}

struct CHBArrayElem_4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual ~CHBArrayElem_4();
    void resetDefault() __asm__("FUN_08da2ee8");
    char m_data[68];
};
struct CHBArrayContainer_4 {
    int m_count;
    int m_capacity;
    CHBArrayElem_4 *m_items;
    CHBArrayElem_4 m_default;
    void clear() __asm__("FUN_08d98f10");
};
void CHBArrayContainer_4::clear()
{
    delete[] m_items;
    m_items = 0;
    m_default.resetDefault();
}

struct CHBArrayElem_5 {
    virtual ~CHBArrayElem_5();
    void resetDefault() __asm__("FUN_08e33248");
    char m_data[16];
};
struct CHBArrayContainer_5 {
    int m_count;
    int m_capacity;
    CHBArrayElem_5 *m_items;
    CHBArrayElem_5 m_default;
    void clear() __asm__("FUN_08e326f0");
};
void CHBArrayContainer_5::clear()
{
    delete[] m_items;
    m_items = 0;
    m_default.resetDefault();
}

struct CHBArrayElem_6 {
    virtual ~CHBArrayElem_6();
    void resetDefault() __asm__("FUN_08e393e8");
    char m_data[32];
};
struct CHBArrayContainer_6 {
    int m_count;
    int m_capacity;
    CHBArrayElem_6 *m_items;
    CHBArrayElem_6 m_default;
    void clear() __asm__("FUN_08e3a6e4");
};
void CHBArrayContainer_6::clear()
{
    delete[] m_items;
    m_items = 0;
    m_default.resetDefault();
}

struct CHBArrayElem_7 {
    virtual ~CHBArrayElem_7();
    void resetDefault() __asm__("FUN_08f7dea8");
    char m_data[24];
};
struct CHBArrayContainer_7 {
    int m_count;
    int m_capacity;
    CHBArrayElem_7 *m_items;
    CHBArrayElem_7 m_default;
    void clear() __asm__("FUN_08f7e21c");
};
void CHBArrayContainer_7::clear()
{
    delete[] m_items;
    m_items = 0;
    m_default.resetDefault();
}

struct CHBArrayElem_8 {
    virtual ~CHBArrayElem_8();
    void resetDefault() __asm__("FUN_092a322c");
    char m_data[32];
};
struct CHBArrayContainer_8 {
    int m_count;
    int m_capacity;
    CHBArrayElem_8 *m_items;
    CHBArrayElem_8 m_default;
    void clear() __asm__("FUN_0927f848");
};
void CHBArrayContainer_8::clear()
{
    delete[] m_items;
    m_items = 0;
    m_default.resetDefault();
}

struct CHBAllocArrayBase {
    int m_count;
    int m_capacity;
    void *m_items;
    char m_default[20];
    void allocate_0() __asm__("FUN_088f7d60");
    void allocate_1() __asm__("FUN_08da1d78");
    void allocate_2() __asm__("FUN_08db0df8");
    void allocate_3() __asm__("FUN_08ddbe20");
    void allocate_4() __asm__("FUN_08fd9b38");
    void allocate_5() __asm__("FUN_09332f74");
};

void CHBAllocArrayBase::allocate_0()
{
    resetBaseArray(this);
    m_items = allocRawArray(m_capacity * 12);
    zeroDefaultElem(m_default, 0, 12);
}

void CHBAllocArrayBase::allocate_1()
{
    resetBaseArray(this);
    m_items = allocRawArray(m_capacity * 12);
    zeroDefaultElem(m_default, 0, 12);
}

void CHBAllocArrayBase::allocate_2()
{
    resetBaseArray(this);
    m_items = allocRawArray(m_capacity * 20);
    zeroDefaultElem(m_default, 0, 20);
}

void CHBAllocArrayBase::allocate_3()
{
    resetBaseArray(this);
    m_items = allocRawArray(m_capacity * 12);
    zeroDefaultElem(m_default, 0, 12);
}

void CHBAllocArrayBase::allocate_4()
{
    resetBaseArray(this);
    m_items = allocRawArray(m_capacity * 12);
    zeroDefaultElem(m_default, 0, 12);
}

void CHBAllocArrayBase::allocate_5()
{
    resetBaseArray(this);
    m_items = allocRawArray(m_capacity * 12);
    zeroDefaultElem(m_default, 0, 12);
}

struct CSelectionCriteriaElemDt {
    virtual ~CSelectionCriteriaElemDt();
    char m_pad[12];
};
struct CSelectionCriteriaListDt {
    int m_count;
    int m_capacity;
    CSelectionCriteriaElemDt *m_items;
    CSelectionCriteriaElemDt m_default;
    ~CSelectionCriteriaListDt();
};
CSelectionCriteriaListDt::~CSelectionCriteriaListDt()
{
    delete[] m_items;
    m_items = 0;
}

struct CHBStringEntryArray {
    int m_count;
    int m_capacity;
    char *m_items;
    char m_default[20];
    void clearEntries() __asm__("FUN_0913d1b8");
};
void CHBStringEntryArray::clearEntries()
{
    char *p = m_items;
    if (p) {
        char *e = p + 20 * ((int *)(p + -64))[15];
        for (;;) {
            if (m_items == e)
                break;
            e -= 20;
            destroyHBStringMember(e + 8);
        }
        freeArrayBuffer(m_items - 4);
    }
    m_items = 0;
    destroyHBStringMember(m_default + 8);
}
