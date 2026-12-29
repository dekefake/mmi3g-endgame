/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CBrowserPicture=0x0993dbe4 _ZN9CHBStringD1Ev=0x08077774 _ZN15CBrowserPictureD1Ev=0x08f8d2ec */
#include "CHBString.h"

#pragma interface

class CBrowserPicture {
public:
    virtual ~CBrowserPicture();
    void release() __asm__("FUN_08f8d0b8");

private:
    int m_4[4];
    CHBString m_20;
};

CBrowserPicture::~CBrowserPicture()
{
    release();
}
