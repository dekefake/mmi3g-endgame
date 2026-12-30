/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGMmeDBImpl.h"

extern const CHBTraceInfo traceSetLocale __asm__("d_09cda148");
extern const char textNoDmsProxy[] __asm__("s_094f94bc");
int setDmsLocale(CHBDmsAdministrationProxy *proxy, void *client, const CHBString &locale,
    const CHBString &charset) __asm__("FUN_08f5a4cc");

void CGMmeDBImpl::setLocale(const CHBString &locale, const CHBString &charset, const int &collationLevel,
    const int &useICU)
{
    CHBTrace trace(&traceSetLocale);
    m_locale = locale;
    m_charset = charset;
    m_collationLevel = collationLevel;
    m_localePending = 0;
    m_useICU = useICU;
    if (m_proxy) {
        setDmsLocale(m_proxy, (char *)this + 48, locale, charset);
    } else {
        trace.error(textNoDmsProxy);
        m_if.responseSetLocale(4);
    }
}
