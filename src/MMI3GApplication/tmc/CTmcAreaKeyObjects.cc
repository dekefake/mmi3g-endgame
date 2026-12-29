/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CTmcRadiusKey=0x093e7bd8 _ZN16CTmcRouteKeyBaseC2Ev=0x080faca0 _ZN13CTmcRadiusKeyC1Eii=0x080fa998 */

#pragma interface

class CTmcRouteKeyBase {
public:
    CTmcRouteKeyBase();
    virtual ~CTmcRouteKeyBase();

    int m_4;
};

class CTmcRadiusKeyData {
public:
    int m_0;
};

class CTmcRadiusKey : public CTmcRouteKeyBase {
public:
    CTmcRadiusKey(int value1, int value2);
    virtual ~CTmcRadiusKey();

private:
    int m_8;
    int m_12[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    CTmcRadiusKeyData m_36;
    int m_40[2];
    int m_48;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CTmcRadiusKey::CTmcRadiusKey(int value1, int value2)
{
    m_20 = value1;
    m_8 = value2;
    m_32 = 1;
    m_24 = 0;
    m_28 = 0;
    hbMemset(&m_36, 0, 12);
    m_48 = 0;
}
