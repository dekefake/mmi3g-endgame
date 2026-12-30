/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN15SDTCPSetupFlagsC1Ev=0x0848c340 _ZN19CSGDTCPSetupRequestC1ER15CHBOutputStream=0x0848d7d8 */

#include "CHBMemoryStream.h"

class SDTCPSetupFlags {
public:
    SDTCPSetupFlags();
    ~SDTCPSetupFlags();

    char m_data[4];
};

class CSGDTCPSetupRequest {
public:
    CSGDTCPSetupRequest(CHBOutputStream &stream);

    CHBMemoryStream m_0;
    CHBMemoryStream m_24;
    CHBMemoryStream m_48;
    SDTCPSetupFlags m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMemoryStream &value) __asm__("FUN_0848d790");

CSGDTCPSetupRequest::CSGDTCPSetupRequest(CHBOutputStream &stream)
{
    stream << m_0;
}
