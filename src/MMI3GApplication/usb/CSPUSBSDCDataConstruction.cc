/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN19CSPUSBSDCAttribute2D1Ev=0x089bdf6c _ZN19CSPUSBSDCAttribute1D2Ev=0x089bdf14 _ZN13CSPUSBSDCDataD1Ev=0x089bec2c */
#include "CHBString.h"

class CSPUSBSDCAttribute1 {
public:
    ~CSPUSBSDCAttribute1();

    int m_0[6];
};

class CSPUSBSDCAttribute2 {
public:
    ~CSPUSBSDCAttribute2();

    int m_0;
};

class CSPUSBSDCData : public CSPUSBSDCAttribute1 {
public:
    ~CSPUSBSDCData();

private:
    CSPUSBSDCAttribute2 m_24;
    int m_28[22];
    CHBString m_116;
};

CSPUSBSDCData::~CSPUSBSDCData()
{
}
