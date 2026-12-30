/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CConnectMethod4sendEv=0x0903f6e0 _ZN17CDeallocateMethod4sendEv=0x0903f124 _ZN17CDisconnectMethod4sendEv=0x0903f99c _ZN23CSourceDisconnectMethod4sendEv=0x0903e520 */
#include "CMostRequestFunction.h"

class CSourceDisconnectMethod : public CMostMethodRequest {
public:
    int send();
};

int CSourceDisconnectMethod::send()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CDeallocateMethod : public CMostMethodRequest {
public:
    int send();
};

int CDeallocateMethod::send()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CConnectMethod : public CMostMethodRequest {
public:
    int send();
};

int CConnectMethod::send()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CDisconnectMethod : public CMostMethodRequest {
public:
    int send();
};

int CDisconnectMethod::send()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}
