/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBObject {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual int v15() = 0;
};

class CISPosFalt {
public:
    CHBObject *getPath() __asm__("FUN_08edf5b4");
    int getCarrier() __asm__("FUN_08ee405c");
};

class CISPosMatchValueData {
public:
    int m_0;
};

class CISPosMatchValue {
public:
    void reset() __asm__("FUN_08ee3aa4");

    int m_0;
    int m_4;
    CISPosMatchValueData m_8;
    int m_12[9];
    int m_48;
    int m_52;
    int m_56;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

void CISPosMatchValue::reset()
{
    m_0 = 0;
    m_4 = 0;
    hbMemset(&m_8, 0, 40);
    m_52 = 0;
    m_48 = 360;
    m_56 = 0;
}

int CISPosFalt::getCarrier()
{
    return getPath()->v15();
}
