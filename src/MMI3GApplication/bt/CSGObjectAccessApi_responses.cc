/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN21CSGObjectAccessResultC1Ev=0x08493fc4 _ZN21CSGObjectAccessResultD1Ev=0x08493fec _ZN20CSGObjectAccessStateC1Ev=0x08494108 _ZN20CSGObjectAccessStateD1Ev=0x08494130 _ZN7CHBListIiEC1Ev=0x08099b5c _ZN7CHBListIiED1Ev=0x080728e0 _ZN7CHBListI9CHBStringEC1Ev=0x080642b0 _ZN7CHBListI9CHBStringED1Ev=0x0804d4b0 _ZN7CHBListIS_I9CHBStringEEC1Ev=0x08498710 _ZN7CHBListIS_I9CHBStringEED1Ev=0x08498a4c */
#include "CHBTrace.h"
#include "CSGObjectAccessApi.h"

extern const CHBTraceInfo traceRespGetDBFilename __asm__("d_09cdd9e8");
extern const CHBTraceInfo traceRespGetStatus __asm__("d_09cdd9d0");
extern const CHBTraceInfo traceRespCompress __asm__("d_09cdd9b8");
extern const CHBTraceInfo traceRespDevGroupGetCount __asm__("d_09cdd9a0");
extern const CHBTraceInfo traceRespDevGroupGet __asm__("d_09cdd970");
extern const CHBTraceInfo traceRespDevGroupGetID __asm__("d_09cdd958");
extern const CHBTraceInfo traceRespDevGroupDelete __asm__("d_09cdd940");
extern const CHBTraceInfo traceRespDevGroupDeleteAll __asm__("d_09cdd928");
extern const CHBTraceInfo traceRespDevGroupSet __asm__("d_09cdd910");
extern const CHBTraceInfo traceRespDevGroupAdd __asm__("d_09cdd8f8");
extern const CHBTraceInfo traceRespDeviceGetCount __asm__("d_09cdd8e0");
extern const CHBTraceInfo traceRespDeviceGet __asm__("d_09cdd8b0");
extern const CHBTraceInfo traceRespDeviceSet __asm__("d_09cdd898");
extern const CHBTraceInfo traceRespDeviceAdd __asm__("d_09cdd880");
extern const CHBTraceInfo traceRespDeviceDelete __asm__("d_09cdd868");
extern const CHBTraceInfo traceRespDeviceDeleteAll __asm__("d_09cdd850");
extern const CHBTraceInfo traceRespDevPropGetCount __asm__("d_09cdd838");
extern const CHBTraceInfo traceRespDevPropGet __asm__("d_09cdd808");
extern const CHBTraceInfo traceRespDevPropGetValueByName __asm__("d_09cdd7f0");
extern const CHBTraceInfo traceRespDevPropSet __asm__("d_09cdd7d8");
extern const CHBTraceInfo traceRespDevPropAdd __asm__("d_09cdd7c0");
extern const CHBTraceInfo traceRespDevPropDelete __asm__("d_09cdd7a8");
extern const CHBTraceInfo traceRespDevPropDeleteAll __asm__("d_09cdd790");
extern const CHBTraceInfo traceRespObjectTypeGetCount __asm__("d_09cdd778");
extern const CHBTraceInfo traceRespObjectTypeGet __asm__("d_09cdd748");
extern const CHBTraceInfo traceRespObjectTypeSet __asm__("d_09cdd730");
extern const CHBTraceInfo traceRespObjectTypeAdd __asm__("d_09cdd718");
extern const CHBTraceInfo traceRespObjectTypeDelete __asm__("d_09cdd700");
extern const CHBTraceInfo traceRespObjectTypeDeleteAll __asm__("d_09cdd6e8");
extern const CHBTraceInfo traceRespObjectGetCount __asm__("d_09cdd6d0");
extern const CHBTraceInfo traceRespObjectGet __asm__("d_09cdd6a0");
extern const CHBTraceInfo traceRespObjectSet __asm__("d_09cdd688");
extern const CHBTraceInfo traceRespObjectAdd __asm__("d_09cdd670");
extern const CHBTraceInfo traceRespObjectDelete __asm__("d_09cdd658");
extern const CHBTraceInfo traceRespObjectDeleteAll __asm__("d_09cdd640");
extern const CHBTraceInfo traceRespObjectCalculateHashcode __asm__("d_09cdd628");
extern const CHBTraceInfo traceRespObjectSectionCalcOfHashcode __asm__("d_09cdd610");
extern const CHBTraceInfo traceRespCmplxTypeGetCount __asm__("d_09cdd5f8");
extern const CHBTraceInfo traceRespOICmplxGetCount __asm__("d_09cdd5b0");
extern const CHBTraceInfo traceRespOICmplxSet __asm__("d_09cdd568");
extern const CHBTraceInfo traceRespOICmplxSetField __asm__("d_09cdd550");
extern const CHBTraceInfo traceRespOICmplxAdd __asm__("d_09cdd538");
extern const CHBTraceInfo traceRespOICmplxDelete __asm__("d_09cdd520");
extern const CHBTraceInfo traceRespOICmplxDeleteEqual __asm__("d_09cdd508");
extern const CHBTraceInfo traceRespOICmplxDeleteAll __asm__("d_09cdd4f0");
extern const CHBTraceInfo traceRespOIStringGetCount __asm__("d_09cdd490");
extern const CHBTraceInfo traceRespOIStringGet __asm__("d_09cdd460");
extern const CHBTraceInfo traceRespOIStringSet __asm__("d_09cdd448");
extern const CHBTraceInfo traceRespOIStringAdd __asm__("d_09cdd430");
extern const CHBTraceInfo traceRespOIStringDelete __asm__("d_09cdd418");
extern const CHBTraceInfo traceRespOIStringDeleteAll __asm__("d_09cdd400");
extern const CHBTraceInfo traceRespOIIntegerGetCount __asm__("d_09cdd3e8");
extern const CHBTraceInfo traceRespOIIntegerGet __asm__("d_09cdd3b8");
extern const CHBTraceInfo traceRespOIIntegerSet __asm__("d_09cdd3a0");
extern const CHBTraceInfo traceRespOIIntegerAdd __asm__("d_09cdd388");
extern const CHBTraceInfo traceRespOIIntegerDelete __asm__("d_09cdd370");
extern const CHBTraceInfo traceRespOIIntegerDeleteAll __asm__("d_09cdd358");
extern const CHBTraceInfo traceRespOIDatetimeGetCount __asm__("d_09cdd340");
extern const CHBTraceInfo traceRespOIDatetimeGet __asm__("d_09cdd310");
extern const CHBTraceInfo traceRespOIDatetimeSet __asm__("d_09cdd2f8");
extern const CHBTraceInfo traceRespOIDatetimeAdd __asm__("d_09cdd2e0");
extern const CHBTraceInfo traceRespOIDatetimeDelete __asm__("d_09cdd2c8");
extern const CHBTraceInfo traceRespOIDatetimeDeleteAll __asm__("d_09cdd2b0");
extern const CHBTraceInfo traceRespOIBlobGetCount __asm__("d_09cdd298");
extern const CHBTraceInfo traceRespOIBlobGetType __asm__("d_09cdd268");
extern const CHBTraceInfo traceRespOIBlobSet __asm__("d_09cdd250");
extern const CHBTraceInfo traceRespOIBlobAdd __asm__("d_09cdd238");
extern const CHBTraceInfo traceRespOIBlobAppendValueBlock __asm__("d_09cdd220");
extern const CHBTraceInfo traceRespOIBlobGetValueBlock __asm__("d_09cdd208");
extern const CHBTraceInfo traceRespOIBlobDelete __asm__("d_09cdd1f0");
extern const CHBTraceInfo traceRespOIBlobDeleteAll __asm__("d_09cdd1d8");
extern const CHBTraceInfo traceRespSQLExecute __asm__("d_09cdd1c0");
extern const CHBTraceInfo traceRespOIBlobGetIDs __asm__("d_09cdd280");
extern const CHBTraceInfo traceRespOIDatetimeGetIDs __asm__("d_09cdd328");
extern const CHBTraceInfo traceRespOIIntegerGetIDs __asm__("d_09cdd3d0");
extern const CHBTraceInfo traceRespOIStringGetIDs __asm__("d_09cdd478");
extern const CHBTraceInfo traceRespOICmplxGetIDs __asm__("d_09cdd598");
extern const CHBTraceInfo traceRespObjectGetIDs __asm__("d_09cdd6b8");
extern const CHBTraceInfo traceRespObjectTypeGetIDs __asm__("d_09cdd760");
extern const CHBTraceInfo traceRespDevPropGetIDs __asm__("d_09cdd820");
extern const CHBTraceInfo traceRespDeviceGetIDs __asm__("d_09cdd8c8");
extern const CHBTraceInfo traceRespDevGroupGetIDs __asm__("d_09cdd988");
extern const CHBTraceInfo traceRespOICmplxGet __asm__("d_09cdd580");
extern const CHBTraceInfo traceRespCmplxTypeGetFields __asm__("d_09cdd5c8");
extern const CHBTraceInfo traceRespCmplxTypeGetAll __asm__("d_09cdd5e0");
extern const CHBTraceInfo traceRespOICmplxGetEqualFields __asm__("d_09cdd4a8");
extern const CHBTraceInfo traceRespOICmplxGetEqual __asm__("d_09cdd4c0");
extern const CHBTraceInfo traceRespOICmplxGetAll __asm__("d_09cdd4d8");
extern const char textRespGetDBFilename[] __asm__("s_09524c84");
extern const char textRespGetStatus[] __asm__("s_09524cd8");
extern const char textRespCompress[] __asm__("s_09524d1c");
extern const char textRespDevGroupGetCount[] __asm__("s_09524d58");
extern const char textRespDevGroupGet[] __asm__("s_09524db0");
extern const char textRespDevGroupGetID[] __asm__("s_09524dfc");
extern const char textRespDevGroupDelete[] __asm__("s_09524e50");
extern const char textRespDevGroupDeleteAll[] __asm__("s_09524e94");
extern const char textRespDevGroupSet[] __asm__("s_09524edc");
extern const char textRespDevGroupAdd[] __asm__("s_09524f1c");
extern const char textRespDeviceGetCount[] __asm__("s_09524f5c");
extern const char textRespDeviceGet[] __asm__("s_09524fa0");
extern const char textRespDeviceSet[] __asm__("s_09524ff4");
extern const char textRespDeviceAdd[] __asm__("s_09525034");
extern const char textRespDeviceDelete[] __asm__("s_09525080");
extern const char textRespDeviceDeleteAll[] __asm__("s_095250c0");
extern const char textRespDevPropGetCount[] __asm__("s_09525104");
extern const char textRespDevPropGet[] __asm__("s_09525148");
extern const char textRespDevPropGetValueByName[] __asm__("s_095251b8");
extern const char textRespDevPropSet[] __asm__("s_09525204");
extern const char textRespDevPropAdd[] __asm__("s_09525244");
extern const char textRespDevPropDelete[] __asm__("s_09525298");
extern const char textRespDevPropDeleteAll[] __asm__("s_095252dc");
extern const char textRespObjectTypeGetCount[] __asm__("s_09525320");
extern const char textRespObjectTypeGet[] __asm__("s_09525368");
extern const char textRespObjectTypeSet[] __asm__("s_095253b8");
extern const char textRespObjectTypeAdd[] __asm__("s_095253fc");
extern const char textRespObjectTypeDelete[] __asm__("s_09525450");
extern const char textRespObjectTypeDeleteAll[] __asm__("s_09525494");
extern const char textRespObjectGetCount[] __asm__("s_095254dc");
extern const char textRespObjectGet[] __asm__("s_09525520");
extern const char textRespObjectSet[] __asm__("s_0952556c");
extern const char textRespObjectAdd[] __asm__("s_095255ac");
extern const char textRespObjectDelete[] __asm__("s_095255f8");
extern const char textRespObjectDeleteAll[] __asm__("s_09525638");
extern const char textRespObjectCalculateHashcode[] __asm__("s_0952567c");
extern const char textRespObjectSectionCalcOfHashcode[] __asm__("s_095256c8");
extern const char textRespCmplxTypeGetCount[] __asm__("s_09525718");
extern const char textRespOICmplxGetCount[] __asm__("s_09525774");
extern const char textRespOICmplxSet[] __asm__("s_095257b8");
extern const char textRespOICmplxSetField[] __asm__("s_095257f8");
extern const char textRespOICmplxAdd[] __asm__("s_0952583c");
extern const char textRespOICmplxDelete[] __asm__("s_0952588c");
extern const char textRespOICmplxDeleteEqual[] __asm__("s_095258d0");
extern const char textRespOICmplxDeleteAll[] __asm__("s_09525918");
extern const char textRespOIStringGetCount[] __asm__("s_0952595c");
extern const char textRespOIStringGet[] __asm__("s_095259a0");
extern const char textRespOIStringSet[] __asm__("s_095259f4");
extern const char textRespOIStringAdd[] __asm__("s_09525a34");
extern const char textRespOIStringDelete[] __asm__("s_09525a74");
extern const char textRespOIStringDeleteAll[] __asm__("s_09525ab8");
extern const char textRespOIIntegerGetCount[] __asm__("s_09525b00");
extern const char textRespOIIntegerGet[] __asm__("s_09525b48");
extern const char textRespOIIntegerSet[] __asm__("s_09525b88");
extern const char textRespOIIntegerAdd[] __asm__("s_09525bc8");
extern const char textRespOIIntegerDelete[] __asm__("s_09525c08");
extern const char textRespOIIntegerDeleteAll[] __asm__("s_09525c4c");
extern const char textRespOIDatetimeGetCount[] __asm__("s_09525c94");
extern const char textRespOIDatetimeGet[] __asm__("s_09525cdc");
extern const char textRespOIDatetimeSet[] __asm__("s_09525d20");
extern const char textRespOIDatetimeAdd[] __asm__("s_09525d64");
extern const char textRespOIDatetimeDelete[] __asm__("s_09525da8");
extern const char textRespOIDatetimeDeleteAll[] __asm__("s_09525dec");
extern const char textRespOIBlobGetCount[] __asm__("s_09525e34");
extern const char textRespOIBlobGetType[] __asm__("s_09525e78");
extern const char textRespOIBlobSet[] __asm__("s_09525ebc");
extern const char textRespOIBlobAdd[] __asm__("s_09525efc");
extern const char textRespOIBlobAppendValueBlock[] __asm__("s_09525f3c");
extern const char textRespOIBlobGetValueBlock[] __asm__("s_09525f88");
extern const char textRespOIBlobDelete[] __asm__("s_09525fd4");
extern const char textRespOIBlobDeleteAll[] __asm__("s_09526014");
extern const char textRespSQLExecute[] __asm__("s_09526058");
extern const char textRespOIBlobGetIDs[] __asm__("s_095260f0");
extern const char textRespOIDatetimeGetIDs[] __asm__("s_09526138");
extern const char textRespOIIntegerGetIDs[] __asm__("s_0952617c");
extern const char textRespOIStringGetIDs[] __asm__("s_095261c0");
extern const char textRespOICmplxGetIDs[] __asm__("s_09526204");
extern const char textRespObjectGetIDs[] __asm__("s_09526248");
extern const char textRespObjectTypeGetIDs[] __asm__("s_09526288");
extern const char textRespDevPropGetIDs[] __asm__("s_095262cc");
extern const char textRespDeviceGetIDs[] __asm__("s_09526310");
extern const char textRespDevGroupGetIDs[] __asm__("s_09526350");
extern const char textRespOICmplxGet[] __asm__("s_09526394");
extern const char textRespCmplxTypeGetFields[] __asm__("s_095263e0");
extern const char textRespCmplxTypeGetAll[] __asm__("s_09526428");
extern const char textRespOICmplxGetEqualFields[] __asm__("s_09526490");
extern const char textRespOICmplxGetEqual[] __asm__("s_095264ec");
extern const char textRespOICmplxGetAll[] __asm__("s_09526530");
extern const char nameFilename[] __asm__("s_09524cc4");
extern const char nameResult[] __asm__("s_09524cd0");
extern const char nameState[] __asm__("s_09524d14");
extern const char nameNumberOfRecords[] __asm__("s_09524d9c");
extern const char nameDevGroup[] __asm__("s_09524df0");
extern const char nameDevGroupId[] __asm__("s_09524e40");
extern const char nameDevice[] __asm__("s_09524fe0");
extern const char nameTimestamp[] __asm__("s_09524fe8");
extern const char nameDeviceId[] __asm__("s_09525074");
extern const char nameDevicePropertyName[] __asm__("s_09525188");
extern const char nameDevicePropertyValue[] __asm__("s_095251a0");
extern const char nameDevicePropertyId[] __asm__("s_09525284");
extern const char nameObjectType[] __asm__("s_095253ac");
extern const char nameObjectTypeId[] __asm__("s_09525440");
extern const char nameHashcode[] __asm__("s_09525560");
extern const char nameObjectId[] __asm__("s_095255ec");
extern const char nameNumOfCmplxTypes[] __asm__("s_09525760");
extern const char nameObjectItemId[] __asm__("s_0952587c");
extern const char nameTypeEnum[] __asm__("s_095259e0");
extern const char nameValue[] __asm__("s_095259ec");
extern const char nameTag[] __asm__("s_09525fd0");
extern const char nameRow[] __asm__("s_09526098");
extern const char nameCol[] __asm__("s_0952609c");
extern const char nameIdList[] __asm__("s_09526130");
extern const char nameFieldList[] __asm__("s_095263d4");
extern const char nameCmplxTypeIdList[] __asm__("s_0952646c");
extern const char nameCmplxTypeList[] __asm__("s_09526480");
extern const char nameFieldListList[] __asm__("s_095264dc");

