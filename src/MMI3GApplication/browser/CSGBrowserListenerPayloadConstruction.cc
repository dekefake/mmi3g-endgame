/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN25CSGBrowserListenerPayloadD1Ev=0x08f658d4 */
#include "CHBString.h"

class CSGBrowserListenerPayload {
public:
    ~CSGBrowserListenerPayload();

private:
    CHBString m_0;
    CHBString m_4;
    int m_8[2];
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28[2];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    int m_52[2];
    CHBString m_60;
    CHBString m_64;
    CHBString m_68;
    int m_72[8];
    CHBString m_104;
    int m_108[10];
    CHBString m_148;
};

CSGBrowserListenerPayload::~CSGBrowserListenerPayload()
{
}
