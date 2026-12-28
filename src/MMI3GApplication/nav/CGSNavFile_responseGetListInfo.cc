/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: sscanf=0x0804b4d8 _ZN14CNavStringListC1ERKS_=0x0806c508 _ZN14CNavStringListC1Ev=0x080642b0 _ZN14CNavStringListD1Ev=0x0804d4b0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 */
#include "CGSNavFile.h"

extern "C" int sscanf(const char *text, const char *format, ...);

extern const CHBTraceInfo traceInfo __asm__("d_09d0f9e8");
extern const char formatSml[] __asm__("s_09850a74");
extern const char responseListInfoText[] __asm__("s_09850b50");
extern const char countFormat[] __asm__("s_09850b68");
extern const char emptyStatus[] __asm__("s_09850b70");
extern const char radiusFormat[] __asm__("s_09850b74");
extern const char numberFormat[] __asm__("s_09850b80");
extern const char phoneticsFormat[] __asm__("s_09850b84");

void CGSNavFile::responseGetListInfo()
{
    CHBTrace trace(&traceInfo);
    trace.info(responseListInfoText);
    if (!m_proxy)
        return;
    int state;
    CNavStringList texts = m_proxy->getLI_LocationTexts(state);
    if (state == NAV_STATE_VALID) {
        int count = 0;
        if (texts.count() > 0) {
            if (m_criterion == NAV_LD_CRITERION)
                count = m_values.count();
            else
                sscanf(texts.at(0).c_str(), countFormat, &count);
            texts.remove(0, 0);
        }
        CNavStringList formats;
        if (texts.count() > 0) {
            CHBString entry(texts.at(0));
            splitNames(entry, formats);
            texts.remove(0, 0);
        } else {
            CHBString defaultFormat(formatSml);
            formats.append(defaultFormat);
        }
        CNavStringList names;
        if (texts.count() > 0) {
            CHBString entry(texts.at(0));
            splitNames(entry, names);
            texts.remove(0, 0);
        }
        CHBString status(emptyStatus);
        if (texts.count() > 0) {
            int noPhonetics = 0;
            if (texts.at(0).c_str()[0] == 'r') {
                int radius;
                sscanf(texts.at(0).c_str(), radiusFormat, &radius);
                status.format(numberFormat, radius);
            } else {
                int phonetics = noPhonetics;
                sscanf(texts.at(0).c_str(), phoneticsFormat, &phonetics);
                if (!phonetics)
                    names.clear();
            }
            texts.remove(0, 0);
        }
        if (texts.count() > 0) {
            int phonetics = 0;
            sscanf(texts.at(0).c_str(), phoneticsFormat, &phonetics);
            if (!phonetics)
                names.clear();
        }
        m_isLoading = 0;
        if (!m_proxy->getResultCode())
            m_listInfo.set(formats, names, count, status);
        else
            m_listInfo.set(formats, names, 0, CHBString(emptyStatus));
    }
}