void CSGObjectAccessApi::HandleResp_GetDBFilename(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetDBFilename);
    trace.info(textRespGetDBFilename, status);
    CHBString filename;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameFilename, &filename);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetDBFilename(filename, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_GetStatus(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetStatus);
    trace.info(textRespGetStatus, status);
    CSGObjectAccessState state;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameState, &state);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetStatus(state.value(), result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Compress(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespCompress);
    trace.info(textRespCompress, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Compress(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevGroup_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevGroupGetCount);
    trace.info(textRespDevGroupGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevGroup_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevGroup_Get(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevGroupGet);
    trace.info(textRespDevGroupGet, status);
    CHBString devGroup;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameDevGroup, &devGroup);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevGroup_Get(devGroup, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevGroup_GetID(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevGroupGetID);
    trace.info(textRespDevGroupGetID, status);
    int devGroupId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameDevGroupId, &devGroupId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevGroup_GetID(devGroupId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevGroup_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevGroupDelete);
    trace.info(textRespDevGroupDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevGroup_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevGroup_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevGroupDeleteAll);
    trace.info(textRespDevGroupDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevGroup_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevGroup_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevGroupSet);
    trace.info(textRespDevGroupSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevGroup_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevGroup_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevGroupAdd);
    trace.info(textRespDevGroupAdd, status);
    int devGroupId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameDevGroupId, &devGroupId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevGroup_Add(devGroupId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Device_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDeviceGetCount);
    trace.info(textRespDeviceGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Device_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Device_Get(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDeviceGet);
    trace.info(textRespDeviceGet, status);
    int devGroupId = 0;
    CHBString device;
    CHBString timestamp;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameDevGroupId, &devGroupId);
        ok = ok && message->getString(nameDevice, &device);
        ok = ok && message->getString(nameTimestamp, &timestamp);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Device_Get(devGroupId, device, timestamp, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Device_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDeviceSet);
    trace.info(textRespDeviceSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Device_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Device_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDeviceAdd);
    trace.info(textRespDeviceAdd, status);
    int deviceId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameDeviceId, &deviceId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Device_Add(deviceId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Device_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDeviceDelete);
    trace.info(textRespDeviceDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Device_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Device_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDeviceDeleteAll);
    trace.info(textRespDeviceDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Device_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevProp_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevPropGetCount);
    trace.info(textRespDevPropGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevProp_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevProp_Get(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevPropGet);
    trace.info(textRespDevPropGet, status);
    CHBString devicePropertyName;
    CHBString devicePropertyValue;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameDevicePropertyName, &devicePropertyName);
        ok = ok && message->getString(nameDevicePropertyValue, &devicePropertyValue);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevProp_Get(devicePropertyName, devicePropertyValue, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevProp_GetValueByName(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevPropGetValueByName);
    trace.info(textRespDevPropGetValueByName, status);
    CHBString devicePropertyValue;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameDevicePropertyValue, &devicePropertyValue);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevProp_GetValueByName(devicePropertyValue, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevProp_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevPropSet);
    trace.info(textRespDevPropSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevProp_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevProp_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevPropAdd);
    trace.info(textRespDevPropAdd, status);
    int devicePropertyId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameDevicePropertyId, &devicePropertyId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevProp_Add(devicePropertyId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevProp_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevPropDelete);
    trace.info(textRespDevPropDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevProp_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevProp_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevPropDeleteAll);
    trace.info(textRespDevPropDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevProp_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_ObjectType_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectTypeGetCount);
    trace.info(textRespObjectTypeGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ObjectType_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_ObjectType_Get(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectTypeGet);
    trace.info(textRespObjectTypeGet, status);
    CHBString objectType;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameObjectType, &objectType);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ObjectType_Get(objectType, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_ObjectType_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectTypeSet);
    trace.info(textRespObjectTypeSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ObjectType_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_ObjectType_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectTypeAdd);
    trace.info(textRespObjectTypeAdd, status);
    int objectTypeId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameObjectTypeId, &objectTypeId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ObjectType_Add(objectTypeId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_ObjectType_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectTypeDelete);
    trace.info(textRespObjectTypeDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ObjectType_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_ObjectType_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectTypeDeleteAll);
    trace.info(textRespObjectTypeDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ObjectType_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Object_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectGetCount);
    trace.info(textRespObjectGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Object_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Object_Get(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectGet);
    trace.info(textRespObjectGet, status);
    int deviceId = 0;
    int objectTypeId = 0;
    int hashcode = 0;
    CHBString timestamp;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameDeviceId, &deviceId);
        ok = ok && message->getInt(nameObjectTypeId, &objectTypeId);
        ok = ok && message->getInt(nameHashcode, &hashcode);
        ok = ok && message->getString(nameTimestamp, &timestamp);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Object_Get(deviceId, objectTypeId, hashcode, timestamp, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Object_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectSet);
    trace.info(textRespObjectSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Object_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Object_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectAdd);
    trace.info(textRespObjectAdd, status);
    int objectId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameObjectId, &objectId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Object_Add(objectId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Object_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectDelete);
    trace.info(textRespObjectDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Object_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Object_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectDeleteAll);
    trace.info(textRespObjectDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Object_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Object_CalculateHashcode(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectCalculateHashcode);
    trace.info(textRespObjectCalculateHashcode, status);
    int hashcode = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameHashcode, &hashcode);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Object_CalculateHashcode(hashcode, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Object_SectionCalcOfHashcode(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectSectionCalcOfHashcode);
    trace.info(textRespObjectSectionCalcOfHashcode, status);
    int hashcode = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameHashcode, &hashcode);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Object_SectionCalcOfHashcode(hashcode, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_CmplxType_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespCmplxTypeGetCount);
    trace.info(textRespCmplxTypeGetCount, status);
    int numOfCmplxTypes = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumOfCmplxTypes, &numOfCmplxTypes);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_CmplxType_GetCount(numOfCmplxTypes, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxGetCount);
    trace.info(textRespOICmplxGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxSet);
    trace.info(textRespOICmplxSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_SetField(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxSetField);
    trace.info(textRespOICmplxSetField, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_SetField(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxAdd);
    trace.info(textRespOICmplxAdd, status);
    int objectItemId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameObjectItemId, &objectItemId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_Add(objectItemId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxDelete);
    trace.info(textRespOICmplxDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_DeleteEqual(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxDeleteEqual);
    trace.info(textRespOICmplxDeleteEqual, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_DeleteEqual(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxDeleteAll);
    trace.info(textRespOICmplxDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIString_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIStringGetCount);
    trace.info(textRespOIStringGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIString_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIString_Get(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIStringGet);
    trace.info(textRespOIStringGet, status);
    int typeEnum = 0;
    CHBString value;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTypeEnum, &typeEnum);
        ok = ok && message->getString(nameValue, &value);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIString_Get(typeEnum, value, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIString_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIStringSet);
    trace.info(textRespOIStringSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIString_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIString_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIStringAdd);
    trace.info(textRespOIStringAdd, status);
    int objectItemId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameObjectItemId, &objectItemId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIString_Add(objectItemId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIString_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIStringDelete);
    trace.info(textRespOIStringDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIString_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIString_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIStringDeleteAll);
    trace.info(textRespOIStringDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIString_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIInteger_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIIntegerGetCount);
    trace.info(textRespOIIntegerGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIInteger_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIInteger_Get(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIIntegerGet);
    trace.info(textRespOIIntegerGet, status);
    int typeEnum = 0;
    int value = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTypeEnum, &typeEnum);
        ok = ok && message->getInt(nameValue, &value);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIInteger_Get(typeEnum, value, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIInteger_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIIntegerSet);
    trace.info(textRespOIIntegerSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIInteger_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIInteger_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIIntegerAdd);
    trace.info(textRespOIIntegerAdd, status);
    int objectItemId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameObjectItemId, &objectItemId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIInteger_Add(objectItemId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIInteger_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIIntegerDelete);
    trace.info(textRespOIIntegerDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIInteger_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIInteger_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIIntegerDeleteAll);
    trace.info(textRespOIIntegerDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIInteger_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIDatetime_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIDatetimeGetCount);
    trace.info(textRespOIDatetimeGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIDatetime_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIDatetime_Get(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIDatetimeGet);
    trace.info(textRespOIDatetimeGet, status);
    int typeEnum = 0;
    CHBString value;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTypeEnum, &typeEnum);
        ok = ok && message->getString(nameValue, &value);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIDatetime_Get(typeEnum, value, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIDatetime_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIDatetimeSet);
    trace.info(textRespOIDatetimeSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIDatetime_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIDatetime_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIDatetimeAdd);
    trace.info(textRespOIDatetimeAdd, status);
    int objectItemId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameObjectItemId, &objectItemId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIDatetime_Add(objectItemId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIDatetime_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIDatetimeDelete);
    trace.info(textRespOIDatetimeDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIDatetime_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIDatetime_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIDatetimeDeleteAll);
    trace.info(textRespOIDatetimeDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIDatetime_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIBlob_GetCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIBlobGetCount);
    trace.info(textRespOIBlobGetCount, status);
    int numberOfRecords = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameNumberOfRecords, &numberOfRecords);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIBlob_GetCount(numberOfRecords, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIBlob_GetType(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIBlobGetType);
    trace.info(textRespOIBlobGetType, status);
    int typeEnum = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTypeEnum, &typeEnum);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIBlob_GetType(typeEnum, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIBlob_Set(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIBlobSet);
    trace.info(textRespOIBlobSet, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIBlob_Set(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIBlob_Add(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIBlobAdd);
    trace.info(textRespOIBlobAdd, status);
    int objectItemId = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameObjectItemId, &objectItemId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIBlob_Add(objectItemId, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIBlob_AppendValueBlock(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIBlobAppendValueBlock);
    trace.info(textRespOIBlobAppendValueBlock, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIBlob_AppendValueBlock(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIBlob_GetValueBlock(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIBlobGetValueBlock);
    trace.info(textRespOIBlobGetValueBlock, status);
    int tag = 0;
    CHBString value;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getString(nameValue, &value);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIBlob_GetValueBlock(tag, value, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIBlob_Delete(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIBlobDelete);
    trace.info(textRespOIBlobDelete, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIBlob_Delete(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIBlob_DeleteAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIBlobDeleteAll);
    trace.info(textRespOIBlobDeleteAll, status);
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIBlob_DeleteAll(result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_SQLExecute(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespSQLExecute);
    trace.info(textRespSQLExecute, status);
    int row = 0;
    int col = 0;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameRow, &row);
        ok = ok && message->getInt(nameCol, &col);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_SQLExecute(row, col, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIBlob_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIBlobGetIDs);
    trace.info(textRespOIBlobGetIDs, status);
    int tag = 0;
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIBlob_GetIDs(tag, idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIDatetime_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIDatetimeGetIDs);
    trace.info(textRespOIDatetimeGetIDs, status);
    int tag = 0;
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIDatetime_GetIDs(tag, idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIInteger_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIIntegerGetIDs);
    trace.info(textRespOIIntegerGetIDs, status);
    int tag = 0;
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIInteger_GetIDs(tag, idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OIString_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOIStringGetIDs);
    trace.info(textRespOIStringGetIDs, status);
    int tag = 0;
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OIString_GetIDs(tag, idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxGetIDs);
    trace.info(textRespOICmplxGetIDs, status);
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_GetIDs(idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Object_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectGetIDs);
    trace.info(textRespObjectGetIDs, status);
    int tag = 0;
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Object_GetIDs(tag, idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_ObjectType_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespObjectTypeGetIDs);
    trace.info(textRespObjectTypeGetIDs, status);
    int tag = 0;
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ObjectType_GetIDs(tag, idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevProp_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevPropGetIDs);
    trace.info(textRespDevPropGetIDs, status);
    int tag = 0;
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevProp_GetIDs(tag, idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_Device_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDeviceGetIDs);
    trace.info(textRespDeviceGetIDs, status);
    int tag = 0;
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Device_GetIDs(tag, idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_DevGroup_GetIDs(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDevGroupGetIDs);
    trace.info(textRespDevGroupGetIDs, status);
    int tag = 0;
    CHBList<int> idList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTag, &tag);
        ok = ok && message->getIntList(nameIdList, &idList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DevGroup_GetIDs(tag, idList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_Get(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxGet);
    trace.info(textRespOICmplxGet, status);
    CHBList<CHBString> fieldList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getStringList(nameFieldList, &fieldList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_Get(fieldList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_CmplxType_GetFields(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespCmplxTypeGetFields);
    trace.info(textRespCmplxTypeGetFields, status);
    CHBList<CHBString> fieldList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getStringList(nameFieldList, &fieldList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_CmplxType_GetFields(fieldList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_CmplxType_GetAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespCmplxTypeGetAll);
    trace.info(textRespCmplxTypeGetAll, status);
    CHBList<int> cmplxTypeIdList;
    CHBList<CHBString> cmplxTypeList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIntList(nameCmplxTypeIdList, &cmplxTypeIdList);
        ok = ok && message->getStringList(nameCmplxTypeList, &cmplxTypeList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_CmplxType_GetAll(cmplxTypeIdList, cmplxTypeList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_GetEqualFields(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxGetEqualFields);
    trace.info(textRespOICmplxGetEqualFields, status);
    CHBList<CHBList<CHBString> > fieldListList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getStringLists(nameFieldListList, &fieldListList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_GetEqualFields(fieldListList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_GetEqual(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxGetEqual);
    trace.info(textRespOICmplxGetEqual, status);
    CHBList<CHBList<CHBString> > fieldListList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getStringLists(nameFieldListList, &fieldListList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_GetEqual(fieldListList, result.value(), status, cookie);
}

void CSGObjectAccessApi::HandleResp_OICmplx_GetAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespOICmplxGetAll);
    trace.info(textRespOICmplxGetAll, status);
    CHBList<int> cmplxTypeIdList;
    CHBList<CHBList<CHBString> > fieldListList;
    CSGObjectAccessResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIntList(nameCmplxTypeIdList, &cmplxTypeIdList);
        ok = ok && message->getStringLists(nameFieldListList, &fieldListList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_OICmplx_GetAll(cmplxTypeIdList, fieldListList, result.value(), status, cookie);
}
