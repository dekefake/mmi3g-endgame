/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTmcCountryNameC1Ev=0x080f165c _ZN9CHBStringD1Ev=0x08077774 _ZN15CTmcCountryNameD1Ev=0x080f16a4 */
#include "CHBString.h"

class CTmcCountryName {
public:
    CTmcCountryName();
    ~CTmcCountryName();

private:
    short m_0;
    short m_2;
    CHBString m_4;
};

CTmcCountryName::CTmcCountryName()
    : m_0(0)
{
}

CTmcCountryName::~CTmcCountryName()
{
}
