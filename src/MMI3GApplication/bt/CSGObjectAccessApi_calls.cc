/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN23CSGObjectAccessCallbackC1EP18CSGObjectAccessApiMS0_FvP11CGcfMessageiiE=0x08498dcc */
#include "CHBTrace.h"
#include "CSGObjectAccessApi.h"

extern const CHBTraceInfo traceCallOICmplxGetAll __asm__("d_09cdd4e4");
extern const CHBTraceInfo traceCallOICmplxDeleteAll __asm__("d_09cdd4fc");
extern const CHBTraceInfo traceCallOICmplxSetField __asm__("d_09cdd55c");
extern const CHBTraceInfo traceCallCmplxTypeGetFields __asm__("d_09cdd5d4");
extern const CHBTraceInfo traceCallCmplxTypeGetAll __asm__("d_09cdd5ec");
extern const CHBTraceInfo traceCallCmplxTypeGetCount __asm__("d_09cdd604");
extern const CHBTraceInfo traceCallObjectCalculateHashcode __asm__("d_09cdd634");
extern const CHBTraceInfo traceCallObjectDelete __asm__("d_09cdd664");
extern const CHBTraceInfo traceCallObjectAdd __asm__("d_09cdd67c");
extern const CHBTraceInfo traceCallObjectGet __asm__("d_09cdd6ac");
extern const CHBTraceInfo traceCallObjectTypeDeleteAll __asm__("d_09cdd6f4");
extern const CHBTraceInfo traceCallObjectTypeDelete __asm__("d_09cdd70c");
extern const CHBTraceInfo traceCallObjectTypeAdd __asm__("d_09cdd724");
extern const CHBTraceInfo traceCallObjectTypeGet __asm__("d_09cdd754");
extern const CHBTraceInfo traceCallObjectTypeGetIDs __asm__("d_09cdd76c");
extern const CHBTraceInfo traceCallObjectTypeGetCount __asm__("d_09cdd784");
extern const CHBTraceInfo traceCallDevPropDeleteAll __asm__("d_09cdd79c");
extern const CHBTraceInfo traceCallDevPropDelete __asm__("d_09cdd7b4");
extern const CHBTraceInfo traceCallDevPropGet __asm__("d_09cdd814");
extern const CHBTraceInfo traceCallDevPropGetIDs __asm__("d_09cdd82c");
extern const CHBTraceInfo traceCallDevPropGetCount __asm__("d_09cdd844");
extern const CHBTraceInfo traceCallDeviceDeleteAll __asm__("d_09cdd85c");
extern const CHBTraceInfo traceCallDeviceDelete __asm__("d_09cdd874");
extern const CHBTraceInfo traceCallDeviceGet __asm__("d_09cdd8bc");
extern const CHBTraceInfo traceCallDeviceGetIDs __asm__("d_09cdd8d4");
extern const CHBTraceInfo traceCallDeviceGetCount __asm__("d_09cdd8ec");
extern const CHBTraceInfo traceCallDevGroupAdd __asm__("d_09cdd904");
extern const CHBTraceInfo traceCallDevGroupDeleteAll __asm__("d_09cdd934");
extern const CHBTraceInfo traceCallDevGroupDelete __asm__("d_09cdd94c");
extern const CHBTraceInfo traceCallDevGroupGetID __asm__("d_09cdd964");
extern const CHBTraceInfo traceCallDevGroupGet __asm__("d_09cdd97c");
extern const CHBTraceInfo traceCallDevGroupGetIDs __asm__("d_09cdd994");
extern const CHBTraceInfo traceCallDevGroupGetCount __asm__("d_09cdd9ac");
extern const CHBTraceInfo traceCallCompress __asm__("d_09cdd9c4");
extern const CHBTraceInfo traceCallGetStatus __asm__("d_09cdd9dc");
extern const char textCallOICmplxGetAll[] __asm__("s_09526edc");
extern const char textCallOICmplxDeleteAll[] __asm__("s_09526f20");
extern const char textCallOICmplxSetField[] __asm__("s_09527040");
extern const char textCallCmplxTypeGetFields[] __asm__("s_095271ac");
extern const char textCallCmplxTypeGetAll[] __asm__("s_095271fc");
extern const char textCallCmplxTypeGetCount[] __asm__("s_09527244");
extern const char textCallObjectCalculateHashcode[] __asm__("s_095272f8");
extern const char textCallObjectDelete[] __asm__("s_09527398");
extern const char textCallObjectAdd[] __asm__("s_095273dc");
extern const char textCallObjectGet[] __asm__("s_09527454");
extern const char textCallObjectTypeDeleteAll[] __asm__("s_0952751c");
extern const char textCallObjectTypeDelete[] __asm__("s_0952756c");
extern const char textCallObjectTypeAdd[] __asm__("s_095275b8");
extern const char textCallObjectTypeGet[] __asm__("s_09527640");
extern const char textCallObjectTypeGetIDs[] __asm__("s_09527684");
extern const char textCallObjectTypeGetCount[] __asm__("s_095276d0");
extern const char textCallDevPropDeleteAll[] __asm__("s_09527720");
extern const char textCallDevPropDelete[] __asm__("s_0952776c");
extern const char textCallDevPropGet[] __asm__("s_09527894");
extern const char textCallDevPropGetIDs[] __asm__("s_095278d4");
extern const char textCallDevPropGetCount[] __asm__("s_09527918");
extern const char textCallDeviceDeleteAll[] __asm__("s_09527960");
extern const char textCallDeviceDelete[] __asm__("s_095279a8");
extern const char textCallDeviceGet[] __asm__("s_09527a64");
extern const char textCallDeviceGetIDs[] __asm__("s_09527aa0");
extern const char textCallDeviceGetCount[] __asm__("s_09527ae4");
extern const char textCallDevGroupAdd[] __asm__("s_09527b2c");
extern const char textCallDevGroupDeleteAll[] __asm__("s_09527bac");
extern const char textCallDevGroupDelete[] __asm__("s_09527bf8");
extern const char textCallDevGroupGetID[] __asm__("s_09527c40");
extern const char textCallDevGroupGet[] __asm__("s_09527c84");
extern const char textCallDevGroupGetIDs[] __asm__("s_09527cc4");
extern const char textCallDevGroupGetCount[] __asm__("s_09527d0c");
extern const char textCallCompress[] __asm__("s_09527d58");
extern const char textCallGetStatus[] __asm__("s_09527d90");
extern const char nameDevGroup[] __asm__("s_09524df0");
extern const char nameDevGroupId[] __asm__("s_09524e40");
extern const char nameTimestamp[] __asm__("s_09524fe8");
extern const char nameDeviceId[] __asm__("s_09525074");
extern const char nameDevicePropertyId[] __asm__("s_09525284");
extern const char nameObjectType[] __asm__("s_095253ac");
extern const char nameObjectTypeId[] __asm__("s_09525440");
extern const char nameHashcode[] __asm__("s_09525560");
extern const char nameObjectId[] __asm__("s_095255ec");
extern const char nameObjectItemId[] __asm__("s_0952587c");
extern const char nameTag[] __asm__("s_09525fd0");
extern const char nameMaxCount[] __asm__("s_09526690");
extern const char nameCmplxTypeId[] __asm__("s_09526e74");
extern const char callOICmplxGetAll[] __asm__("s_09526f10");
extern const char callOICmplxDeleteAll[] __asm__("s_09526f58");
extern const char callOICmplxSetField[] __asm__("s_09527074");
extern const char nameFieldName[] __asm__("s_09527088");
extern const char nameFieldValue[] __asm__("s_09527094");
extern const char callCmplxTypeGetFields[] __asm__("s_095271e4");
extern const char callCmplxTypeGetAll[] __asm__("s_09527230");
extern const char callCmplxTypeGetCount[] __asm__("s_0952727c");
extern const char callObjectCalculateHashcode[] __asm__("s_09527334");
extern const char callObjectDelete[] __asm__("s_095273cc");
extern const char callObjectAdd[] __asm__("s_0952740c");
extern const char callObjectGet[] __asm__("s_09527484");
extern const char callObjectTypeDeleteAll[] __asm__("s_09527554");
extern const char callObjectTypeDelete[] __asm__("s_095275a4");
extern const char callObjectTypeAdd[] __asm__("s_095275ec");
extern const char callObjectTypeGet[] __asm__("s_09527674");
extern const char callObjectTypeGetIDs[] __asm__("s_095276bc");
extern const char callObjectTypeGetCount[] __asm__("s_09527708");
extern const char callDevPropDeleteAll[] __asm__("s_09527758");
extern const char callDevPropDelete[] __asm__("s_095277a0");
extern const char callDevPropGet[] __asm__("s_095278c4");
extern const char callDevPropGetIDs[] __asm__("s_09527908");
extern const char callDevPropGetCount[] __asm__("s_0952794c");
extern const char callDeviceDeleteAll[] __asm__("s_09527994");
extern const char callDeviceDelete[] __asm__("s_095279dc");
extern const char callDeviceGet[] __asm__("s_09527a94");
extern const char callDeviceGetIDs[] __asm__("s_09527ad4");
extern const char callDeviceGetCount[] __asm__("s_09527b18");
extern const char callDevGroupAdd[] __asm__("s_09527b5c");
extern const char callDevGroupDeleteAll[] __asm__("s_09527be4");
extern const char callDevGroupDelete[] __asm__("s_09527c2c");
extern const char callDevGroupGetID[] __asm__("s_09527c74");
extern const char callDevGroupGet[] __asm__("s_09527cb4");
extern const char callDevGroupGetIDs[] __asm__("s_09527cf8");
extern const char callDevGroupGetCount[] __asm__("s_09527d44");
extern const char callCompress[] __asm__("s_09527d84");
extern const char callGetStatus[] __asm__("s_09527dc0");
extern const CSGObjectAccessCallback::Handler handlerOICmplxGetAll __asm__("d_09526f08");
extern const CSGObjectAccessCallback::Handler handlerOICmplxDeleteAll __asm__("d_09526f50");
extern const CSGObjectAccessCallback::Handler handlerOICmplxSetField __asm__("d_0952706c");
extern const CSGObjectAccessCallback::Handler handlerCmplxTypeGetFields __asm__("d_095271dc");
extern const CSGObjectAccessCallback::Handler handlerCmplxTypeGetAll __asm__("d_09527228");
extern const CSGObjectAccessCallback::Handler handlerCmplxTypeGetCount __asm__("d_09527274");
extern const CSGObjectAccessCallback::Handler handlerObjectCalculateHashcode __asm__("d_0952732c");
extern const CSGObjectAccessCallback::Handler handlerObjectDelete __asm__("d_095273c4");
extern const CSGObjectAccessCallback::Handler handlerObjectAdd __asm__("d_09527404");
extern const CSGObjectAccessCallback::Handler handlerObjectGet __asm__("d_0952747c");
extern const CSGObjectAccessCallback::Handler handlerObjectTypeDeleteAll __asm__("d_0952754c");
extern const CSGObjectAccessCallback::Handler handlerObjectTypeDelete __asm__("d_0952759c");
extern const CSGObjectAccessCallback::Handler handlerObjectTypeAdd __asm__("d_095275e4");
extern const CSGObjectAccessCallback::Handler handlerObjectTypeGet __asm__("d_0952766c");
extern const CSGObjectAccessCallback::Handler handlerObjectTypeGetIDs __asm__("d_095276b4");
extern const CSGObjectAccessCallback::Handler handlerObjectTypeGetCount __asm__("d_09527700");
extern const CSGObjectAccessCallback::Handler handlerDevPropDeleteAll __asm__("d_09527750");
extern const CSGObjectAccessCallback::Handler handlerDevPropDelete __asm__("d_09527798");
extern const CSGObjectAccessCallback::Handler handlerDevPropGet __asm__("d_095278bc");
extern const CSGObjectAccessCallback::Handler handlerDevPropGetIDs __asm__("d_09527900");
extern const CSGObjectAccessCallback::Handler handlerDevPropGetCount __asm__("d_09527944");
extern const CSGObjectAccessCallback::Handler handlerDeviceDeleteAll __asm__("d_0952798c");
extern const CSGObjectAccessCallback::Handler handlerDeviceDelete __asm__("d_095279d4");
extern const CSGObjectAccessCallback::Handler handlerDeviceGet __asm__("d_09527a8c");
extern const CSGObjectAccessCallback::Handler handlerDeviceGetIDs __asm__("d_09527acc");
extern const CSGObjectAccessCallback::Handler handlerDeviceGetCount __asm__("d_09527b10");
extern const CSGObjectAccessCallback::Handler handlerDevGroupAdd __asm__("d_09527b54");
extern const CSGObjectAccessCallback::Handler handlerDevGroupDeleteAll __asm__("d_09527bdc");
extern const CSGObjectAccessCallback::Handler handlerDevGroupDelete __asm__("d_09527c24");
extern const CSGObjectAccessCallback::Handler handlerDevGroupGetID __asm__("d_09527c6c");
extern const CSGObjectAccessCallback::Handler handlerDevGroupGet __asm__("d_09527cac");
extern const CSGObjectAccessCallback::Handler handlerDevGroupGetIDs __asm__("d_09527cf0");
extern const CSGObjectAccessCallback::Handler handlerDevGroupGetCount __asm__("d_09527d3c");
extern const CSGObjectAccessCallback::Handler handlerCompress __asm__("d_09527d7c");
extern const CSGObjectAccessCallback::Handler handlerGetStatus __asm__("d_09527db8");

