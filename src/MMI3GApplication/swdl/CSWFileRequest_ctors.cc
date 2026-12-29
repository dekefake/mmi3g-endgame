/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSWFileRequestC1Ev=0x086d0274 _ZTV14CSWFileRequest=0x095c952c */
#pragma interface

#include "CHBString.h"

class CSWFileRequest {
public:
    virtual void vf00();
    CSWFileRequest();

private:
    int m_4;
    int m_8;
    CHBString m_name;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
};

CSWFileRequest::CSWFileRequest() : m_4(0), m_8(0), m_16(0), m_20(0), m_24(0), m_28(0), m_32(0)
{
}
