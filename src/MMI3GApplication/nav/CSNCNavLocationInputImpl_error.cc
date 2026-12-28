/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSNCNavLocationInputImpl.h"

extern const CHBTraceInfo traceReadError __asm__("d_09a763b8");
extern const char textError[] __asm__("s_0940ff00");
extern const char textValueList[] __asm__("s_0940ff3c");
extern const char textValueCount[] __asm__("s_0940ff64");
extern const char textValueSpell[] __asm__("s_0940ff8c");
extern const char textTransform[] __asm__("s_0940ffb8");
extern const char textValueDetail[] __asm__("s_0940fff0");
extern const char textCriteria[] __asm__("s_0941001c");
extern const char textCriteriaDescription[] __asm__("s_09410048");
extern const char textBestMatch[] __asm__("s_09410080");
extern const char textBestMatchPlus[] __asm__("s_094100a8");
extern const char textNavDestination[] __asm__("s_094100d4");
extern const char textPrepareList[] __asm__("s_09410100");
extern const char textReleaseList[] __asm__("s_09410128");
extern const char textListInfo[] __asm__("s_09410150");
extern const char textTranslateList[] __asm__("s_09410178");
extern const char textUnhandled[] __asm__("s_094101a4");

enum {
    ACR_LI_VALUELISTGET = 32,
    ACR_LI_VALUELISTGET_RESULT = 33,
    ACR_LI_VALUECOUNTGET = 35,
    ACR_LI_VALUECOUNTGET_RESULT = 36,
    ACR_LI_VALUESPELLGET = 39,
    ACR_LI_VALUESPELLGET_RESULT = 40,
    ACR_LI_VALUESPELLGET_RESULT2 = 41,
    ACR_LI_LOCATIONDESCRIPTIONTRANSFORM = 43,
    ACR_LI_LOCATIONDESCRIPTIONTRANSFORM_RESULT = 44,
    ACR_LI_VALUEDETAILGET = 46,
    ACR_LI_VALUEDETAILGET_RESULT = 47,
    ACR_LI_SELECTIONCRITERIA = 49,
    ACR_LI_SELECTIONCRITERIA_RESULT = 50,
    ACR_LI_SELECTIONCRITERIADESCRIPTION = 51,
    ACR_LI_SELECTIONCRITERIADESCRIPTION_RESULT = 52,
    ACR_LI_TRYBESTMATCH = 54,
    ACR_LI_TRYBESTMATCH_RESULT = 55,
    ACR_LI_GETNAVDESTINATION = 57,
    ACR_LI_GETNAVDESTINATION_RESULT = 58,
    ACR_SDS_PREPARELIST = 4901,
    ACR_SDS_PREPARELIST_RESULT = 4902,
    ACR_SDS_RELEASELIST = 4903,
    ACR_SDS_RELEASELIST_RESULT = 4904,
    ACR_SDS_GETLISTINFO = 4906,
    ACR_SDS_GETLISTINFO_RESULT = 4907,
    ACR_SDS_TRANSLATELIST = 4908,
    ACR_SDS_TRANSLATELIST_RESULT = 4909,
    ACR_LI_TRYBESTMATCHPLUS = 5550,
    ACR_LI_TRYBESTMATCHPLUS_RESULT = 5552
};

enum {
    REQUEST_LI_SELECTIONCRITERIADESCRIPTION = 0x80000000,
    REQUEST_LI_SELECTIONCRITERIA = 0x80000001,
    REQUEST_LI_LOCATIONDESCRIPTIONTRANSFORM = 0x80000002,
    REQUEST_LI_VALUECOUNTGET = 0x80000003,
    REQUEST_LI_VALUELISTGET = 0x80000004,
    REQUEST_LI_VALUESPELLGET = 0x80000005,
    REQUEST_LI_VALUEDETAILGET = 0x80000006,
    REQUEST_LI_TRYBESTMATCH = 0x80000007,
    REQUEST_SDS_PREPARELIST = 0x80000009,
    REQUEST_SDS_RELEASELIST = 0x8000000a,
    REQUEST_SDS_GETLISTINFO = 0x8000000b,
    REQUEST_SDS_TRANSLATELIST = 0x8000000c,
    REQUEST_LI_TRYBESTMATCHPLUS = 0x8000000d
};