int CSGObjectAccessApi::Call_OICmplx_GetAll(const int &objectId, int cookie)
{
    CHBTrace trace(&traceCallOICmplxGetAll);
    trace.info(textCallOICmplxGetAll);
    CSGObjectAccessCallback callback(this, handlerOICmplxGetAll);
    CGcfMessage *call = createCall(callOICmplxGetAll);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameObjectId, objectId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_OICmplx_DeleteAll(const int &objectId, int cookie)
{
    CHBTrace trace(&traceCallOICmplxDeleteAll);
    trace.info(textCallOICmplxDeleteAll);
    CSGObjectAccessCallback callback(this, handlerOICmplxDeleteAll);
    CGcfMessage *call = createCall(callOICmplxDeleteAll);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameObjectId, objectId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_OICmplx_SetField(const int &objectItemId, const int &cmplxTypeId, const CHBString &fieldName, const CHBString &fieldValue, int cookie)
{
    CHBTrace trace(&traceCallOICmplxSetField);
    trace.info(textCallOICmplxSetField);
    CSGObjectAccessCallback callback(this, handlerOICmplxSetField);
    CGcfMessage *call = createCall(callOICmplxSetField);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameObjectItemId, objectItemId);
        ok = ok && call->setInt(nameCmplxTypeId, cmplxTypeId);
        ok = ok && call->setString(nameFieldName, fieldName);
        ok = ok && call->setString(nameFieldValue, fieldValue);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_CmplxType_GetFields(const int &cmplxTypeId, int cookie)
{
    CHBTrace trace(&traceCallCmplxTypeGetFields);
    trace.info(textCallCmplxTypeGetFields);
    CSGObjectAccessCallback callback(this, handlerCmplxTypeGetFields);
    CGcfMessage *call = createCall(callCmplxTypeGetFields);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameCmplxTypeId, cmplxTypeId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_CmplxType_GetAll(int cookie)
{
    CHBTrace trace(&traceCallCmplxTypeGetAll);
    trace.info(textCallCmplxTypeGetAll);
    CSGObjectAccessCallback callback(this, handlerCmplxTypeGetAll);
    return executeCall(createCall(callCmplxTypeGetAll), cookie, callback);
}

int CSGObjectAccessApi::Call_CmplxType_GetCount(int cookie)
{
    CHBTrace trace(&traceCallCmplxTypeGetCount);
    trace.info(textCallCmplxTypeGetCount);
    CSGObjectAccessCallback callback(this, handlerCmplxTypeGetCount);
    return executeCall(createCall(callCmplxTypeGetCount), cookie, callback);
}

int CSGObjectAccessApi::Call_Object_CalculateHashcode(const int &objectId, int cookie)
{
    CHBTrace trace(&traceCallObjectCalculateHashcode);
    trace.info(textCallObjectCalculateHashcode);
    CSGObjectAccessCallback callback(this, handlerObjectCalculateHashcode);
    CGcfMessage *call = createCall(callObjectCalculateHashcode);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameObjectId, objectId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_Object_Delete(const int &objectId, int cookie)
{
    CHBTrace trace(&traceCallObjectDelete);
    trace.info(textCallObjectDelete);
    CSGObjectAccessCallback callback(this, handlerObjectDelete);
    CGcfMessage *call = createCall(callObjectDelete);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameObjectId, objectId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_Object_Add(const int &deviceId, const int &objectTypeId, const int &hashcode, const CHBString &timestamp, int cookie)
{
    CHBTrace trace(&traceCallObjectAdd);
    trace.info(textCallObjectAdd);
    CSGObjectAccessCallback callback(this, handlerObjectAdd);
    CGcfMessage *call = createCall(callObjectAdd);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDeviceId, deviceId);
        ok = ok && call->setInt(nameObjectTypeId, objectTypeId);
        ok = ok && call->setInt(nameHashcode, hashcode);
        ok = ok && call->setString(nameTimestamp, timestamp);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_Object_Get(const int &objectId, int cookie)
{
    CHBTrace trace(&traceCallObjectGet);
    trace.info(textCallObjectGet);
    CSGObjectAccessCallback callback(this, handlerObjectGet);
    CGcfMessage *call = createCall(callObjectGet);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameObjectId, objectId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_ObjectType_DeleteAll(int cookie)
{
    CHBTrace trace(&traceCallObjectTypeDeleteAll);
    trace.info(textCallObjectTypeDeleteAll);
    CSGObjectAccessCallback callback(this, handlerObjectTypeDeleteAll);
    return executeCall(createCall(callObjectTypeDeleteAll), cookie, callback);
}

int CSGObjectAccessApi::Call_ObjectType_Delete(const int &objectTypeId, int cookie)
{
    CHBTrace trace(&traceCallObjectTypeDelete);
    trace.info(textCallObjectTypeDelete);
    CSGObjectAccessCallback callback(this, handlerObjectTypeDelete);
    CGcfMessage *call = createCall(callObjectTypeDelete);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameObjectTypeId, objectTypeId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_ObjectType_Add(const CHBString &objectType, int cookie)
{
    CHBTrace trace(&traceCallObjectTypeAdd);
    trace.info(textCallObjectTypeAdd);
    CSGObjectAccessCallback callback(this, handlerObjectTypeAdd);
    CGcfMessage *call = createCall(callObjectTypeAdd);
    if (call) {
        bool ok = true;
        ok = ok && call->setString(nameObjectType, objectType);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_ObjectType_Get(const int &objectTypeId, int cookie)
{
    CHBTrace trace(&traceCallObjectTypeGet);
    trace.info(textCallObjectTypeGet);
    CSGObjectAccessCallback callback(this, handlerObjectTypeGet);
    CGcfMessage *call = createCall(callObjectTypeGet);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameObjectTypeId, objectTypeId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_ObjectType_GetIDs(const int &maxCount, const int &tag, int cookie)
{
    CHBTrace trace(&traceCallObjectTypeGetIDs);
    trace.info(textCallObjectTypeGetIDs);
    CSGObjectAccessCallback callback(this, handlerObjectTypeGetIDs);
    CGcfMessage *call = createCall(callObjectTypeGetIDs);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameMaxCount, maxCount);
        ok = ok && call->setInt(nameTag, tag);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_ObjectType_GetCount(int cookie)
{
    CHBTrace trace(&traceCallObjectTypeGetCount);
    trace.info(textCallObjectTypeGetCount);
    CSGObjectAccessCallback callback(this, handlerObjectTypeGetCount);
    return executeCall(createCall(callObjectTypeGetCount), cookie, callback);
}

int CSGObjectAccessApi::Call_DevProp_DeleteAll(const int &deviceId, int cookie)
{
    CHBTrace trace(&traceCallDevPropDeleteAll);
    trace.info(textCallDevPropDeleteAll);
    CSGObjectAccessCallback callback(this, handlerDevPropDeleteAll);
    CGcfMessage *call = createCall(callDevPropDeleteAll);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDeviceId, deviceId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevProp_Delete(const int &devicePropertyId, int cookie)
{
    CHBTrace trace(&traceCallDevPropDelete);
    trace.info(textCallDevPropDelete);
    CSGObjectAccessCallback callback(this, handlerDevPropDelete);
    CGcfMessage *call = createCall(callDevPropDelete);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDevicePropertyId, devicePropertyId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevProp_Get(const int &devicePropertyId, int cookie)
{
    CHBTrace trace(&traceCallDevPropGet);
    trace.info(textCallDevPropGet);
    CSGObjectAccessCallback callback(this, handlerDevPropGet);
    CGcfMessage *call = createCall(callDevPropGet);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDevicePropertyId, devicePropertyId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevProp_GetIDs(const int &deviceId, const int &maxCount, const int &tag, int cookie)
{
    CHBTrace trace(&traceCallDevPropGetIDs);
    trace.info(textCallDevPropGetIDs);
    CSGObjectAccessCallback callback(this, handlerDevPropGetIDs);
    CGcfMessage *call = createCall(callDevPropGetIDs);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDeviceId, deviceId);
        ok = ok && call->setInt(nameMaxCount, maxCount);
        ok = ok && call->setInt(nameTag, tag);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevProp_GetCount(const int &deviceId, int cookie)
{
    CHBTrace trace(&traceCallDevPropGetCount);
    trace.info(textCallDevPropGetCount);
    CSGObjectAccessCallback callback(this, handlerDevPropGetCount);
    CGcfMessage *call = createCall(callDevPropGetCount);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDeviceId, deviceId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_Device_DeleteAll(const int &devGroupId, int cookie)
{
    CHBTrace trace(&traceCallDeviceDeleteAll);
    trace.info(textCallDeviceDeleteAll);
    CSGObjectAccessCallback callback(this, handlerDeviceDeleteAll);
    CGcfMessage *call = createCall(callDeviceDeleteAll);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDevGroupId, devGroupId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_Device_Delete(const int &deviceId, int cookie)
{
    CHBTrace trace(&traceCallDeviceDelete);
    trace.info(textCallDeviceDelete);
    CSGObjectAccessCallback callback(this, handlerDeviceDelete);
    CGcfMessage *call = createCall(callDeviceDelete);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDeviceId, deviceId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_Device_Get(const int &deviceId, int cookie)
{
    CHBTrace trace(&traceCallDeviceGet);
    trace.info(textCallDeviceGet);
    CSGObjectAccessCallback callback(this, handlerDeviceGet);
    CGcfMessage *call = createCall(callDeviceGet);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDeviceId, deviceId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_Device_GetIDs(const int &devGroupId, const int &maxCount, const int &tag, int cookie)
{
    CHBTrace trace(&traceCallDeviceGetIDs);
    trace.info(textCallDeviceGetIDs);
    CSGObjectAccessCallback callback(this, handlerDeviceGetIDs);
    CGcfMessage *call = createCall(callDeviceGetIDs);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDevGroupId, devGroupId);
        ok = ok && call->setInt(nameMaxCount, maxCount);
        ok = ok && call->setInt(nameTag, tag);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_Device_GetCount(const int &devGroupId, int cookie)
{
    CHBTrace trace(&traceCallDeviceGetCount);
    trace.info(textCallDeviceGetCount);
    CSGObjectAccessCallback callback(this, handlerDeviceGetCount);
    CGcfMessage *call = createCall(callDeviceGetCount);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDevGroupId, devGroupId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevGroup_Add(const CHBString &devGroup, int cookie)
{
    CHBTrace trace(&traceCallDevGroupAdd);
    trace.info(textCallDevGroupAdd);
    CSGObjectAccessCallback callback(this, handlerDevGroupAdd);
    CGcfMessage *call = createCall(callDevGroupAdd);
    if (call) {
        bool ok = true;
        ok = ok && call->setString(nameDevGroup, devGroup);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevGroup_DeleteAll(int cookie)
{
    CHBTrace trace(&traceCallDevGroupDeleteAll);
    trace.info(textCallDevGroupDeleteAll);
    CSGObjectAccessCallback callback(this, handlerDevGroupDeleteAll);
    return executeCall(createCall(callDevGroupDeleteAll), cookie, callback);
}

int CSGObjectAccessApi::Call_DevGroup_Delete(const int &devGroupId, int cookie)
{
    CHBTrace trace(&traceCallDevGroupDelete);
    trace.info(textCallDevGroupDelete);
    CSGObjectAccessCallback callback(this, handlerDevGroupDelete);
    CGcfMessage *call = createCall(callDevGroupDelete);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDevGroupId, devGroupId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevGroup_GetID(const CHBString &devGroup, int cookie)
{
    CHBTrace trace(&traceCallDevGroupGetID);
    trace.info(textCallDevGroupGetID);
    CSGObjectAccessCallback callback(this, handlerDevGroupGetID);
    CGcfMessage *call = createCall(callDevGroupGetID);
    if (call) {
        bool ok = true;
        ok = ok && call->setString(nameDevGroup, devGroup);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevGroup_Get(const int &devGroupId, int cookie)
{
    CHBTrace trace(&traceCallDevGroupGet);
    trace.info(textCallDevGroupGet);
    CSGObjectAccessCallback callback(this, handlerDevGroupGet);
    CGcfMessage *call = createCall(callDevGroupGet);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameDevGroupId, devGroupId);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevGroup_GetIDs(const int &maxCount, const int &tag, int cookie)
{
    CHBTrace trace(&traceCallDevGroupGetIDs);
    trace.info(textCallDevGroupGetIDs);
    CSGObjectAccessCallback callback(this, handlerDevGroupGetIDs);
    CGcfMessage *call = createCall(callDevGroupGetIDs);
    if (call) {
        bool ok = true;
        ok = ok && call->setInt(nameMaxCount, maxCount);
        ok = ok && call->setInt(nameTag, tag);
        if (!ok) {
            delete call;
            call = 0;
        }
    }
    return executeCall(call, cookie, callback);
}

int CSGObjectAccessApi::Call_DevGroup_GetCount(int cookie)
{
    CHBTrace trace(&traceCallDevGroupGetCount);
    trace.info(textCallDevGroupGetCount);
    CSGObjectAccessCallback callback(this, handlerDevGroupGetCount);
    return executeCall(createCall(callDevGroupGetCount), cookie, callback);
}

int CSGObjectAccessApi::Call_Compress(int cookie)
{
    CHBTrace trace(&traceCallCompress);
    trace.info(textCallCompress);
    CSGObjectAccessCallback callback(this, handlerCompress);
    return executeCall(createCall(callCompress), cookie, callback);
}

int CSGObjectAccessApi::Call_GetStatus(int cookie)
{
    CHBTrace trace(&traceCallGetStatus);
    trace.info(textCallGetStatus);
    CSGObjectAccessCallback callback(this, handlerGetStatus);
    return executeCall(createCall(callGetStatus), cookie, callback);
}
