/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN25CSPHSWDownloadRequestDataD1Ev=0x08730478 _ZN21CSPHSWDownloadRequestD1Ev=0x087304ac */
#include "CHBString.h"

class CSPHSWDownloadRequestData {
public:
    ~CSPHSWDownloadRequestData();

    int m_0;
};

class CSPHSWDownloadRequest {
public:
    ~CSPHSWDownloadRequest();

private:
    int m_0;
    CHBString m_4;
    CSPHSWDownloadRequestData m_8;
    int m_12[13];
    CHBString m_64;
    int m_68;
    CHBString m_72;
};

CSPHSWDownloadRequest::~CSPHSWDownloadRequest()
{
}
