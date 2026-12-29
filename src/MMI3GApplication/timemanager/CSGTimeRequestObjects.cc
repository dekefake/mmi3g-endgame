/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGTimeRequestDataD1Ev=0x08555988 _ZN9CHBStringD1Ev=0x08077774 _ZN14CSGTimeRequestD1Ev=0x08555558 _ZN18CSGTimeRequestDataC1Ev=0x08555970 _ZN14CSGTimeRequestC1ER14CHBInputStream=0x08555620 */
#include "CHBString.h"

class CHBInputStream;

class CSGTimeRequestData {
public:
    CSGTimeRequestData();
    ~CSGTimeRequestData();

    int m_0;
};

class CSGTimeRequest {
public:
    CSGTimeRequest(CHBInputStream &stream);
    ~CSGTimeRequest();

private:
    int m_0[3];
    CHBString m_12;
    int m_16[15];
    CSGTimeRequestData m_76;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGTimeRequest &value) __asm__("FUN_08555584");

CSGTimeRequest::~CSGTimeRequest()
{
}

CSGTimeRequest::CSGTimeRequest(CHBInputStream &stream)
{
    stream >> *this;
}
