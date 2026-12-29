/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGNavDevValueListGet=0x0984d48c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN23CNavDevValueListGetDataC1Ev=0x08da4174 _ZN20CGNavDevValueListGetC1EP25CGNavDevValueListListener=0x08da426c */

#pragma interface

class CGNavDevValueListListener;

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CNavDevValueListGetData {
public:
    CNavDevValueListGetData();

    int m_0;
};

class CGNavDevValueListGet {
public:
    CGNavDevValueListGet(CGNavDevValueListListener *navDevValueListListener);
    virtual ~CGNavDevValueListGet();

private:
    int m_4;
    CGNavDevValueListListener *m_8;
    CNavLocation m_12;
    int m_16[7];
    signed char m_44;
    char m_45[3];
    int m_48;
    int m_52;
    int m_56;
    CNavDevValueListGetData m_60;
    int m_64[9];
    int m_requestHandle;
    int m_104;
};

CGNavDevValueListGet::CGNavDevValueListGet(CGNavDevValueListListener *navDevValueListListener)
    : m_4(0), m_8(navDevValueListListener), m_44(0), m_48(1), m_52(20), m_56(0), m_requestHandle(0), m_104(0)
{
}
