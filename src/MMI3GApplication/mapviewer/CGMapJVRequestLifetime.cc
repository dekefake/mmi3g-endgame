/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CMapJVRequestDataC1Ev=0x08d2f8a4 _ZN14CGMapJVRequestC1ER14CHBInputStream=0x08d25820 */
#include "CHBString.h"

class CHBInputStream;

class CMapJVRequestData {
public:
    CMapJVRequestData();

    int m_0;
};

class CGMapJVRequest {
public:
    CGMapJVRequest(CHBInputStream &stream);

private:
    int m_0[7];
    CHBString m_28;
    int m_32[6];
    CHBString m_56;
    int m_60[6];
    CMapJVRequestData m_84;
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMapJVRequest &value) __asm__("FUN_08d2570c");

CGMapJVRequest::CGMapJVRequest(CHBInputStream &stream)
{
    stream >> *this;
}
