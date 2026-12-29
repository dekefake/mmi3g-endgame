/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN12CNavLocationD1Ev=0x080ff20c _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN19CNavLocationDetailsC1Ev=0x08345418 */
#include "CHBString.h"

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();

    int m_0;
};

class CNavLocationDetails {
public:
    CNavLocationDetails();
    ~CNavLocationDetails();

private:
    CNavLocation m_0;
    int m_4[7];
    CNavLocation m_details;
    int m_36[7];
    CNavLocation m_description;
    int m_68[7];
    CHBString m_title;
};

CNavLocationDetails::~CNavLocationDetails()
{
}

CNavLocationDetails::CNavLocationDetails()
{
}
