/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CLayerListC1Ev=0x088e4b0c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN24CSPHIOControllerResponseC1ER15CHBOutputStream=0x09182040 _ZN24CSPHIOControllerResponseC1Ev=0x09181dd0 _ZN28CSPHDisplayManagementRequestC1ER15CHBOutputStream=0x0917cb1c */
#include "CHBString.h"

class CHBOutputStream;

class CLayerList {
public:
    CLayerList();
    ~CLayerList();

    char m_data0[60];
};

class CSPHDisplayManagementRequest {
public:
    CSPHDisplayManagementRequest(CHBOutputStream &stream);

    CLayerList m_0;
    CHBString m_60;
};

class CPersistenceData {
public:
    CPersistenceData();
    ~CPersistenceData();

    char m_data0[24];
};

class CSPHIOControllerResponse {
public:
    CSPHIOControllerResponse();
    CSPHIOControllerResponse(CHBOutputStream &stream);

    CPersistenceData m_0;
    CPersistenceData m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CLayerList &value) __asm__("FUN_0917ca4c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CPersistenceData &value) __asm__("FUN_09181fa8");

CSPHDisplayManagementRequest::CSPHDisplayManagementRequest(CHBOutputStream &stream)
{
    stream << m_0;
}

CSPHIOControllerResponse::CSPHIOControllerResponse()
{
}

CSPHIOControllerResponse::CSPHIOControllerResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
