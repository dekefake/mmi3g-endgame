/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 memset=0x0804b7cc StarRec_PAL_strcpy=0x0804c39c _ZN12Ctemicscpapi4sendEP9GCFStructP17CtemicscpCallback=0x089eb9f4 */
#include "CHBTrace.h"
#include "Ctemicphoneapi.h"

extern const CHBTraceInfo tracePhoneApi __asm__("d_09d835a8");
extern "C" void *memset(void *dst, int value, unsigned size);
extern "C" char *StarRec_PAL_strcpy(char *dst, const char *src);
extern const char sPhoneSsactionDeactivate[] __asm__("s_099ee990");
extern const char sPhoneSsactionActivate[] __asm__("s_099ee9ac");
extern const char sPhoneSsactionQuery[] __asm__("s_099ee9c4");
extern const char sAction[] __asm__("s_099eea28");
extern const char sSsCallWaiting[] __asm__("s_099ecf5c");
extern const char sPhoneCallclassVoice[] __asm__("s_099eea30");
extern const char sPhoneCallclassData[] __asm__("s_099eea48");
extern const char sPhoneCallclassFax[] __asm__("s_099eea60");
extern const char sClass[] __asm__("s_099eea74");

int Ctemicphoneapi::onCallWaiting(CtemicscpCallback *cookie, int action, int serviceClass)
{
    int ok = 1;
    int error = 0;
    const char *actionName = 0;
    CHBString cmd;
    GCFFV *classes = 0;
    const char *className;
    CHBTrace trace(&tracePhoneApi);
    if (!m_connection)
        return 0;
    cmd = (CHBString(*m_connection) += sSsCallWaiting);
    GCFStruct *gcf = createGCFStruct(cmd.c_str());
    if (gcf) {
        switch (action) {
        case 0:
            actionName = sPhoneSsactionDeactivate;
            break;
        case 1:
            actionName = sPhoneSsactionActivate;
            break;
        case 2:
            actionName = sPhoneSsactionQuery;
            break;
        default:
            ok = 0;
            break;
        }
        switch (serviceClass) {
        case 1:
            className = sPhoneCallclassVoice;
            break;
        case 2:
            className = sPhoneCallclassData;
            break;
        case 4:
            className = sPhoneCallclassFax;
            break;
        default:
            ok = 0;
            break;
        }
        if (ok) {
            if ((error = GCFStruct_AppendIdentFV(gcf, sAction, actionName)))
                ok = 0;
            else if (GCFStruct_InitListFV(&classes, sClass))
                ok = 0;
            else if (GCFStruct_AppendFV(gcf, classes))
                ok = 0;
            else if (GCFStruct_AppendIdentListFV(classes, className))
                ok = 0;
            else if (ok == 1) {
                if (!Ctemicscpapi::send(gcf, cookie))
                    ok = 0;
            }
            if (GCFStruct_FreeGCFStruct(gcf))
                ok = 0;
        }
    } else {
        ok = 0;
    }
    return ok;
}
