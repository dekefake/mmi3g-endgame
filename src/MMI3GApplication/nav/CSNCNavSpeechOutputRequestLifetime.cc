/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CNavLanguageCodeC2Ev=0x08e3bfb4 _ZN11CMostHandleC1Ev=0x08defd08 _ZN26CSNCNavSpeechOutputRequestC1ER14CHBInputStream=0x081cf86c */
#include "CHBString.h"

class CHBInputStream;

class CMostHandle {
public:
    CMostHandle();

    int m_0;
};

class CNavLanguageCode {
public:
    CNavLanguageCode();

    int m_0[2];
};

class CSNCNavSpeechOutputRequest : public CNavLanguageCode {
public:
    CSNCNavSpeechOutputRequest(CHBInputStream &stream);

private:
    CMostHandle m_8;
    int m_12[4];
    CHBString m_28;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavSpeechOutputRequest &value) __asm__("FUN_081cf7fc");

CSNCNavSpeechOutputRequest::CSNCNavSpeechOutputRequest(CHBInputStream &stream)
{
    stream >> *this;
}
