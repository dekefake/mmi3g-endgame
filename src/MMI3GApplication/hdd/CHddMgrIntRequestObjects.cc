/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CHddMgrIntRequestC1ER14CHBInputStream=0x0852e1ac */
#include "CHBString.h"

class CHBInputStream;

class CHddMgrIntRequest {
public:
    CHddMgrIntRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
};

CHBInputStream &operator>>(CHBInputStream &stream, CHddMgrIntRequest &value) __asm__("FUN_0852e110");

CHddMgrIntRequest::CHddMgrIntRequest(CHBInputStream &stream)
{
    stream >> *this;
}
