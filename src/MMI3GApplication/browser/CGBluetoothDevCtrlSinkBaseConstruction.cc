/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV26CGBluetoothDevCtrlSinkBase=0x0993db58 _ZN26CGBluetoothDevCtrlSinkBaseC2Ev=0x08f8cfa0 _ZN26CGBluetoothDevCtrlSinkBaseD2Ev=0x08f8cfb8 _ZTV15CBrowserPicture=0x0993dbe4 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN15CBrowserPictureC1ERK9CHBString=0x08f8d004 */
#include "CHBString.h"

#pragma interface

class CBrowserPicture {
public:
    CBrowserPicture(const CHBString &string);
    virtual ~CBrowserPicture();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CHBString m_20;
};

class CGBluetoothDevCtrlSinkBase {
public:
    CGBluetoothDevCtrlSinkBase();
    virtual ~CGBluetoothDevCtrlSinkBase();
};

CGBluetoothDevCtrlSinkBase::CGBluetoothDevCtrlSinkBase()
{
}

CGBluetoothDevCtrlSinkBase::~CGBluetoothDevCtrlSinkBase()
{
}

CBrowserPicture::CBrowserPicture(const CHBString &string)
    : m_4(0), m_8(0), m_12(0), m_16(0), m_20(string)
{
}
