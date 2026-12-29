/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN22CDiagnoseSpeechRequestC1ER14CHBInputStream=0x090865d8 */
#include "CHBString.h"

class CHBInputStream;

class CBthsIntList {
public:
    CBthsIntList();

    char m_data0[16];
};

class CDiagnoseSpeechRequest {
public:
    CDiagnoseSpeechRequest(CHBInputStream &stream);

    CHBString m_0;
    char m_unused4[4];
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CBthsIntList m_24;
    CHBString m_40;
    char m_unused44[4];
    CHBString m_48;
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_09086520");

CDiagnoseSpeechRequest::CDiagnoseSpeechRequest(CHBInputStream &stream)
{
    stream >> m_0;
}
