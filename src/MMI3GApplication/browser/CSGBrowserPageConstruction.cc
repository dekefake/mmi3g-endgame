/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CBrowserSerializableC2Ev=0x08f66b88 _ZN18CBrowserHttpStatusC1Ev=0x08f66bda _ZN14CSGBrowserPageC1Ev=0x08f6b238 _ZN9CHBStringD1Ev=0x08077774 _ZN18CBrowserHttpStatusD1Ev=0x08f66c20 _ZN20CBrowserSerializableD2Ev=0x08f66bcc _ZN14CSGBrowserPageD1Ev=0x08f6b320 */
#include "CHBString.h"

class CBrowserHttpStatus {
public:
    CBrowserHttpStatus();
    ~CBrowserHttpStatus();

    int m_0;
};

class CBrowserSerializable {
public:
    CBrowserSerializable();
    ~CBrowserSerializable();

    int m_0[2];
};

class CSGBrowserPage : public CBrowserSerializable {
public:
    CSGBrowserPage();
    ~CSGBrowserPage();

private:
    CBrowserHttpStatus m_8;
    int m_12[7];
    CHBString m_40;
    CHBString m_44;
};

CSGBrowserPage::CSGBrowserPage()
{
}

CSGBrowserPage::~CSGBrowserPage()
{
}
