/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CRipMetadataListC1Ev=0x083e0760 _ZN10SMmeItem19C1Ev=0x0845d854 _ZN20CSGMmeRipRequestDataD1Ev=0x0845c8f8 _ZN16CRipMetadataListD1Ev=0x083e0958 _ZN9CHBStringD1Ev=0x08077774 _ZN16CSGMmeRipRequestD1Ev=0x0845d86c */
#include "CHBString.h"

class CRipMetadataList {
public:
    CRipMetadataList();
    ~CRipMetadataList();

    int m_0;
};

class CSGMmeRipRequestData {
public:
    ~CSGMmeRipRequestData();

    int m_0;
};

class CSGMmeRipRequest {
public:
    ~CSGMmeRipRequest();

    int m_0[3];
    CHBString m_12;
    int m_16[7];
    CHBString m_44;
    int m_48;
    CHBString m_52;
    int m_56[2];
    CHBString m_64;
    CHBString m_68;
    CHBString m_72;
    int m_76[7];
    CRipMetadataList m_104;
    int m_108[6];
    CSGMmeRipRequestData m_132;
};

class SMmeItem19 {
public:
    SMmeItem19();

    int m_0[2];
    CRipMetadataList m_8;
};

SMmeItem19::SMmeItem19()
{
}

CSGMmeRipRequest::~CSGMmeRipRequest()
{
}
