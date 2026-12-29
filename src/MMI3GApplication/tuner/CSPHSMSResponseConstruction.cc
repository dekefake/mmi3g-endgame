/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSmsStatusReportD1Ev=0x091a5fbc _ZN11CSmsMessageD1Ev=0x091a5e60 _ZN9CHBStringD1Ev=0x08077774 _ZN13CSmsEntryListD1Ev=0x08962e38 _ZN13CSmsFolderMapD1Ev=0x08834018 _ZN9S3040DataD1Ev=0x091a5edc _ZN15CSPHSMSResponseD1Ev=0x091a90a0 */
#include "CHBString.h"

class CSmsStatusReport {
public:
    ~CSmsStatusReport();

    int m_0;
};

class CSmsMessage {
public:
    ~CSmsMessage();

    int m_0;
};

class CSmsEntryList {
public:
    ~CSmsEntryList();

    int m_0;
};

class CSmsFolderMap {
public:
    ~CSmsFolderMap();

    int m_0;
};

class S3040Data {
public:
    ~S3040Data();

    int m_0;
};

class CSPHSMSResponse {
public:
    ~CSPHSMSResponse();

private:
    int m_0;
    S3040Data m_4;
    int m_8[2];
    CSmsFolderMap m_16;
    int m_20[4];
    CSmsEntryList m_36;
    int m_40[12];
    CHBString m_88;
    int m_92[2];
    CSmsMessage m_100;
    int m_104[8];
    CSmsStatusReport m_136;
};

CSPHSMSResponse::~CSPHSMSResponse()
{
}
