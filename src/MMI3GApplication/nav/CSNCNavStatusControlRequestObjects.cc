/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN12CNavDateTimeD1Ev=0x08e3e908 _ZN18CNavSpeechLanguageD1Ev=0x08e3c004 _ZN11CMostHandleD2Ev=0x08defd54 _ZN27CSNCNavStatusControlRequestD1Ev=0x081ce088 */
#include "CHBString.h"

class CMostHandle {
public:
    ~CMostHandle();

    int m_0[4];
};

class CNavDateTime {
public:
    ~CNavDateTime();

    int m_0;
};

class CNavSpeechLanguage {
public:
    ~CNavSpeechLanguage();

    int m_0;
};

class CSNCNavStatusControlRequest : public CMostHandle {
public:
    ~CSNCNavStatusControlRequest();

private:
    CNavSpeechLanguage m_16;
    int m_20[2];
    CHBString m_28;
    CNavDateTime m_32;
    int m_36[4];
    CHBString m_52;
    int m_56;
    CHBString m_60;
};

CSNCNavStatusControlRequest::~CSNCNavStatusControlRequest()
{
}