enum { ERROR_NAVCORE = 32 };

struct SLIError : public SNavCoreMessage {
    int m_error;
    int m_failedTyp;
    char m_text[1];
};

void CSNCNavLocationInputImpl::readLI_Error(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    CHBTrace trace(&traceReadError);
    const SLIError *error = (const SLIError *)message;
    trace.info(textError, error->m_failedTyp, error->m_auftragsnummer, error->m_text);
    int code = ERROR_NAVCORE;
    int detail = error->m_error;
    int request;
    int isUnhandled = 0;
    switch (error->m_failedTyp) {
    case ACR_LI_VALUELISTGET:
    case ACR_LI_VALUELISTGET_RESULT:
        trace.info(textValueList);
        request = REQUEST_LI_VALUELISTGET;
        break;
    case ACR_LI_VALUECOUNTGET:
    case ACR_LI_VALUECOUNTGET_RESULT:
        trace.info(textValueCount);
        request = REQUEST_LI_VALUECOUNTGET;
        break;
    case ACR_LI_VALUESPELLGET:
    case ACR_LI_VALUESPELLGET_RESULT:
    case ACR_LI_VALUESPELLGET_RESULT2:
        trace.info(textValueSpell);
        request = REQUEST_LI_VALUESPELLGET;
        break;
    case ACR_LI_LOCATIONDESCRIPTIONTRANSFORM:
    case ACR_LI_LOCATIONDESCRIPTIONTRANSFORM_RESULT:
        trace.info(textTransform);
        request = REQUEST_LI_LOCATIONDESCRIPTIONTRANSFORM;
        break;
    case ACR_LI_VALUEDETAILGET:
    case ACR_LI_VALUEDETAILGET_RESULT:
        trace.info(textValueDetail);
        request = REQUEST_LI_VALUEDETAILGET;
        break;
    case ACR_LI_SELECTIONCRITERIA:
    case ACR_LI_SELECTIONCRITERIA_RESULT:
        trace.info(textCriteria);
        request = REQUEST_LI_SELECTIONCRITERIA;
        break;
    case ACR_LI_SELECTIONCRITERIADESCRIPTION:
    case ACR_LI_SELECTIONCRITERIADESCRIPTION_RESULT:
        trace.info(textCriteriaDescription);
        request = REQUEST_LI_SELECTIONCRITERIADESCRIPTION;
        break;
    case ACR_LI_TRYBESTMATCH:
    case ACR_LI_TRYBESTMATCH_RESULT:
        trace.info(textBestMatch);
        request = REQUEST_LI_TRYBESTMATCH;
        break;
    case ACR_LI_TRYBESTMATCHPLUS:
    case ACR_LI_TRYBESTMATCHPLUS_RESULT:
        trace.info(textBestMatchPlus);
        request = REQUEST_LI_TRYBESTMATCHPLUS;
        break;
    case ACR_LI_GETNAVDESTINATION:
    case ACR_LI_GETNAVDESTINATION_RESULT:
        trace.info(textNavDestination);
        request = REQUEST_LI_LOCATIONDESCRIPTIONTRANSFORM;
        break;
    case ACR_SDS_PREPARELIST:
    case ACR_SDS_PREPARELIST_RESULT:
        trace.info(textPrepareList);
        request = REQUEST_SDS_PREPARELIST;
        break;
    case ACR_SDS_RELEASELIST:
    case ACR_SDS_RELEASELIST_RESULT:
        trace.info(textReleaseList);
        request = REQUEST_SDS_RELEASELIST;
        break;
    case ACR_SDS_GETLISTINFO:
    case ACR_SDS_GETLISTINFO_RESULT:
        trace.info(textListInfo);
        request = REQUEST_SDS_GETLISTINFO;
        break;
    case ACR_SDS_TRANSLATELIST:
    case ACR_SDS_TRANSLATELIST_RESULT:
        trace.info(textTranslateList);
        request = REQUEST_SDS_TRANSLATELIST;
        break;
    default:
        trace.warning(textUnhandled);
        isUnhandled = 1;
        break;
    }
    if (!isUnhandled) {
        unsigned failedRequest = request;
        sendError(client, failedRequest, code, detail);
    }
}
