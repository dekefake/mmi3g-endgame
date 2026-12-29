/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSPHSoundRequestC1ER14CHBInputStream=0x091af568 */
#include "CHBString.h"

class CHBInputStream;

class CSPHSoundRequest {
public:
    CSPHSoundRequest(CHBInputStream &stream);

private:
    int m_0[7];
    CHBString m_28;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSoundRequest &value) __asm__("FUN_091af4c8");

CSPHSoundRequest::CSPHSoundRequest(CHBInputStream &stream)
{
    stream >> *this;
}
