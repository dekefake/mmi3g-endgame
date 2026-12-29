/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSwdlItem22DataC1Ev=0x08657e68 _ZN25CSPHSWDownloadRequestDataC1Ev=0x08730550 */
#include "CHBString.h"

class CSwdlItem22Data {
public:
    CSwdlItem22Data();

    int m_0;
};

class CSPHSWDownloadRequestData {
public:
    CSPHSWDownloadRequestData();

private:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CSwdlItem22Data m_12;
};

CSPHSWDownloadRequestData::CSPHSWDownloadRequestData()
{
}
