/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN17CMostTextPropertyC2Ev=0x084f4cc0 _ZN11CMostSourceC1EiRK10CMostRange=0x0809ca50 _ZN25CMostTelephoneFunction423C1Ev=0x09010930 _ZTV25CMostTelephoneFunction423=0x099793a0 _ZN25CMostTelephoneFunction426C1Ev=0x09010d60 _ZTV25CMostTelephoneFunction426=0x09979514 _ZN25CMostTelephoneFunction427C1Ev=0x09010ef4 _ZTV25CMostTelephoneFunction427=0x0997958c */
#pragma interface

#include "CMostValueProperty.h"

extern const CMostRange telephoneFunction423Item1Range __asm__("d_09d7d418");
extern const CMostRange telephoneFunction426Item1Range __asm__("d_09d7d3d8");
extern const CMostRange telephoneFunction427Item1Range __asm__("d_09d7d3c8");

class CMostTelephoneFunction423 : public CMostTextProperty {
public:
    CMostTelephoneFunction423();
    virtual void p0();

private:
    CMostSource m_item1;
};

class CMostTelephoneFunction426 : public CMostTextProperty {
public:
    CMostTelephoneFunction426();
    virtual void p0();

private:
    CMostSource m_item1;
};

class CMostTelephoneFunction427 : public CMostTextProperty {
public:
    CMostTelephoneFunction427();
    virtual void p0();

private:
    CMostSource m_item1;
};

CMostTelephoneFunction423::CMostTelephoneFunction423()
    : m_item1(0, telephoneFunction423Item1Range)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_c4 = 0;
    m_cc = 0;
    m_functionId = 0x423;
    m_d0[4] = 1;
    m_opTypes = 0x9002;
    m_status.append(&m_item1);
    m_error.set(1, 0);
}

CMostTelephoneFunction426::CMostTelephoneFunction426()
    : m_item1(0, telephoneFunction426Item1Range)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_c4 = 0;
    m_cc = 0;
    m_functionId = 0x426;
    m_d0[4] = 1;
    m_opTypes = 0x9002;
    m_status.append(&m_item1);
    m_error.set(1, 0);
}

CMostTelephoneFunction427::CMostTelephoneFunction427()
    : m_item1(0, telephoneFunction427Item1Range)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_c4 = 0;
    m_cc = 0;
    m_functionId = 0x427;
    m_d0[4] = 1;
    m_opTypes = 0x9002;
    m_status.append(&m_item1);
    m_error.set(1, 0);
}
