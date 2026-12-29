/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSNCNavRouteImpl.h"

class CRouteImplObject {
public:
    virtual void object();

private:
    int m_4[4];
};

class CRouteImplClient {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20(), v21(), v22(), v23(), v24(), v25(), v26(), v27(), v28(), v29();
    virtual void v30(), v31(), v32(), v33(), v34(), v35(), v36();
    virtual void routeInfoChanged(const unsigned char &route, const unsigned char &info, const int &isValid,
        const unsigned short &handle, const unsigned char &reason);
};

class CRouteImpl : public CRouteImplObject, public CRouteImplClient {
};

struct SRouteInfoMessage {
    int m_0[3];
    int m_route;
    int m_info;
    int m_isValid;
    int m_handle;
    int m_reason;
};

void CNavRouteFromGRM::readRI_RouteInfoChanged(const SNavCoreMessage *message)
{
    const SRouteInfoMessage *change = (const SRouteInfoMessage *)message;
    unsigned char route = change->m_route;
    unsigned char info = change->m_info;
    int isValid = change->m_isValid != 0;
    unsigned short handle = change->m_handle;
    unsigned char reason = change->m_reason;
    ((CRouteImpl *)m_impl)->routeInfoChanged(route, info, isValid, handle, reason);
}
