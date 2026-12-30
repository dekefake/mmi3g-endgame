/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSNCSDTPAttribute1D1Ev=0x08e4afa0 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN9CSdtpDataC1Ev=0x08e4afb0 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN9CSdtpDataD1Ev=0x08e4afd0 */

#include "CHBMemoryStream.h"

class CSNCSDTPAttribute1 {
public:
    ~CSNCSDTPAttribute1();
};

class CSdtpData {
public:
    CSdtpData();
    ~CSdtpData();

    short m_0;
    signed char m_2;
    char m_3;
    CHBMemoryStream m_4;
};

CSNCSDTPAttribute1::~CSNCSDTPAttribute1()
{
}

CSdtpData::CSdtpData()
    : m_0(0), m_2(0)
{
}

CSdtpData::~CSdtpData()
{
}
