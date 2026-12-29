/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CGTmcDataHandler.h"

class CDataRequestListener {
public:
    virtual void v0(), v1();
    virtual void received(), listReceived();
};

struct SDataRequest {
    int m_0[8];
    CDataRequestListener *m_listener;
    int m_context;
    int m_mode;
};

void CTmcDataRequest::respond(const CTmcEventMessageList &messages, const CTmcIdList &storageIds)
{
    SDataRequest *request = (SDataRequest *)this;
    if (request->m_listener) {
        if (request->m_mode)
            request->m_listener->listReceived();
        else
            request->m_listener->received();
    }
}
