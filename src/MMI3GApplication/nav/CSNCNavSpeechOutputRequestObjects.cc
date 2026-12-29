/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN11CMostHandleD1Ev=0x08defd54 _ZN18CNavSpeechLanguageD2Ev=0x08e3c004 _ZN26CSNCNavSpeechOutputRequestD1Ev=0x081cf7c8 */
#include "CHBString.h"

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CNavSpeechLanguage {
public:
    ~CNavSpeechLanguage();

    int m_0[2];
};

class CSNCNavSpeechOutputRequest : public CNavSpeechLanguage {
public:
    ~CSNCNavSpeechOutputRequest();

private:
    CMostHandle m_8;
    int m_12[4];
    CHBString m_28;
};

CSNCNavSpeechOutputRequest::~CSNCNavSpeechOutputRequest()
{
}
