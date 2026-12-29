/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN15CBrowserEfiDataC1ERKiRK9CHBString=0x083a55dc _ZN9CHBStringD1Ev=0x08077774 _ZN15CBrowserEfiDataD1Ev=0x083a55f8 */
#include "CHBString.h"

class CBrowserEfiData {
public:
    CBrowserEfiData(const int &value, const CHBString &string);
    ~CBrowserEfiData();

private:
    int m_0;
    CHBString m_4;
};

CBrowserEfiData::CBrowserEfiData(const int &value, const CHBString &string)
    : m_0(value), m_4(string)
{
}

CBrowserEfiData::~CBrowserEfiData()
{
}
