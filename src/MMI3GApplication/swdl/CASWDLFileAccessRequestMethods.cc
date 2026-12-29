/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CASWDLFileAccessRequest {
public:
    CASWDLFileAccessRequest &operator=(const CASWDLFileAccessRequest &other) __asm__("FUN_0869b248");

private:
    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
};

CASWDLFileAccessRequest &CASWDLFileAccessRequest::operator=(const CASWDLFileAccessRequest &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    m_56 = other.m_56;
    return *this;
}
