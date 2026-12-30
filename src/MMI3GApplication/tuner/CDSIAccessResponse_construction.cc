/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CDSIAccessResponseC1ERKS_=0x0908941c */
#include "CHBString.h"

class CDSIAccessResponse {
public:
    CDSIAccessResponse(const CDSIAccessResponse &other);
    CDSIAccessResponse &operator=(const CDSIAccessResponse &other) __asm__("FUN_080641d0");

    CHBString m_0;
    int m_4;
};

CDSIAccessResponse::CDSIAccessResponse(const CDSIAccessResponse &other)
{
    *this = other;
    m_4 = other.m_4;
}
