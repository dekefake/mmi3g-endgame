/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class SNameCheckOwner2;

class CSPHAddressbookStub {
public:
    void post(const int &) __asm__("FUN_09124070");
};

class CADBSpellerResult {
public:
    void dump() __asm__("FUN_0888a0a8");

    int m_pad;
    CHBString m_string;
    CHBString m_string2;
    CHBString m_string3;
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
};

class CAddressbookPresCtrlData {
public:
    int m_pad[5];
    CSPHAddressbookStub m_addressbookStub;
};

extern CHBString g_string __asm__("d_09a6b4c0");
extern const CHBTraceInfo traceDump __asm__("d_09cff868");
extern const char sText[] __asm__("s_09684ef8");
extern const char sSpellerResult[] __asm__("s_09684f38");
extern const char sPrefix[] __asm__("s_09684f78");
extern const char sNextPossibleCharacters[] __asm__("s_09684fa0");
extern const char sFirstMatchedString[] __asm__("s_09684fc8");
extern const char sIDOfTheFirstMatchD[] __asm__("s_09684ff0");
extern const char sNumberOfPrefixMatchEntries[] __asm__("s_09685018");
extern const char sNumberOfPrefixMatchStrings[] __asm__("s_09685040");

void reportName22(SNameCheckOwner2 *, CHBString &, const int &) __asm__("FUN_0887c5bc");
void reportName2(SNameCheckOwner2 *nameCheckOwner2) __asm__("FUN_0887c63c");
void post(CAddressbookPresCtrlData *addressbookPresCtrlData) __asm__("FUN_0887c74c");

void reportName2(SNameCheckOwner2 *nameCheckOwner2)
{
    int value = 1;
    reportName22(nameCheckOwner2, g_string, value);
}

void post(CAddressbookPresCtrlData *addressbookPresCtrlData)
{
    int value = 2;
    addressbookPresCtrlData->m_addressbookStub.post(value);
}

void CADBSpellerResult::dump()
{
    CHBTrace trace(&traceDump);
    trace.info(sText);
    trace.info(sSpellerResult);
    trace.info(sText);
    if (trace.isEnabled(64))
        trace.debug(sPrefix, m_string.c_str());
    if (trace.isEnabled(64))
        trace.debug(sNextPossibleCharacters, m_string2.c_str());
    if (trace.isEnabled(64))
        trace.debug(sFirstMatchedString, m_string3.c_str());
    trace.info(sIDOfTheFirstMatchD, m_value, m_value2);
    trace.info(sNumberOfPrefixMatchEntries, m_value3);
    trace.info(sNumberOfPrefixMatchStrings, m_value4);
    trace.info(sText);
}
