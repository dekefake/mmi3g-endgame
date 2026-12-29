/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGBrowserListenerResponseC1ERKS_=0x08f651f4 _ZN9CHBStringD1Ev=0x08077774 _ZN26CSGBrowserListenerResponseD1Ev=0x08f65268 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CSGBrowserListenerResponse {
public:
    CSGBrowserListenerResponse(const CSGBrowserListenerResponse &other);
    ~CSGBrowserListenerResponse();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28;
    int m_32;
    int m_36;
};

CSGBrowserListenerResponse::CSGBrowserListenerResponse(const CSGBrowserListenerResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
}

CSGBrowserListenerResponse::~CSGBrowserListenerResponse()
{
}
