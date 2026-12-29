/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHTunerAnnouncementResponseC1Ev=0x091be454 _ZN9CHBStringD1Ev=0x08077774 _ZN29CSPHTunerAnnouncementResponseD1Ev=0x091be4a0 */
#include "CHBString.h"

class CSPHTunerAnnouncementResponse {
public:
    CSPHTunerAnnouncementResponse();
    ~CSPHTunerAnnouncementResponse();

private:
    int m_0[2];
    CHBString m_8;
};

CSPHTunerAnnouncementResponse::CSPHTunerAnnouncementResponse()
{
}

CSPHTunerAnnouncementResponse::~CSPHTunerAnnouncementResponse()
{
}
