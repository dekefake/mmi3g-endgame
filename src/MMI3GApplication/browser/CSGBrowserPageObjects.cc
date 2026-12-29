/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CBrowserSerializableC2Ev=0x08f66b88 _ZN18CBrowserHttpStatusC1Ev=0x08f66bda _ZN14CSGBrowserPageC1ER14CHBInputStream=0x08f6b440 */
#include "CHBString.h"

class CHBInputStream;

class CBrowserHttpStatus {
public:
    CBrowserHttpStatus();

    int m_0;
};

class CBrowserSerializable {
public:
    CBrowserSerializable();

    int m_0[2];
};

class CSGBrowserPage : public CBrowserSerializable {
public:
    CSGBrowserPage(CHBInputStream &stream);

private:
    CBrowserHttpStatus m_8;
    int m_12[7];
    CHBString m_40;
    CHBString m_44;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGBrowserPage &value) __asm__("FUN_08f6b360");

CSGBrowserPage::CSGBrowserPage(CHBInputStream &stream)
{
    stream >> *this;
}
