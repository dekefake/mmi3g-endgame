/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHBluetoothRequestC1ER14CHBInputStream=0x09137efc */
#include "CHBString.h"

class CHBInputStream;

class CSPHBluetoothRequest {
public:
    CSPHBluetoothRequest(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
    int m_8[4];
    CHBString m_24;
    int m_28[2];
    CHBString m_36;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBluetoothRequest &value) __asm__("FUN_09137e38");

CSPHBluetoothRequest::CSPHBluetoothRequest(CHBInputStream &stream)
{
    stream >> *this;
}
