/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12StatusValueAC1Ev=0x0907abe4 _ZN12StatusValueBC1Ev=0x0907ac46 _ZN12StatusValueCC1Ev=0x0907acbc _ZN12StatusValueDC1Ev=0x0907ad3c _ZN12StatusValueEC1Ev=0x0907a5d0 _ZN12StatusValueFC1Ev=0x0871b9f4 _ZN12StatusValueGC1Ev=0x0871bcb0 _ZN12StatusValueHC1Ev=0x0907a9a8 _ZN14CStatusValues2C1ER15CHBOutputStream=0x0871d0ac */
#include "CHBString.h"

class CHBOutputStream;

class StatusValueA {
public:
    StatusValueA();

    char m_data0[20];
};

class StatusValueB {
public:
    StatusValueB();

    char m_data0[28];
};

class StatusValueC {
public:
    StatusValueC();

    char m_data0[32];
};

class StatusValueD {
public:
    StatusValueD();

    char m_data0[12];
};

class StatusValueE {
public:
    StatusValueE();

    char m_data0[20];
};

class StatusValueF {
public:
    StatusValueF();

    char m_data0[32];
};

class StatusValueG {
public:
    StatusValueG();

    char m_data0[24];
};

class StatusValueH {
public:
    StatusValueH();

    char m_data[4];
};

class CStatusValues {
public:
    char m_data0[4];
};

class CStatusValues2 {
public:
    CStatusValues2(CHBOutputStream &stream);

    CStatusValues m_0;
    CHBString m_4;
    CHBString m_8;
    StatusValueA m_12;
    StatusValueB m_32;
    StatusValueC m_60;
    StatusValueD m_92;
    StatusValueE m_104;
    StatusValueF m_124;
    StatusValueG m_156;
    StatusValueH m_180;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CStatusValues &value) __asm__("FUN_0871cf9c");

CStatusValues2::CStatusValues2(CHBOutputStream &stream)
{
    stream << m_0;
}
