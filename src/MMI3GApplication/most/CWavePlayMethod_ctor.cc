/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CWavePlayMethodC1Ev=0x08552a64 _ZN17CMostNumberColumnC1Ev=0x08098974 _ZN18CMostArrayFunctionC2Ev=0x08c7231c _ZTV15CWavePlayMethod=0x0955a804 */
#include "CTelephoneArrayFunctions.h"

class CWavePlayMethod : public CMostArrayFunction {
public:
    CWavePlayMethod();
    virtual void p0();

private:
    CMostNumberColumn m_column;
};

CWavePlayMethod::CWavePlayMethod()
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_c4 = 0;
    m_cc = 0;
    m_functionId = 0x107;
    m_fieldCount = 0;
    m_opTypes = 0x9002;
    m_statusMask.resize(m_fieldCount, 0);
}
