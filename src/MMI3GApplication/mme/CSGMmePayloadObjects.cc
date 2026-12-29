/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CMmeAttribute0C1Ev=0x083e4530 _ZN13CSGMmePayloadC1Ev=0x08466bc8 */
#include "CHBString.h"

class CMmeAttribute0 {
public:
    CMmeAttribute0();

    int m_0;
};

class CSGMmePayload {
public:
    CSGMmePayload();

private:
    int m_0;
    CMmeAttribute0 m_4;
    int m_8[9];
    CHBString m_44;
};

CSGMmePayload::CSGMmePayload()
{
}
