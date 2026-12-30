/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostFlagSetC1Ehi=0x08c58670 _ZN18CMostValuePropertyC2Ev=0x08098884 _ZN21CTelephoneFunctionc20C1Ev=0x09016d08 _ZTV21CTelephoneFunctionc20=0x0997b018 */
#include "CMostValueProperty.h"

class CMostFlagSet {
public:
    CMostFlagSet(unsigned char size, int packed);

private:
    int m_0[14];
};

class CTelephoneFunctionc20 : public CMostValueProperty {
public:
    CTelephoneFunctionc20();
    virtual void p0();

private:
    CMostFlagSet m_flags;
};

CTelephoneFunctionc20::CTelephoneFunctionc20() : m_flags(3, 0)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0xc20;
    m_c4 = 0;
    m_cc = 0;
    m_d0[4] = 1;
    m_opTypes = 0x1002;
    m_status.setCount(1);
    m_status.append(&m_flags);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}
