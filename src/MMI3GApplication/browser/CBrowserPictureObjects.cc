/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV26CGBluetoothDevCtrlSinkBase=0x0993db58 _ZN26CGBluetoothDevCtrlSinkBaseD1Ev=0x08f8cfd0 _ZN26CGBluetoothDevCtrlSinkBaseD0Ev=0x08f8cfe8 _ZdlPv=0x0807e414 _ZTV15CBrowserPicture=0x0993dbe4 _ZN9CHBStringD1Ev=0x08077774 _ZN15CBrowserPictureD0Ev=0x08f8d2b4 */
#include "CHBString.h"

#pragma interface

class CBrowserPicture {
public:
    virtual ~CBrowserPicture();
    void release() __asm__("FUN_08f8d0b8");

    int m_4[4];
    CHBString m_20;
};

class CGBluetoothDevCtrlSinkBase {
public:
    virtual ~CGBluetoothDevCtrlSinkBase();
};

CGBluetoothDevCtrlSinkBase::~CGBluetoothDevCtrlSinkBase()
{
}

CBrowserPicture::~CBrowserPicture()
{
    release();
}
