/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN21CSGMmePlaybackRequestD1Ev=0x084642bc */
#include "CHBString.h"

class CSGMmePlaybackRequest {
public:
    ~CSGMmePlaybackRequest();

private:
    int m_0[11];
    CHBString m_44;
    int m_48[4];
    CHBString m_64;
    int m_68[22];
    CHBString m_156;
};

CSGMmePlaybackRequest::~CSGMmePlaybackRequest()
{
}
