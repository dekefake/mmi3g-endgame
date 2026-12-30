/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSwdlItem22DataC1Ev=0x08657e68 _ZN20CSwdlDeviceSelectionC1Ev=0x0872f788 _ZN23CSPHSwdlProgressRequestC1ER15CHBOutputStream=0x08727e34 */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CSPHSwdlProgressRequest {
public:
    CSPHSwdlProgressRequest(CHBOutputStream &stream);

    CHBString m_0;
    char m_unused4[4];
    CHBString m_8;
};

class CHBPairList {
public:
    int update(CHBInputStream &) __asm__("FUN_0806c67c");

    char m_data0[16];
};

class CDirectoryStatePartA {
public:
    CHBString m_0;
    CHBPairList m_4;
    CHBPairList m_20;
};

class CSwdlItem22Data {
public:
    CSwdlItem22Data();

    char m_data[4];
};

class CSwdlDeviceSelection {
public:
    CSwdlDeviceSelection();

    CHBString m_0;
    CHBString m_4;
    char m_unused8[4];
    CSwdlItem22Data m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08727de8");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, CDirectoryStatePartA &value) __asm__("FUN_08728260");

CSPHSwdlProgressRequest::CSPHSwdlProgressRequest(CHBOutputStream &stream)
{
    stream << m_0;
}

CHBInputStream &operator>>(CHBInputStream &stream, CDirectoryStatePartA &value)
{
    stream >> value.m_0;
    value.m_4.update(stream);
    value.m_20.update(stream);
    return stream;
}

CSwdlDeviceSelection::CSwdlDeviceSelection()
{
}
