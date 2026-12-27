/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "Ctemicphoneapi.h"

extern const CHBTraceInfo tracePhoneApi __asm__("d_09d835a8");
extern const char sNumber[] __asm__("s_099ed664");
extern const char sNumberType[] __asm__("s_099ede38");
extern const char sCode[] __asm__("s_099edc5c");
extern const char sName[] __asm__("s_099edce0");
extern const char sShortName[] __asm__("s_099edce8");
extern const char sRespNetWorkOperatorNotAbleToParseMessageS[] __asm__("s_099edc64");
extern const char sRespNetWorkOperatorGcfparIsNull[] __asm__("s_099edca8");
extern const char sRespNetWorkOperatorCallbackDoesNotWorkedCorrect[] __asm__("s_099edcf4");
extern const char sRespVoiceMailNumberNotAbleToParseMessageS[] __asm__("s_099eddbc");
extern const char sRespVoiceMailNumberGcfparIsNull[] __asm__("s_099ede00");
extern const char sRespVoiceMailNumberCallbackDoesNotWorkedCorrect[] __asm__("s_099ede44");

void Ctemicphoneapi::respNetworkOperator(CtemicphoneapiListener *const listener, GCFStruct *const gcf, CtemicscpCallback *const cookie)
{
    int error = 0;
    char *name = 0;
    char *code = 0;
    char *shortName = 0;
    const char empty = 0;
    int rc = 1;
    CHBTrace trace(&tracePhoneApi);
    if (gcf) {
        if (gcf->type != 4)
            rc = getErrorCode(gcf);
        error = GCFStruct_GetString(gcf, sCode, &code);
        if (error) {
            trace.error(sRespNetWorkOperatorNotAbleToParseMessageS, sCode);
            rc = 5;
        }
    } else {
        trace.error(sRespNetWorkOperatorGcfparIsNull);
        rc = 5;
    }
    if (gcf) {
        error = GCFStruct_GetString(gcf, sName, &name);
        if (error) {
            trace.error(sRespNetWorkOperatorNotAbleToParseMessageS, sName);
            rc = 5;
        }
    } else {
        trace.error(sRespNetWorkOperatorGcfparIsNull);
        rc = 5;
    }
    if (gcf) {
        error = GCFStruct_GetString(gcf, sShortName, &shortName);
        if (error) {
            trace.error(sRespNetWorkOperatorNotAbleToParseMessageS, sShortName);
            rc = 5;
        }
    } else {
        trace.error(sRespNetWorkOperatorGcfparIsNull);
        rc = 5;
    }
    if (!name)
        name = (char *)&empty;
    if (!code)
        code = (char *)&empty;
    if (listener) {
        if (listener->respNetworkOperator(code, name, shortName, rc, cookie))
            trace.error(sRespNetWorkOperatorCallbackDoesNotWorkedCorrect);
    }
}

void Ctemicphoneapi::respVoiceMailNumber(CtemicphoneapiListener *const listener, GCFStruct *const gcf, CtemicscpCallback *const cookie)
{
    
    int error = 0;
    char *number = 0;
    int *type = 0;
    const char empty = 0;
    const int noType = 0;
    CHBTrace trace(&tracePhoneApi);
    int rc;
    if (gcf) {
        rc = getErrorCode(gcf);
        error = GCFStruct_GetString(gcf, sNumber, &number);
        if (error) {
            trace.error(sRespVoiceMailNumberNotAbleToParseMessageS, sNumber);
            rc = 5;
        }
    } else {
        trace.error(sRespVoiceMailNumberGcfparIsNull);
        rc = 5;
    }
    if (gcf) {
        error = GCFStruct_GetInteger(gcf, sNumberType, &type);
        if (error) {
            trace.error(sRespVoiceMailNumberNotAbleToParseMessageS, sNumberType);
            rc = 5;
        }
    } else {
        trace.error(sRespVoiceMailNumberGcfparIsNull);
        rc = 5;
    }
    if (!number)
        number = (char *)&empty;
    if (!type)
        type = (int *)&noType;
    if (listener) {
        if (listener->respVoiceMailNumber(number, *type, rc, cookie))
            trace.error(sRespVoiceMailNumberCallbackDoesNotWorkedCorrect);
    }
}
