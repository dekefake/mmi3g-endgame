/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBTraceArg;

class CSPHNavLanguage {
public:
    void checkLanguages() __asm__("FUN_08585388");
    static void responseInvalid(int, int value) __asm__("FUN_085848ec");
    static void responseSetRole(int, const int &result) __asm__("FUN_08584940");
    void setCurrentSpeaker(unsigned char value) __asm__("FUN_085858f0");
    void setLanguage(CHBString &string) __asm__("FUN_08585a58");

    int m_pad[31];
    CHBString m_string;
    int m_pad2[5];
    int m_value;
    signed char m_flag;
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, CHBString &) __asm__("FUN_0807c09c");
};

extern CSPHNavLanguage *g_navLanguage __asm__("d_09a37a78");
extern const CHBTraceInfo traceIn __asm__("d_09ce0b68");
extern CHBTraceArg g_traceArg __asm__("d_09ce0b74");
extern CHBTraceCommand g_traceCommand __asm__("d_09ce0b84");
extern const char sCSPHNavLanguageResponseInvalidResponseId[] __asm__("s_0956c47c");
extern const char sCSPHNavLanguageResponseSetRoleResult[] __asm__("s_0956c4b0");
extern const char sCSPHNavLanguageSetSpeakerIdNaviReportsSpeaker[] __asm__("s_0956cd40");
extern const char sCSPHNavLanguageSetLanguageCommand[] __asm__("s_0956cdb0");

int setLanguage() __asm__("FUN_08585ad0");

void CSPHNavLanguage::responseInvalid(int, int value)
{
    CHBTrace trace(&traceIn);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavLanguageResponseInvalidResponseId, value);
}

void CSPHNavLanguage::responseSetRole(int, const int &result)
{
    CHBTrace trace(&traceIn);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavLanguageResponseSetRoleResult, result);
}

void CSPHNavLanguage::setCurrentSpeaker(unsigned char value)
{
    CHBTrace trace(&traceIn);
    m_flag = value;
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavLanguageSetSpeakerIdNaviReportsSpeaker, value);
    checkLanguages();
}

void CSPHNavLanguage::setLanguage(CHBString &string)
{
    CHBTrace trace(&traceIn);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavLanguageSetLanguageCommand, string.c_str());
    m_value = 1;
    m_string = string;
    checkLanguages();
}

int setLanguage()
{
    if (g_navLanguage) {
        CHBString string;
        g_traceCommand.getArg(g_traceArg, string);
        CHBString string2(string.c_str());
        g_navLanguage->setLanguage(string2);
    }
    return 1;
}
