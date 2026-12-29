/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CHBDmsProfileOutput=0x09488ba0 _ZN21CDmsProfileOutputBaseC2Ev=0x08332ef4 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN19CHBDmsProfileOutputC1ERKiRK9CHBStringj=0x08323e90 */
#include "CHBString.h"

#pragma interface

class CDmsProfileOutputBase {
public:
    CDmsProfileOutputBase();
    virtual ~CDmsProfileOutputBase();
};

class CHBDmsProfileOutput : public CDmsProfileOutputBase {
public:
    CHBDmsProfileOutput(const int &value1, const CHBString &string, unsigned int value2);
    virtual ~CHBDmsProfileOutput();

private:
    int m_4;
    CHBString m_8;
    unsigned m_12;
};

CHBDmsProfileOutput::CHBDmsProfileOutput(const int &value1, const CHBString &string, unsigned int value2)
    : m_4(value1), m_8(string), m_12(value2)
{
}
