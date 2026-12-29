/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void initCGPointerListBase(int) __asm__("FUN_0805f2ec");
void invokeAlpha(int) __asm__("FUN_08073e7c");
void initCHBString(int) __asm__("FUN_08078b38");
void invokeBeta(int) __asm__("FUN_08d62970");
void invokeGamma(int) __asm__("FUN_08d629b4");

class CTmcDerivedAlpha {
public:
    void initialize(int b) __asm__("FUN_080d6100");

private:
    int m_pad0[4];
    int m_16;
};

class CTmcStorageIdList {
public:
    void initialize(int b) __asm__("FUN_080d613c");

private:
    int m_pad0[4];
    int m_16;
};

class CTmcDerivedGamma {
public:
    void initialize(int b) __asm__("FUN_080d6280");

private:
    int m_pad0[4];
    int m_16;
};

class CTmcDerivedDelta {
public:
    void initialize(int b) __asm__("FUN_080d636c");

private:
    int m_pad0[4];
    int m_16;
};

class CGTmcIdList {
public:
    void initialize(int b) __asm__("FUN_080dd584");

private:
    int m_pad0[4];
    int m_16;
};

class CTmcClientEntry {
public:
    void initialize(int b, int c) __asm__("FUN_080e2094");

private:
    int m_pad0;
    int m_4;
};

class CGTmcCoordSortList {
public:
    void initialize(int b) __asm__("FUN_08d62990");

private:
    int m_pad0[8];
    int m_32;
};

class CGTmcStorageIdList {
public:
    void initialize(int b) __asm__("FUN_08d629d4");

private:
    int m_pad0[6];
    int m_24;
};

void CTmcDerivedAlpha::initialize(int b)
{
    initCGPointerListBase((int)this);
    m_16 = b;
}

void CTmcStorageIdList::initialize(int b)
{
    initCGPointerListBase((int)this);
    m_16 = b;
}

void CTmcDerivedGamma::initialize(int b)
{
    initCGPointerListBase((int)this);
    m_16 = b;
}

void CTmcDerivedDelta::initialize(int b)
{
    initCGPointerListBase((int)this);
    m_16 = b;
}

void CGTmcIdList::initialize(int b)
{
    invokeAlpha((int)this);
    m_16 = b;
}

void CTmcClientEntry::initialize(int b, int c)
{
    initCHBString((int)this);
    m_4 = c;
}

void CGTmcCoordSortList::initialize(int b)
{
    invokeBeta((int)this);
    m_32 = b;
}

void CGTmcStorageIdList::initialize(int b)
{
    invokeGamma((int)this);
    m_24 = b;
}
