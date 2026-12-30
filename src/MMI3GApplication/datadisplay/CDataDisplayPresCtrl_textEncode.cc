/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringC1EPKcj=0x08078018 _ZN7CDDTextC1Ev=0x088bc664 memset=0x0804b7cc */
#include "CHBTrace.h"
#define CHBSTRING_SIZED_CTOR
#include "CHBString.h"

class CDDText {
public:
    CDDText();

    CHBString m_text;
};

extern "C" void *memset(void *s, int c, unsigned int n);

extern const unsigned short ddCharTable[] __asm__("d_096989c8");
extern const CHBTraceInfo traceTrimString __asm__("d_09d00f14");
extern const char strTrim[] __asm__("s_096996d0");

void ddEncodeText(const CHBString &s, unsigned short *buf, unsigned int n) __asm__("FUN_088bc158");
CHBString ddTrimString(const CHBString &s, unsigned int max) __asm__("FUN_088bd528");

CDDText::CDDText()
{
}

void ddEncodeText(const CHBString &s, unsigned short *buf, unsigned int n)
{
    if (buf != 0) {
        CHBStringIterator it = s.begin();
        memset(buf, 0, n * 2);
        for (unsigned int i = 0; i < n; i++) {
            unsigned int c = *it;
            if (c == 0)
                break;
            if (c > 0x233) {
                buf[i] = 0xfffe;
                break;
            }
            buf[i] = ddCharTable[c];
            it++;
        }
    }
}

CHBString ddTrimString(const CHBString &s, unsigned int max)
{
    CHBTrace trace(&traceTrimString);
    if (s.size() + 1 <= max)
        return s;
    trace.info(strTrim, max);
    return CHBString(s.c_str(), max);
}
