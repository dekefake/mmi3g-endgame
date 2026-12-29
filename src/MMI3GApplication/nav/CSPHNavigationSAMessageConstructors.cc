/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavRouteRecordC1Ev=0x08569e24 _ZN15CNavRouteRecordC2Ev=0x08569e24 _ZN21CSPHNavigationSAReplyC1Ev=0x090e3d74 _ZN23CSPHNavigationSAMessageC1Ev=0x090e3cdc _ZN23CSPHNavigationSARequestC1Ev=0x090e3c88 */
#include "CHBString.h"

class CNavRouteRecord;
class CSPHNavigationSAMessage;
class CSPHNavigationSAReply;
class CSPHNavigationSARequest;

class CNavRouteRecord {
public:
    CNavRouteRecord();

    int m_0[35];
};

class CSPHNavigationSAMessage {
public:
    CSPHNavigationSAMessage();

    int m_0;
    CNavRouteRecord m_4;
    CHBString m_144;
};

class CSPHNavigationSAReply {
public:
    CSPHNavigationSAReply();

    int m_0;
    CNavRouteRecord m_4;
    CHBString m_144;
};

class CSPHNavigationSARequest : public CNavRouteRecord {
public:
    CSPHNavigationSARequest();

    CHBString m_140;
};

CSPHNavigationSARequest::CSPHNavigationSARequest()
{
}

CSPHNavigationSAMessage::CSPHNavigationSAMessage()
{
}

CSPHNavigationSAReply::CSPHNavigationSAReply()
{
}
