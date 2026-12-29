/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CNavLanguageCode;
class CNavSpeechLanguage;

class CNavExDeviceSpeechOutput {
public:
    int language(CNavLanguageCode *navLanguageCode) __asm__("FUN_08e223e0");
    int requestLanguage(CNavSpeechLanguage &navSpeechLanguage) __asm__("FUN_08e22460");

    int m_pad[43];
    int m_value;
};

class CNavLanguageCode {
public:
    void set(unsigned char, unsigned char, unsigned short) __asm__("FUN_08e3c05c");
};

class CNavSpeechLanguage : public CNavLanguageCode {
public:
};

extern const CHBTraceInfo traceRequestSpeechAvailableSpeakers __asm__("d_09d108a4");
extern const CHBTraceInfo traceSetSpeechLanguage __asm__("d_09d108b0");

unsigned char handle(int) __asm__("FUN_08e06eec");
unsigned char handle2(int) __asm__("FUN_08e06f08");
unsigned short handle3(int) __asm__("FUN_08e06f24");
unsigned char handle4(int) __asm__("FUN_08e072ec");
unsigned char handle5(int) __asm__("FUN_08e07308");
unsigned short handle6(int) __asm__("FUN_08e07324");

int CNavExDeviceSpeechOutput::language(CNavLanguageCode *navLanguageCode)
{
    CHBTrace trace(&traceSetSpeechLanguage);
    int result = m_value + 40504;
    navLanguageCode->set(handle(result), handle2(result), handle3(result));
    return 1;
}

int CNavExDeviceSpeechOutput::requestLanguage(CNavSpeechLanguage &navSpeechLanguage)
{
    CHBTrace trace(&traceRequestSpeechAvailableSpeakers);
    int result = m_value + 40932;
    navSpeechLanguage.set(handle4(result), handle5(result), handle6(result));
    return 1;
}
