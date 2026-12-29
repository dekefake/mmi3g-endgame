/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/bt */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN31Cprompt_PlayTTSDomainPrepareMsgC1EP31Cprompt_PlayTTSDomainPrepareApi13CBSSMessageId=0x08488070 _ZN28Cprompt_TTSGetParamDomainMsgC1EP28Cprompt_TTSGetParamDomainApi13CBSSMessageId=0x08488070 _ZN24Cprompt_PlayTTSDomainMsgC1EP24Cprompt_PlayTTSDomainApi13CBSSMessageId=0x08488070 _ZN20COICmplx_GetEqualMsgC1EP20COICmplx_GetEqualApi13CBSSMessageId=0x08498dcc _ZN23COICmplx_DeleteEqualMsgC1EP23COICmplx_DeleteEqualApi13CBSSMessageId=0x08498dcc _ZN18COICmplx_DeleteMsgC1EP18COICmplx_DeleteApi13CBSSMessageId=0x08498dcc _ZN15COICmplx_GetMsgC1EP15COICmplx_GetApi13CBSSMessageId=0x08498dcc _ZN18COICmplx_GetIDsMsgC1EP18COICmplx_GetIDsApi13CBSSMessageId=0x08498dcc _ZN20COICmplx_GetCountMsgC1EP20COICmplx_GetCountApi13CBSSMessageId=0x08498dcc _ZN20CObject_DeleteAllMsgC1EP20CObject_DeleteAllApi13CBSSMessageId=0x08498dcc _ZN19CObject_GetCountMsgC1EP19CObject_GetCountApi13CBSSMessageId=0x08498dcc _ZN25Cprompt_TTSDomainFlushMsgC1EP25Cprompt_TTSDomainFlushApi13CBSSMessageId=0x08488070 _ZN32Cprompt_PlayTTSDomainPreparedMsgC1EP32Cprompt_PlayTTSDomainPreparedApi13CBSSMessageId=0x08488070 _ZN18CObjectType_SetMsgC1EP18CObjectType_SetApi13CBSSMessageId=0x08498dcc _ZN15CDevProp_SetMsgC1EP15CDevProp_SetApi13CBSSMessageId=0x08498dcc _ZN26CDevProp_GetValueByNameMsgC1EP26CDevProp_GetValueByNameApi13CBSSMessageId=0x08498dcc _ZN16CDevGroup_SetMsgC1EP16CDevGroup_SetApi13CBSSMessageId=0x08498dcc _ZN12CWriteSCAMsgC1EP12CWriteSCAApi13CBSSMessageId=0x084a2588 _ZN26COICmplx_GetEqualFieldsMsgC1EP26COICmplx_GetEqualFieldsApi13CBSSMessageId=0x08498dcc _ZN15COICmplx_AddMsgC1EP15COICmplx_AddApi13CBSSMessageId=0x08498dcc _ZN15COICmplx_SetMsgC1EP15COICmplx_SetApi13CBSSMessageId=0x08498dcc _ZN32CObject_SectionCalcOfHashcodeMsgC1EP32CObject_SectionCalcOfHashcodeApi13CBSSMessageId=0x08498dcc _ZN14CObject_SetMsgC1EP14CObject_SetApi13CBSSMessageId=0x08498dcc _ZN15CDevProp_AddMsgC1EP15CDevProp_AddApi13CBSSMessageId=0x08498dcc _ZN14CDevice_AddMsgC1EP14CDevice_AddApi13CBSSMessageId=0x08498dcc _ZN14CDevice_SetMsgC1EP14CDevice_SetApi13CBSSMessageId=0x08498dcc _ZN28Cprompt_TTSSetParamDomainMsgC1EP28Cprompt_TTSSetParamDomainApi13CBSSMessageId=0x08488070 _ZN17CObject_GetIDsMsgC1EP17CObject_GetIDsApi13CBSSMessageId=0x08498dcc _ZN22COpenGPRSConnectionMsgC1EP22COpenGPRSConnectionApi13CBSSMessageId=0x0849eeb8 _ZN21COpenCSDConnectionMsgC1EP21COpenCSDConnectionApi13CBSSMessageId=0x0849eeb8 _ZN12CDownloadMsgC1EP12CDownloadApi13CBSSMessageId=0x084a2588 _ZN14CDownloadParamC1ERK13SDownloadArgX=0x084a4754 _ZN14CDownloadParamD1Ev=0x084a2c18 _ZN10CSwitchMsgC1EP10CSwitchApi13CBSSMessageId=0x084a2588 _ZN12CSwitchParamC1ERK11SSwitchArgX=0x084a4754 _ZN12CSwitchParamD1Ev=0x084a2c18 _ZN24CGetStoragePropertiesMsgC1EP24CGetStoragePropertiesApi13CBSSMessageId=0x084a2588 _ZN26CGetStoragePropertiesParamC1ERK25SGetStoragePropertiesArgX=0x084a4754 _ZN26CGetStoragePropertiesParamD1Ev=0x084a2c18 _ZN12CSwitch_2MsgC1EP12CSwitch_2Api13CBSSMessageId=0x084be644 _ZN14CSwitch_2ParamC1ERK13SSwitch_2ArgX=0x084c05a8 _ZN14CSwitch_2ParamD1Ev=0x084beb08 _ZN14CDownload_2MsgC1EP14CDownload_2Api13CBSSMessageId=0x084be644 _ZN16CDownload_2ParamC1ERK15SDownload_2ArgX=0x084c05a8 _ZN16CDownload_2ParamD1Ev=0x084beb08 */
#pragma interface
#include "CHBTrace.h"
#include "CHBString.h"
#include "CSGBluetoothApi.h"

extern const CHBTraceInfo s_prompt_PlayTTSDomainPrepare_trace __asm__("d_09cdcef0");
extern const char s_prompt_PlayTTSDomainPrepare_msg[] __asm__("s_09522bfc");
extern const CBSSMessageId s_prompt_PlayTTSDomainPrepare_id __asm__("d_09522c34");
extern const char s_prompt_PlayTTSDomainPrepare_name[] __asm__("s_09522c3c");
extern const char s_prompt_PlayTTSDomainPrepare_argA[] __asm__("s_09522b94");
extern const char s_prompt_PlayTTSDomainPrepare_argB[] __asm__("s_09522c58");
class Cprompt_PlayTTSDomainPrepareApi;
class Cprompt_PlayTTSDomainPrepareMsg {
public:
    Cprompt_PlayTTSDomainPrepareMsg(Cprompt_PlayTTSDomainPrepareApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class Cprompt_PlayTTSDomainPrepareApi {
public:
    int call_prompt_PlayTTSDomainPrepare(const CHBString &a, const CHBString &b, int c) __asm__("FUN_08488254");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, Cprompt_PlayTTSDomainPrepareMsg *msg) __asm__("FUN_08f735c8");
};

int Cprompt_PlayTTSDomainPrepareApi::call_prompt_PlayTTSDomainPrepare(const CHBString &a, const CHBString &b, int c)
{
    CHBTrace trace(&s_prompt_PlayTTSDomainPrepare_trace);
    trace.info(s_prompt_PlayTTSDomainPrepare_msg);
    Cprompt_PlayTTSDomainPrepareMsg msg(this, s_prompt_PlayTTSDomainPrepare_id);
    CBSSHandle *handle = lookup(s_prompt_PlayTTSDomainPrepare_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->check(s_prompt_PlayTTSDomainPrepare_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->check(s_prompt_PlayTTSDomainPrepare_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_prompt_TTSGetParamDomain_trace __asm__("d_09cdcf50");
extern const char s_prompt_TTSGetParamDomain_msg[] __asm__("s_09522d20");
extern const CBSSMessageId s_prompt_TTSGetParamDomain_id __asm__("d_09522d54");
extern const char s_prompt_TTSGetParamDomain_name[] __asm__("s_09522d5c");
extern const char s_prompt_TTSGetParamDomain_argA[] __asm__("s_09522b94");
extern const char s_prompt_TTSGetParamDomain_argB[] __asm__("s_09522d78");
class Cprompt_TTSGetParamDomainApi;
class Cprompt_TTSGetParamDomainMsg {
public:
    Cprompt_TTSGetParamDomainMsg(Cprompt_TTSGetParamDomainApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class Cprompt_TTSGetParamDomainApi {
public:
    int call_prompt_TTSGetParamDomain(const CHBString &a, const CHBString &b, int c) __asm__("FUN_084884ac");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, Cprompt_TTSGetParamDomainMsg *msg) __asm__("FUN_08f735c8");
};

int Cprompt_TTSGetParamDomainApi::call_prompt_TTSGetParamDomain(const CHBString &a, const CHBString &b, int c)
{
    CHBTrace trace(&s_prompt_TTSGetParamDomain_trace);
    trace.info(s_prompt_TTSGetParamDomain_msg);
    Cprompt_TTSGetParamDomainMsg msg(this, s_prompt_TTSGetParamDomain_id);
    CBSSHandle *handle = lookup(s_prompt_TTSGetParamDomain_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->check(s_prompt_TTSGetParamDomain_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->check(s_prompt_TTSGetParamDomain_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_prompt_PlayTTSDomain_trace __asm__("d_09cdcf98");
extern const char s_prompt_PlayTTSDomain_msg[] __asm__("s_09522ddc");
extern const CBSSMessageId s_prompt_PlayTTSDomain_id __asm__("d_09522e0c");
extern const char s_prompt_PlayTTSDomain_name[] __asm__("s_09522e14");
extern const char s_prompt_PlayTTSDomain_argA[] __asm__("s_09522b94");
extern const char s_prompt_PlayTTSDomain_argB[] __asm__("s_09522c58");
class Cprompt_PlayTTSDomainApi;
class Cprompt_PlayTTSDomainMsg {
public:
    Cprompt_PlayTTSDomainMsg(Cprompt_PlayTTSDomainApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class Cprompt_PlayTTSDomainApi {
public:
    int call_prompt_PlayTTSDomain(const CHBString &a, const CHBString &b, int c) __asm__("FUN_08488684");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, Cprompt_PlayTTSDomainMsg *msg) __asm__("FUN_08f735c8");
};

int Cprompt_PlayTTSDomainApi::call_prompt_PlayTTSDomain(const CHBString &a, const CHBString &b, int c)
{
    CHBTrace trace(&s_prompt_PlayTTSDomain_trace);
    trace.info(s_prompt_PlayTTSDomain_msg);
    Cprompt_PlayTTSDomainMsg msg(this, s_prompt_PlayTTSDomain_id);
    CBSSHandle *handle = lookup(s_prompt_PlayTTSDomain_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->check(s_prompt_PlayTTSDomain_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->check(s_prompt_PlayTTSDomain_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_OICmplx_GetEqual_trace __asm__("d_09cdd4cc");
extern const char s_OICmplx_GetEqual_msg[] __asm__("s_09526e94");
extern const CBSSMessageId s_OICmplx_GetEqual_id __asm__("d_09526ec0");
extern const char s_OICmplx_GetEqual_name[] __asm__("s_09526ec8");
extern const char s_OICmplx_GetEqual_argA[] __asm__("s_095255ec");
extern const char s_OICmplx_GetEqual_argB[] __asm__("s_09526e74");
class COICmplx_GetEqualApi;
class COICmplx_GetEqualMsg {
public:
    COICmplx_GetEqualMsg(COICmplx_GetEqualApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COICmplx_GetEqualApi {
public:
    int call_OICmplx_GetEqual(const int &a, const int &b, int c) __asm__("FUN_08498ee4");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, COICmplx_GetEqualMsg *msg) __asm__("FUN_08f735c8");
};

int COICmplx_GetEqualApi::call_OICmplx_GetEqual(const int &a, const int &b, int c)
{
    CHBTrace trace(&s_OICmplx_GetEqual_trace);
    trace.info(s_OICmplx_GetEqual_msg);
    COICmplx_GetEqualMsg msg(this, s_OICmplx_GetEqual_id);
    CBSSHandle *handle = lookup(s_OICmplx_GetEqual_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkInt(s_OICmplx_GetEqual_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkInt(s_OICmplx_GetEqual_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_OICmplx_DeleteEqual_trace __asm__("d_09cdd514");
extern const char s_OICmplx_DeleteEqual_msg[] __asm__("s_09526f6c");
extern const CBSSMessageId s_OICmplx_DeleteEqual_id __asm__("d_09526f9c");
extern const char s_OICmplx_DeleteEqual_name[] __asm__("s_09526fa4");
extern const char s_OICmplx_DeleteEqual_argA[] __asm__("s_095255ec");
extern const char s_OICmplx_DeleteEqual_argB[] __asm__("s_09526e74");
class COICmplx_DeleteEqualApi;
class COICmplx_DeleteEqualMsg {
public:
    COICmplx_DeleteEqualMsg(COICmplx_DeleteEqualApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COICmplx_DeleteEqualApi {
public:
    int call_OICmplx_DeleteEqual(const int &a, const int &b, int c) __asm__("FUN_0849913c");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, COICmplx_DeleteEqualMsg *msg) __asm__("FUN_08f735c8");
};

int COICmplx_DeleteEqualApi::call_OICmplx_DeleteEqual(const int &a, const int &b, int c)
{
    CHBTrace trace(&s_OICmplx_DeleteEqual_trace);
    trace.info(s_OICmplx_DeleteEqual_msg);
    COICmplx_DeleteEqualMsg msg(this, s_OICmplx_DeleteEqual_id);
    CBSSHandle *handle = lookup(s_OICmplx_DeleteEqual_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkInt(s_OICmplx_DeleteEqual_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkInt(s_OICmplx_DeleteEqual_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_OICmplx_Delete_trace __asm__("d_09cdd52c");
extern const char s_OICmplx_Delete_msg[] __asm__("s_09526fbc");
extern const CBSSMessageId s_OICmplx_Delete_id __asm__("d_09526fe8");
extern const char s_OICmplx_Delete_name[] __asm__("s_09526ff0");
extern const char s_OICmplx_Delete_argA[] __asm__("s_0952587c");
extern const char s_OICmplx_Delete_argB[] __asm__("s_09526e74");
class COICmplx_DeleteApi;
class COICmplx_DeleteMsg {
public:
    COICmplx_DeleteMsg(COICmplx_DeleteApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COICmplx_DeleteApi {
public:
    int call_OICmplx_Delete(const int &a, const int &b, int c) __asm__("FUN_0849921c");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, COICmplx_DeleteMsg *msg) __asm__("FUN_08f735c8");
};

int COICmplx_DeleteApi::call_OICmplx_Delete(const int &a, const int &b, int c)
{
    CHBTrace trace(&s_OICmplx_Delete_trace);
    trace.info(s_OICmplx_Delete_msg);
    COICmplx_DeleteMsg msg(this, s_OICmplx_Delete_id);
    CBSSHandle *handle = lookup(s_OICmplx_Delete_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkInt(s_OICmplx_Delete_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkInt(s_OICmplx_Delete_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_OICmplx_Get_trace __asm__("d_09cdd58c");
extern const char s_OICmplx_Get_msg[] __asm__("s_095270e0");
extern const CBSSMessageId s_OICmplx_Get_id __asm__("d_09527108");
extern const char s_OICmplx_Get_name[] __asm__("s_09527110");
extern const char s_OICmplx_Get_argA[] __asm__("s_0952587c");
extern const char s_OICmplx_Get_argB[] __asm__("s_09526e74");
class COICmplx_GetApi;
class COICmplx_GetMsg {
public:
    COICmplx_GetMsg(COICmplx_GetApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COICmplx_GetApi {
public:
    int call_OICmplx_Get(const int &a, const int &b, int c) __asm__("FUN_0849960c");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, COICmplx_GetMsg *msg) __asm__("FUN_08f735c8");
};

int COICmplx_GetApi::call_OICmplx_Get(const int &a, const int &b, int c)
{
    CHBTrace trace(&s_OICmplx_Get_trace);
    trace.info(s_OICmplx_Get_msg);
    COICmplx_GetMsg msg(this, s_OICmplx_Get_id);
    CBSSHandle *handle = lookup(s_OICmplx_Get_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkInt(s_OICmplx_Get_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkInt(s_OICmplx_Get_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_OICmplx_GetIDs_trace __asm__("d_09cdd5a4");
extern const char s_OICmplx_GetIDs_msg[] __asm__("s_09527120");
extern const CBSSMessageId s_OICmplx_GetIDs_id __asm__("d_0952714c");
extern const char s_OICmplx_GetIDs_name[] __asm__("s_09527154");
extern const char s_OICmplx_GetIDs_argA[] __asm__("s_095255ec");
extern const char s_OICmplx_GetIDs_argB[] __asm__("s_09526e74");
class COICmplx_GetIDsApi;
class COICmplx_GetIDsMsg {
public:
    COICmplx_GetIDsMsg(COICmplx_GetIDsApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COICmplx_GetIDsApi {
public:
    int call_OICmplx_GetIDs(const int &a, const int &b, int c) __asm__("FUN_084996ec");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, COICmplx_GetIDsMsg *msg) __asm__("FUN_08f735c8");
};

int COICmplx_GetIDsApi::call_OICmplx_GetIDs(const int &a, const int &b, int c)
{
    CHBTrace trace(&s_OICmplx_GetIDs_trace);
    trace.info(s_OICmplx_GetIDs_msg);
    COICmplx_GetIDsMsg msg(this, s_OICmplx_GetIDs_id);
    CBSSHandle *handle = lookup(s_OICmplx_GetIDs_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkInt(s_OICmplx_GetIDs_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkInt(s_OICmplx_GetIDs_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_OICmplx_GetCount_trace __asm__("d_09cdd5bc");
extern const char s_OICmplx_GetCount_msg[] __asm__("s_09527164");
extern const CBSSMessageId s_OICmplx_GetCount_id __asm__("d_09527190");
extern const char s_OICmplx_GetCount_name[] __asm__("s_09527198");
extern const char s_OICmplx_GetCount_argA[] __asm__("s_095255ec");
extern const char s_OICmplx_GetCount_argB[] __asm__("s_09526e74");
class COICmplx_GetCountApi;
class COICmplx_GetCountMsg {
public:
    COICmplx_GetCountMsg(COICmplx_GetCountApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COICmplx_GetCountApi {
public:
    int call_OICmplx_GetCount(const int &a, const int &b, int c) __asm__("FUN_084997cc");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, COICmplx_GetCountMsg *msg) __asm__("FUN_08f735c8");
};

int COICmplx_GetCountApi::call_OICmplx_GetCount(const int &a, const int &b, int c)
{
    CHBTrace trace(&s_OICmplx_GetCount_trace);
    trace.info(s_OICmplx_GetCount_msg);
    COICmplx_GetCountMsg msg(this, s_OICmplx_GetCount_id);
    CBSSHandle *handle = lookup(s_OICmplx_GetCount_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkInt(s_OICmplx_GetCount_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkInt(s_OICmplx_GetCount_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_Object_DeleteAll_trace __asm__("d_09cdd64c");
extern const char s_Object_DeleteAll_msg[] __asm__("s_09527350");
extern const CBSSMessageId s_Object_DeleteAll_id __asm__("d_0952737c");
extern const char s_Object_DeleteAll_name[] __asm__("s_09527384");
extern const char s_Object_DeleteAll_argA[] __asm__("s_09525074");
extern const char s_Object_DeleteAll_argB[] __asm__("s_09525440");
class CObject_DeleteAllApi;
class CObject_DeleteAllMsg {
public:
    CObject_DeleteAllMsg(CObject_DeleteAllApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CObject_DeleteAllApi {
public:
    int call_Object_DeleteAll(const int &a, const int &b, int c) __asm__("FUN_08499c38");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, CObject_DeleteAllMsg *msg) __asm__("FUN_08f735c8");
};

int CObject_DeleteAllApi::call_Object_DeleteAll(const int &a, const int &b, int c)
{
    CHBTrace trace(&s_Object_DeleteAll_trace);
    trace.info(s_Object_DeleteAll_msg);
    CObject_DeleteAllMsg msg(this, s_Object_DeleteAll_id);
    CBSSHandle *handle = lookup(s_Object_DeleteAll_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkInt(s_Object_DeleteAll_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkInt(s_Object_DeleteAll_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_Object_GetCount_trace __asm__("d_09cdd6dc");
extern const char s_Object_GetCount_msg[] __asm__("s_095274d4");
extern const CBSSMessageId s_Object_GetCount_id __asm__("d_09527500");
extern const char s_Object_GetCount_name[] __asm__("s_09527508");
extern const char s_Object_GetCount_argA[] __asm__("s_09525074");
extern const char s_Object_GetCount_argB[] __asm__("s_09525440");
class CObject_GetCountApi;
class CObject_GetCountMsg {
public:
    CObject_GetCountMsg(CObject_GetCountApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CObject_GetCountApi {
public:
    int call_Object_GetCount(const int &a, const int &b, int c) __asm__("FUN_0849a1b0");
private:
    CBSSHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CBSSHandle *handle, int a, CObject_GetCountMsg *msg) __asm__("FUN_08f735c8");
};

int CObject_GetCountApi::call_Object_GetCount(const int &a, const int &b, int c)
{
    CHBTrace trace(&s_Object_GetCount_trace);
    trace.info(s_Object_GetCount_msg);
    CObject_GetCountMsg msg(this, s_Object_GetCount_id);
    CBSSHandle *handle = lookup(s_Object_GetCount_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkInt(s_Object_GetCount_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkInt(s_Object_GetCount_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_prompt_TTSDomainFlush_trace __asm__("d_09cdcec0");
extern const char s_prompt_TTSDomainFlush_msg[] __asm__("s_09522b40");
extern const CBSSMessageId s_prompt_TTSDomainFlush_id __asm__("d_09522b74");
extern const char s_prompt_TTSDomainFlush_name[] __asm__("s_09522b7c");
extern const char s_prompt_TTSDomainFlush_argA[] __asm__("s_09522b94");
extern const char s_prompt_TTSDomainFlush_argB[] __asm__("s_09522a6c");
struct Sprompt_TTSDomainFlushArgX;
struct Sprompt_TTSDomainFlushArgY;
class Cprompt_TTSDomainFlushHandle {
public:
    virtual ~Cprompt_TTSDomainFlushHandle();
    int checkA(const char *name, const Sprompt_TTSDomainFlushArgX &a) __asm__("FUN_08f71680");
    int checkB(const char *name, const Sprompt_TTSDomainFlushArgY &a) __asm__("FUN_08f716c8");
};
class Cprompt_TTSDomainFlushApi;
class Cprompt_TTSDomainFlushMsg {
public:
    Cprompt_TTSDomainFlushMsg(Cprompt_TTSDomainFlushApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class Cprompt_TTSDomainFlushApi {
public:
    int call_prompt_TTSDomainFlush(const Sprompt_TTSDomainFlushArgX &a, const Sprompt_TTSDomainFlushArgY &b, int c) __asm__("FUN_0848808c");
private:
    Cprompt_TTSDomainFlushHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(Cprompt_TTSDomainFlushHandle *handle, int a, Cprompt_TTSDomainFlushMsg *msg) __asm__("FUN_08f735c8");
};

int Cprompt_TTSDomainFlushApi::call_prompt_TTSDomainFlush(const Sprompt_TTSDomainFlushArgX &a, const Sprompt_TTSDomainFlushArgY &b, int c)
{
    CHBTrace trace(&s_prompt_TTSDomainFlush_trace);
    trace.info(s_prompt_TTSDomainFlush_msg);
    Cprompt_TTSDomainFlushMsg msg(this, s_prompt_TTSDomainFlush_id);
    Cprompt_TTSDomainFlushHandle *handle = lookup(s_prompt_TTSDomainFlush_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_prompt_TTSDomainFlush_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkB(s_prompt_TTSDomainFlush_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_prompt_PlayTTSDomainPrepared_trace __asm__("d_09cdced8");
extern const char s_prompt_PlayTTSDomainPrepared_msg[] __asm__("s_09522b9c");
extern const CBSSMessageId s_prompt_PlayTTSDomainPrepared_id __asm__("d_09522bd4");
extern const char s_prompt_PlayTTSDomainPrepared_name[] __asm__("s_09522bdc");
extern const char s_prompt_PlayTTSDomainPrepared_argA[] __asm__("s_09522b94");
extern const char s_prompt_PlayTTSDomainPrepared_argB[] __asm__("s_09522a6c");
struct Sprompt_PlayTTSDomainPreparedArgX;
struct Sprompt_PlayTTSDomainPreparedArgY;
class Cprompt_PlayTTSDomainPreparedHandle {
public:
    virtual ~Cprompt_PlayTTSDomainPreparedHandle();
    int checkA(const char *name, const Sprompt_PlayTTSDomainPreparedArgX &a) __asm__("FUN_08f71680");
    int checkB(const char *name, const Sprompt_PlayTTSDomainPreparedArgY &a) __asm__("FUN_08f716c8");
};
class Cprompt_PlayTTSDomainPreparedApi;
class Cprompt_PlayTTSDomainPreparedMsg {
public:
    Cprompt_PlayTTSDomainPreparedMsg(Cprompt_PlayTTSDomainPreparedApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class Cprompt_PlayTTSDomainPreparedApi {
public:
    int call_prompt_PlayTTSDomainPrepared(const Sprompt_PlayTTSDomainPreparedArgX &a, const Sprompt_PlayTTSDomainPreparedArgY &b, int c) __asm__("FUN_08488170");
private:
    Cprompt_PlayTTSDomainPreparedHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(Cprompt_PlayTTSDomainPreparedHandle *handle, int a, Cprompt_PlayTTSDomainPreparedMsg *msg) __asm__("FUN_08f735c8");
};

int Cprompt_PlayTTSDomainPreparedApi::call_prompt_PlayTTSDomainPrepared(const Sprompt_PlayTTSDomainPreparedArgX &a, const Sprompt_PlayTTSDomainPreparedArgY &b, int c)
{
    CHBTrace trace(&s_prompt_PlayTTSDomainPrepared_trace);
    trace.info(s_prompt_PlayTTSDomainPrepared_msg);
    Cprompt_PlayTTSDomainPreparedMsg msg(this, s_prompt_PlayTTSDomainPrepared_id);
    Cprompt_PlayTTSDomainPreparedHandle *handle = lookup(s_prompt_PlayTTSDomainPrepared_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_prompt_PlayTTSDomainPrepared_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkB(s_prompt_PlayTTSDomainPrepared_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_ObjectType_Set_trace __asm__("d_09cdd73c");
extern const char s_ObjectType_Set_msg[] __asm__("s_095275fc");
extern const CBSSMessageId s_ObjectType_Set_id __asm__("d_09527628");
extern const char s_ObjectType_Set_name[] __asm__("s_09527630");
extern const char s_ObjectType_Set_argA[] __asm__("s_09525440");
extern const char s_ObjectType_Set_argB[] __asm__("s_095253ac");
struct SObjectType_SetArgX;
struct SObjectType_SetArgY;
class CObjectType_SetHandle {
public:
    virtual ~CObjectType_SetHandle();
    int checkA(const char *name, const SObjectType_SetArgX &a) __asm__("FUN_08f716c8");
    int checkB(const char *name, const SObjectType_SetArgY &a) __asm__("FUN_08f71680");
};
class CObjectType_SetApi;
class CObjectType_SetMsg {
public:
    CObjectType_SetMsg(CObjectType_SetApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CObjectType_SetApi {
public:
    int call_ObjectType_Set(const SObjectType_SetArgX &a, const SObjectType_SetArgY &b, int c) __asm__("FUN_0849a494");
private:
    CObjectType_SetHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CObjectType_SetHandle *handle, int a, CObjectType_SetMsg *msg) __asm__("FUN_08f735c8");
};

int CObjectType_SetApi::call_ObjectType_Set(const SObjectType_SetArgX &a, const SObjectType_SetArgY &b, int c)
{
    CHBTrace trace(&s_ObjectType_Set_trace);
    trace.info(s_ObjectType_Set_msg);
    CObjectType_SetMsg msg(this, s_ObjectType_Set_id);
    CObjectType_SetHandle *handle = lookup(s_ObjectType_Set_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_ObjectType_Set_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkB(s_ObjectType_Set_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_DevProp_Set_trace __asm__("d_09cdd7e4");
extern const char s_DevProp_Set_msg[] __asm__("s_095277f0");
extern const CBSSMessageId s_DevProp_Set_id __asm__("d_09527818");
extern const char s_DevProp_Set_name[] __asm__("s_09527820");
extern const char s_DevProp_Set_argA[] __asm__("s_09525284");
extern const char s_DevProp_Set_argB[] __asm__("s_09527830");
struct SDevProp_SetArgX;
struct SDevProp_SetArgY;
class CDevProp_SetHandle {
public:
    virtual ~CDevProp_SetHandle();
    int checkA(const char *name, const SDevProp_SetArgX &a) __asm__("FUN_08f716c8");
    int checkB(const char *name, const SDevProp_SetArgY &a) __asm__("FUN_08f71680");
};
class CDevProp_SetApi;
class CDevProp_SetMsg {
public:
    CDevProp_SetMsg(CDevProp_SetApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CDevProp_SetApi {
public:
    int call_DevProp_Set(const SDevProp_SetArgX &a, const SDevProp_SetArgY &b, int c) __asm__("FUN_0849aa18");
private:
    CDevProp_SetHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CDevProp_SetHandle *handle, int a, CDevProp_SetMsg *msg) __asm__("FUN_08f735c8");
};

int CDevProp_SetApi::call_DevProp_Set(const SDevProp_SetArgX &a, const SDevProp_SetArgY &b, int c)
{
    CHBTrace trace(&s_DevProp_Set_trace);
    trace.info(s_DevProp_Set_msg);
    CDevProp_SetMsg msg(this, s_DevProp_Set_id);
    CDevProp_SetHandle *handle = lookup(s_DevProp_Set_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_DevProp_Set_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkB(s_DevProp_Set_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_DevProp_GetValueByName_trace __asm__("d_09cdd7fc");
extern const char s_DevProp_GetValueByName_msg[] __asm__("s_09527840");
extern const CBSSMessageId s_DevProp_GetValueByName_id __asm__("d_09527874");
extern const char s_DevProp_GetValueByName_name[] __asm__("s_0952787c");
extern const char s_DevProp_GetValueByName_argA[] __asm__("s_09525074");
extern const char s_DevProp_GetValueByName_argB[] __asm__("s_09525188");
struct SDevProp_GetValueByNameArgX;
struct SDevProp_GetValueByNameArgY;
class CDevProp_GetValueByNameHandle {
public:
    virtual ~CDevProp_GetValueByNameHandle();
    int checkA(const char *name, const SDevProp_GetValueByNameArgX &a) __asm__("FUN_08f716c8");
    int checkB(const char *name, const SDevProp_GetValueByNameArgY &a) __asm__("FUN_08f71680");
};
class CDevProp_GetValueByNameApi;
class CDevProp_GetValueByNameMsg {
public:
    CDevProp_GetValueByNameMsg(CDevProp_GetValueByNameApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CDevProp_GetValueByNameApi {
public:
    int call_DevProp_GetValueByName(const SDevProp_GetValueByNameArgX &a, const SDevProp_GetValueByNameArgY &b, int c) __asm__("FUN_0849aafc");
private:
    CDevProp_GetValueByNameHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CDevProp_GetValueByNameHandle *handle, int a, CDevProp_GetValueByNameMsg *msg) __asm__("FUN_08f735c8");
};

int CDevProp_GetValueByNameApi::call_DevProp_GetValueByName(const SDevProp_GetValueByNameArgX &a, const SDevProp_GetValueByNameArgY &b, int c)
{
    CHBTrace trace(&s_DevProp_GetValueByName_trace);
    trace.info(s_DevProp_GetValueByName_msg);
    CDevProp_GetValueByNameMsg msg(this, s_DevProp_GetValueByName_id);
    CDevProp_GetValueByNameHandle *handle = lookup(s_DevProp_GetValueByName_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_DevProp_GetValueByName_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkB(s_DevProp_GetValueByName_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_DevGroup_Set_trace __asm__("d_09cdd91c");
extern const char s_DevGroup_Set_msg[] __asm__("s_09527b6c");
extern const CBSSMessageId s_DevGroup_Set_id __asm__("d_09527b94");
extern const char s_DevGroup_Set_name[] __asm__("s_09527b9c");
extern const char s_DevGroup_Set_argA[] __asm__("s_09524e40");
extern const char s_DevGroup_Set_argB[] __asm__("s_09524df0");
struct SDevGroup_SetArgX;
struct SDevGroup_SetArgY;
class CDevGroup_SetHandle {
public:
    virtual ~CDevGroup_SetHandle();
    int checkA(const char *name, const SDevGroup_SetArgX &a) __asm__("FUN_08f716c8");
    int checkB(const char *name, const SDevGroup_SetArgY &a) __asm__("FUN_08f71680");
};
class CDevGroup_SetApi;
class CDevGroup_SetMsg {
public:
    CDevGroup_SetMsg(CDevGroup_SetApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CDevGroup_SetApi {
public:
    int call_DevGroup_Set(const SDevGroup_SetArgX &a, const SDevGroup_SetArgY &b, int c) __asm__("FUN_0849b4f4");
private:
    CDevGroup_SetHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CDevGroup_SetHandle *handle, int a, CDevGroup_SetMsg *msg) __asm__("FUN_08f735c8");
};

int CDevGroup_SetApi::call_DevGroup_Set(const SDevGroup_SetArgX &a, const SDevGroup_SetArgY &b, int c)
{
    CHBTrace trace(&s_DevGroup_Set_trace);
    trace.info(s_DevGroup_Set_msg);
    CDevGroup_SetMsg msg(this, s_DevGroup_Set_id);
    CDevGroup_SetHandle *handle = lookup(s_DevGroup_Set_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_DevGroup_Set_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkB(s_DevGroup_Set_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_WriteSCA_trace __asm__("d_09cddb60");
extern const char s_WriteSCA_msg[] __asm__("s_0952d114");
extern const CBSSMessageId s_WriteSCA_id __asm__("d_0952d138");
extern const char s_WriteSCA_name[] __asm__("s_0952d140");
extern const char s_WriteSCA_argA[] __asm__("s_0952cf48");
extern const char s_WriteSCA_argB[] __asm__("s_0952cf50");
struct SWriteSCAArgX;
struct SWriteSCAArgY;
class CWriteSCAHandle {
public:
    virtual ~CWriteSCAHandle();
    int checkA(const char *name, const SWriteSCAArgX &a) __asm__("FUN_08f71680");
    int checkB(const char *name, const SWriteSCAArgY &a) __asm__("FUN_08f716c8");
};
class CWriteSCAApi;
class CWriteSCAMsg {
public:
    CWriteSCAMsg(CWriteSCAApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CWriteSCAApi {
public:
    int call_WriteSCA(const SWriteSCAArgX &a, const SWriteSCAArgY &b, int c) __asm__("FUN_084a2630");
private:
    CWriteSCAHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CWriteSCAHandle *handle, int a, CWriteSCAMsg *msg) __asm__("FUN_08f735c8");
};

int CWriteSCAApi::call_WriteSCA(const SWriteSCAArgX &a, const SWriteSCAArgY &b, int c)
{
    CHBTrace trace(&s_WriteSCA_trace);
    trace.info(s_WriteSCA_msg);
    CWriteSCAMsg msg(this, s_WriteSCA_id);
    CWriteSCAHandle *handle = lookup(s_WriteSCA_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_WriteSCA_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkB(s_WriteSCA_argB, b))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, c, &msg);
}

extern const CHBTraceInfo s_OICmplx_GetEqualFields_trace __asm__("d_09cdd4b4");
extern const char s_OICmplx_GetEqualFields_msg[] __asm__("s_09526e20");
extern const CBSSMessageId s_OICmplx_GetEqualFields_id __asm__("d_09526e54");
extern const char s_OICmplx_GetEqualFields_name[] __asm__("s_09526e5c");
extern const char s_OICmplx_GetEqualFields_argA[] __asm__("s_095255ec");
extern const char s_OICmplx_GetEqualFields_argB[] __asm__("s_09526e74");
extern const char s_OICmplx_GetEqualFields_argC[] __asm__("s_09526e84");
struct SOICmplx_GetEqualFieldsArgX;
struct SOICmplx_GetEqualFieldsArgY;
class COICmplx_GetEqualFieldsHandle {
public:
    virtual ~COICmplx_GetEqualFieldsHandle();
    int checkA(const char *name, const SOICmplx_GetEqualFieldsArgX &a) __asm__("FUN_08f716c8");
    int checkB(const char *name, const SOICmplx_GetEqualFieldsArgY &a) __asm__("FUN_08f71888");
};
class COICmplx_GetEqualFieldsApi;
class COICmplx_GetEqualFieldsMsg {
public:
    COICmplx_GetEqualFieldsMsg(COICmplx_GetEqualFieldsApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COICmplx_GetEqualFieldsApi {
public:
    int call_OICmplx_GetEqualFields(const SOICmplx_GetEqualFieldsArgX &a, const SOICmplx_GetEqualFieldsArgX &b, const SOICmplx_GetEqualFieldsArgY &c, int d) __asm__("FUN_08498de8");
private:
    COICmplx_GetEqualFieldsHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(COICmplx_GetEqualFieldsHandle *handle, int a, COICmplx_GetEqualFieldsMsg *msg) __asm__("FUN_08f735c8");
};

int COICmplx_GetEqualFieldsApi::call_OICmplx_GetEqualFields(const SOICmplx_GetEqualFieldsArgX &a, const SOICmplx_GetEqualFieldsArgX &b, const SOICmplx_GetEqualFieldsArgY &c, int d)
{
    CHBTrace trace(&s_OICmplx_GetEqualFields_trace);
    trace.info(s_OICmplx_GetEqualFields_msg);
    COICmplx_GetEqualFieldsMsg msg(this, s_OICmplx_GetEqualFields_id);
    COICmplx_GetEqualFieldsHandle *handle = lookup(s_OICmplx_GetEqualFields_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_OICmplx_GetEqualFields_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkA(s_OICmplx_GetEqualFields_argB, b))
            ok2 = 1;
        int ok3 = 0;
        if (ok2 && handle->checkB(s_OICmplx_GetEqualFields_argC, c))
            ok3 = 1;
        if (!ok3) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, d, &msg);
}

extern const CHBTraceInfo s_OICmplx_Add_trace __asm__("d_09cdd544");
extern const char s_OICmplx_Add_msg[] __asm__("s_09527000");
extern const CBSSMessageId s_OICmplx_Add_id __asm__("d_09527028");
extern const char s_OICmplx_Add_name[] __asm__("s_09527030");
extern const char s_OICmplx_Add_argA[] __asm__("s_095255ec");
extern const char s_OICmplx_Add_argB[] __asm__("s_09526e74");
extern const char s_OICmplx_Add_argC[] __asm__("s_095263d4");
struct SOICmplx_AddArgX;
struct SOICmplx_AddArgY;
class COICmplx_AddHandle {
public:
    virtual ~COICmplx_AddHandle();
    int checkA(const char *name, const SOICmplx_AddArgX &a) __asm__("FUN_08f716c8");
    int checkB(const char *name, const SOICmplx_AddArgY &a) __asm__("FUN_08f71888");
};
class COICmplx_AddApi;
class COICmplx_AddMsg {
public:
    COICmplx_AddMsg(COICmplx_AddApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COICmplx_AddApi {
public:
    int call_OICmplx_Add(const SOICmplx_AddArgX &a, const SOICmplx_AddArgX &b, const SOICmplx_AddArgY &c, int d) __asm__("FUN_084992fc");
private:
    COICmplx_AddHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(COICmplx_AddHandle *handle, int a, COICmplx_AddMsg *msg) __asm__("FUN_08f735c8");
};

int COICmplx_AddApi::call_OICmplx_Add(const SOICmplx_AddArgX &a, const SOICmplx_AddArgX &b, const SOICmplx_AddArgY &c, int d)
{
    CHBTrace trace(&s_OICmplx_Add_trace);
    trace.info(s_OICmplx_Add_msg);
    COICmplx_AddMsg msg(this, s_OICmplx_Add_id);
    COICmplx_AddHandle *handle = lookup(s_OICmplx_Add_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_OICmplx_Add_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkA(s_OICmplx_Add_argB, b))
            ok2 = 1;
        int ok3 = 0;
        if (ok2 && handle->checkB(s_OICmplx_Add_argC, c))
            ok3 = 1;
        if (!ok3) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, d, &msg);
}

extern const CHBTraceInfo s_OICmplx_Set_trace __asm__("d_09cdd574");
extern const char s_OICmplx_Set_msg[] __asm__("s_095270a0");
extern const CBSSMessageId s_OICmplx_Set_id __asm__("d_095270c8");
extern const char s_OICmplx_Set_name[] __asm__("s_095270d0");
extern const char s_OICmplx_Set_argA[] __asm__("s_0952587c");
extern const char s_OICmplx_Set_argB[] __asm__("s_09526e74");
extern const char s_OICmplx_Set_argC[] __asm__("s_095263d4");
struct SOICmplx_SetArgX;
struct SOICmplx_SetArgY;
class COICmplx_SetHandle {
public:
    virtual ~COICmplx_SetHandle();
    int checkA(const char *name, const SOICmplx_SetArgX &a) __asm__("FUN_08f716c8");
    int checkB(const char *name, const SOICmplx_SetArgY &a) __asm__("FUN_08f71888");
};
class COICmplx_SetApi;
class COICmplx_SetMsg {
public:
    COICmplx_SetMsg(COICmplx_SetApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COICmplx_SetApi {
public:
    int call_OICmplx_Set(const SOICmplx_SetArgX &a, const SOICmplx_SetArgX &b, const SOICmplx_SetArgY &c, int d) __asm__("FUN_08499510");
private:
    COICmplx_SetHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(COICmplx_SetHandle *handle, int a, COICmplx_SetMsg *msg) __asm__("FUN_08f735c8");
};

int COICmplx_SetApi::call_OICmplx_Set(const SOICmplx_SetArgX &a, const SOICmplx_SetArgX &b, const SOICmplx_SetArgY &c, int d)
{
    CHBTrace trace(&s_OICmplx_Set_trace);
    trace.info(s_OICmplx_Set_msg);
    COICmplx_SetMsg msg(this, s_OICmplx_Set_id);
    COICmplx_SetHandle *handle = lookup(s_OICmplx_Set_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_OICmplx_Set_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkA(s_OICmplx_Set_argB, b))
            ok2 = 1;
        int ok3 = 0;
        if (ok2 && handle->checkB(s_OICmplx_Set_argC, c))
            ok3 = 1;
        if (!ok3) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, d, &msg);
}

extern const CHBTraceInfo s_Object_SectionCalcOfHashcode_trace __asm__("d_09cdd61c");
extern const char s_Object_SectionCalcOfHashcode_msg[] __asm__("s_09527290");
extern const CBSSMessageId s_Object_SectionCalcOfHashcode_id __asm__("d_095272c8");
extern const char s_Object_SectionCalcOfHashcode_name[] __asm__("s_095272d0");
extern const char s_Object_SectionCalcOfHashcode_argA[] __asm__("s_09525560");
extern const char s_Object_SectionCalcOfHashcode_argB[] __asm__("s_095272f0");
extern const char s_Object_SectionCalcOfHashcode_argC[] __asm__("s_095263d4");
struct SObject_SectionCalcOfHashcodeArgX;
struct SObject_SectionCalcOfHashcodeArgY;
class CObject_SectionCalcOfHashcodeHandle {
public:
    virtual ~CObject_SectionCalcOfHashcodeHandle();
    int checkA(const char *name, const SObject_SectionCalcOfHashcodeArgX &a) __asm__("FUN_08f716c8");
    int checkB(const char *name, const SObject_SectionCalcOfHashcodeArgY &a) __asm__("FUN_08f71888");
};
class CObject_SectionCalcOfHashcodeApi;
class CObject_SectionCalcOfHashcodeMsg {
public:
    CObject_SectionCalcOfHashcodeMsg(CObject_SectionCalcOfHashcodeApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CObject_SectionCalcOfHashcodeApi {
public:
    int call_Object_SectionCalcOfHashcode(const SObject_SectionCalcOfHashcodeArgX &a, const SObject_SectionCalcOfHashcodeArgX &b, const SObject_SectionCalcOfHashcodeArgY &c, int d) __asm__("FUN_08499a80");
private:
    CObject_SectionCalcOfHashcodeHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CObject_SectionCalcOfHashcodeHandle *handle, int a, CObject_SectionCalcOfHashcodeMsg *msg) __asm__("FUN_08f735c8");
};

int CObject_SectionCalcOfHashcodeApi::call_Object_SectionCalcOfHashcode(const SObject_SectionCalcOfHashcodeArgX &a, const SObject_SectionCalcOfHashcodeArgX &b, const SObject_SectionCalcOfHashcodeArgY &c, int d)
{
    CHBTrace trace(&s_Object_SectionCalcOfHashcode_trace);
    trace.info(s_Object_SectionCalcOfHashcode_msg);
    CObject_SectionCalcOfHashcodeMsg msg(this, s_Object_SectionCalcOfHashcode_id);
    CObject_SectionCalcOfHashcodeHandle *handle = lookup(s_Object_SectionCalcOfHashcode_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_Object_SectionCalcOfHashcode_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkA(s_Object_SectionCalcOfHashcode_argB, b))
            ok2 = 1;
        int ok3 = 0;
        if (ok2 && handle->checkB(s_Object_SectionCalcOfHashcode_argC, c))
            ok3 = 1;
        if (!ok3) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, d, &msg);
}

extern const CHBTraceInfo s_Object_Set_trace __asm__("d_09cdd694");
extern const char s_Object_Set_msg[] __asm__("s_09527418");
extern const CBSSMessageId s_Object_Set_id __asm__("d_09527440");
extern const char s_Object_Set_name[] __asm__("s_09527448");
extern const char s_Object_Set_argA[] __asm__("s_095255ec");
extern const char s_Object_Set_argB[] __asm__("s_09525560");
extern const char s_Object_Set_argC[] __asm__("s_09524fe8");
struct SObject_SetArgX;
struct SObject_SetArgY;
class CObject_SetHandle {
public:
    virtual ~CObject_SetHandle();
    int checkA(const char *name, const SObject_SetArgX &a) __asm__("FUN_08f716c8");
    int checkB(const char *name, const SObject_SetArgY &a) __asm__("FUN_08f71680");
};
class CObject_SetApi;
class CObject_SetMsg {
public:
    CObject_SetMsg(CObject_SetApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CObject_SetApi {
public:
    int call_Object_Set(const SObject_SetArgX &a, const SObject_SetArgX &b, const SObject_SetArgY &c, int d) __asm__("FUN_08499ee8");
private:
    CObject_SetHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CObject_SetHandle *handle, int a, CObject_SetMsg *msg) __asm__("FUN_08f735c8");
};

int CObject_SetApi::call_Object_Set(const SObject_SetArgX &a, const SObject_SetArgX &b, const SObject_SetArgY &c, int d)
{
    CHBTrace trace(&s_Object_Set_trace);
    trace.info(s_Object_Set_msg);
    CObject_SetMsg msg(this, s_Object_Set_id);
    CObject_SetHandle *handle = lookup(s_Object_Set_name);
    if (handle != 0) {
        int ok = 0;
        if (handle->checkA(s_Object_Set_argA, a))
            ok = 1;
        int ok2 = 0;
        if (ok && handle->checkA(s_Object_Set_argB, b))
            ok2 = 1;
        int ok3 = 0;
        if (ok2 && handle->checkB(s_Object_Set_argC, c))
            ok3 = 1;
        if (!ok3) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, d, &msg);
}

extern const CHBTraceInfo s_DevProp_Add_trace __asm__("d_09cdd7cc");
extern const char s_DevProp_Add_msg[] __asm__("s_095277b0");
extern const CBSSMessageId s_DevProp_Add_id __asm__("d_095277d8");
extern const char s_DevProp_Add_name[] __asm__("s_095277e0");
extern const char s_DevProp_Add_arg0[] __asm__("s_09525074");
extern const char s_DevProp_Add_arg1[] __asm__("s_09525188");
extern const char s_DevProp_Add_arg2[] __asm__("s_095251a0");
struct SDevProp_AddArgX0;
struct SDevProp_AddArgX1;
class CDevProp_AddHandle {
public:
    virtual ~CDevProp_AddHandle();
    int check0(const char *name, const SDevProp_AddArgX0 &a) __asm__("FUN_08f716c8");
    int check1(const char *name, const SDevProp_AddArgX1 &a) __asm__("FUN_08f71680");
};
class CDevProp_AddApi;
class CDevProp_AddMsg {
public:
    CDevProp_AddMsg(CDevProp_AddApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CDevProp_AddApi {
public:
    int call_DevProp_Add(const SDevProp_AddArgX0 &a0, const SDevProp_AddArgX1 &a1, const SDevProp_AddArgX1 &a2, int r) __asm__("FUN_0849a918");
private:
    CDevProp_AddHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CDevProp_AddHandle *handle, int a, CDevProp_AddMsg *msg) __asm__("FUN_08f735c8");
};

int CDevProp_AddApi::call_DevProp_Add(const SDevProp_AddArgX0 &a0, const SDevProp_AddArgX1 &a1, const SDevProp_AddArgX1 &a2, int r)
{
    CHBTrace trace(&s_DevProp_Add_trace);
    trace.info(s_DevProp_Add_msg);
    CDevProp_AddMsg msg(this, s_DevProp_Add_id);
    CDevProp_AddHandle *handle = lookup(s_DevProp_Add_name);
    if (handle != 0) {
        int ok0 = 0;
        if (handle->check0(s_DevProp_Add_arg0, a0))
            ok0 = 1;
        int ok1 = 0;
        if (ok0 && handle->check1(s_DevProp_Add_arg1, a1))
            ok1 = 1;
        int ok2 = 0;
        if (ok1 && handle->check1(s_DevProp_Add_arg2, a2))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, r, &msg);
}

extern const CHBTraceInfo s_Device_Add_trace __asm__("d_09cdd88c");
extern const char s_Device_Add_msg[] __asm__("s_095279ec");
extern const CBSSMessageId s_Device_Add_id __asm__("d_09527a14");
extern const char s_Device_Add_name[] __asm__("s_09527a1c");
extern const char s_Device_Add_arg0[] __asm__("s_09524e40");
extern const char s_Device_Add_arg1[] __asm__("s_09524fe0");
extern const char s_Device_Add_arg2[] __asm__("s_09524fe8");
struct SDevice_AddArgX0;
struct SDevice_AddArgX1;
class CDevice_AddHandle {
public:
    virtual ~CDevice_AddHandle();
    int check0(const char *name, const SDevice_AddArgX0 &a) __asm__("FUN_08f716c8");
    int check1(const char *name, const SDevice_AddArgX1 &a) __asm__("FUN_08f71680");
};
class CDevice_AddApi;
class CDevice_AddMsg {
public:
    CDevice_AddMsg(CDevice_AddApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CDevice_AddApi {
public:
    int call_Device_Add(const SDevice_AddArgX0 &a0, const SDevice_AddArgX1 &a1, const SDevice_AddArgX1 &a2, int r) __asm__("FUN_0849afc8");
private:
    CDevice_AddHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CDevice_AddHandle *handle, int a, CDevice_AddMsg *msg) __asm__("FUN_08f735c8");
};

int CDevice_AddApi::call_Device_Add(const SDevice_AddArgX0 &a0, const SDevice_AddArgX1 &a1, const SDevice_AddArgX1 &a2, int r)
{
    CHBTrace trace(&s_Device_Add_trace);
    trace.info(s_Device_Add_msg);
    CDevice_AddMsg msg(this, s_Device_Add_id);
    CDevice_AddHandle *handle = lookup(s_Device_Add_name);
    if (handle != 0) {
        int ok0 = 0;
        if (handle->check0(s_Device_Add_arg0, a0))
            ok0 = 1;
        int ok1 = 0;
        if (ok0 && handle->check1(s_Device_Add_arg1, a1))
            ok1 = 1;
        int ok2 = 0;
        if (ok1 && handle->check1(s_Device_Add_arg2, a2))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, r, &msg);
}

extern const CHBTraceInfo s_Device_Set_trace __asm__("d_09cdd8a4");
extern const char s_Device_Set_msg[] __asm__("s_09527a28");
extern const CBSSMessageId s_Device_Set_id __asm__("d_09527a50");
extern const char s_Device_Set_name[] __asm__("s_09527a58");
extern const char s_Device_Set_arg0[] __asm__("s_09525074");
extern const char s_Device_Set_arg1[] __asm__("s_09524fe0");
extern const char s_Device_Set_arg2[] __asm__("s_09524fe8");
struct SDevice_SetArgX0;
struct SDevice_SetArgX1;
class CDevice_SetHandle {
public:
    virtual ~CDevice_SetHandle();
    int check0(const char *name, const SDevice_SetArgX0 &a) __asm__("FUN_08f716c8");
    int check1(const char *name, const SDevice_SetArgX1 &a) __asm__("FUN_08f71680");
};
class CDevice_SetApi;
class CDevice_SetMsg {
public:
    CDevice_SetMsg(CDevice_SetApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CDevice_SetApi {
public:
    int call_Device_Set(const SDevice_SetArgX0 &a0, const SDevice_SetArgX1 &a1, const SDevice_SetArgX1 &a2, int r) __asm__("FUN_0849b0c8");
private:
    CDevice_SetHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CDevice_SetHandle *handle, int a, CDevice_SetMsg *msg) __asm__("FUN_08f735c8");
};

int CDevice_SetApi::call_Device_Set(const SDevice_SetArgX0 &a0, const SDevice_SetArgX1 &a1, const SDevice_SetArgX1 &a2, int r)
{
    CHBTrace trace(&s_Device_Set_trace);
    trace.info(s_Device_Set_msg);
    CDevice_SetMsg msg(this, s_Device_Set_id);
    CDevice_SetHandle *handle = lookup(s_Device_Set_name);
    if (handle != 0) {
        int ok0 = 0;
        if (handle->check0(s_Device_Set_arg0, a0))
            ok0 = 1;
        int ok1 = 0;
        if (ok0 && handle->check1(s_Device_Set_arg1, a1))
            ok1 = 1;
        int ok2 = 0;
        if (ok1 && handle->check1(s_Device_Set_arg2, a2))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, r, &msg);
}

extern const CHBTraceInfo s_prompt_TTSSetParamDomain_trace __asm__("d_09cdcf68");
extern const char s_prompt_TTSSetParamDomain_msg[] __asm__("s_09522d84");
extern const CBSSMessageId s_prompt_TTSSetParamDomain_id __asm__("d_09522db8");
extern const char s_prompt_TTSSetParamDomain_name[] __asm__("s_09522dc0");
extern const char s_prompt_TTSSetParamDomain_arg0[] __asm__("s_09522b94");
extern const char s_prompt_TTSSetParamDomain_arg1[] __asm__("s_09522d78");
extern const char s_prompt_TTSSetParamDomain_arg2[] __asm__("s_095228b8");
struct Sprompt_TTSSetParamDomainArgX0;
class Cprompt_TTSSetParamDomainHandle {
public:
    virtual ~Cprompt_TTSSetParamDomainHandle();
    int check0(const char *name, const Sprompt_TTSSetParamDomainArgX0 &a) __asm__("FUN_08f71680");
};
class Cprompt_TTSSetParamDomainApi;
class Cprompt_TTSSetParamDomainMsg {
public:
    Cprompt_TTSSetParamDomainMsg(Cprompt_TTSSetParamDomainApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class Cprompt_TTSSetParamDomainApi {
public:
    int call_prompt_TTSSetParamDomain(const Sprompt_TTSSetParamDomainArgX0 &a0, const Sprompt_TTSSetParamDomainArgX0 &a1, const Sprompt_TTSSetParamDomainArgX0 &a2, int r) __asm__("FUN_0848858c");
private:
    Cprompt_TTSSetParamDomainHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(Cprompt_TTSSetParamDomainHandle *handle, int a, Cprompt_TTSSetParamDomainMsg *msg) __asm__("FUN_08f735c8");
};

int Cprompt_TTSSetParamDomainApi::call_prompt_TTSSetParamDomain(const Sprompt_TTSSetParamDomainArgX0 &a0, const Sprompt_TTSSetParamDomainArgX0 &a1, const Sprompt_TTSSetParamDomainArgX0 &a2, int r)
{
    CHBTrace trace(&s_prompt_TTSSetParamDomain_trace);
    trace.info(s_prompt_TTSSetParamDomain_msg);
    Cprompt_TTSSetParamDomainMsg msg(this, s_prompt_TTSSetParamDomain_id);
    Cprompt_TTSSetParamDomainHandle *handle = lookup(s_prompt_TTSSetParamDomain_name);
    if (handle != 0) {
        int ok0 = 0;
        if (handle->check0(s_prompt_TTSSetParamDomain_arg0, a0))
            ok0 = 1;
        int ok1 = 0;
        if (ok0 && handle->check0(s_prompt_TTSSetParamDomain_arg1, a1))
            ok1 = 1;
        int ok2 = 0;
        if (ok1 && handle->check0(s_prompt_TTSSetParamDomain_arg2, a2))
            ok2 = 1;
        if (!ok2) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, r, &msg);
}

extern const CHBTraceInfo s_Object_GetIDs_trace __asm__("d_09cdd6c4");
extern const char s_Object_GetIDs_msg[] __asm__("s_09527490");
extern const CBSSMessageId s_Object_GetIDs_id __asm__("d_095274bc");
extern const char s_Object_GetIDs_name[] __asm__("s_095274c4");
extern const char s_Object_GetIDs_arg0[] __asm__("s_09525074");
extern const char s_Object_GetIDs_arg1[] __asm__("s_09525440");
extern const char s_Object_GetIDs_arg2[] __asm__("s_09526690");
extern const char s_Object_GetIDs_arg3[] __asm__("d_09525fd0");
struct SObject_GetIDsArgX0;
class CObject_GetIDsHandle {
public:
    virtual ~CObject_GetIDsHandle();
    int check0(const char *name, const SObject_GetIDsArgX0 &a) __asm__("FUN_08f716c8");
};
class CObject_GetIDsApi;
class CObject_GetIDsMsg {
public:
    CObject_GetIDsMsg(CObject_GetIDsApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CObject_GetIDsApi {
public:
    int call_Object_GetIDs(const SObject_GetIDsArgX0 &a0, const SObject_GetIDsArgX0 &a1, const SObject_GetIDsArgX0 &a2, const SObject_GetIDsArgX0 &a3, int r) __asm__("FUN_0849a0a0");
private:
    CObject_GetIDsHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CObject_GetIDsHandle *handle, int a, CObject_GetIDsMsg *msg) __asm__("FUN_08f735c8");
};

int CObject_GetIDsApi::call_Object_GetIDs(const SObject_GetIDsArgX0 &a0, const SObject_GetIDsArgX0 &a1, const SObject_GetIDsArgX0 &a2, const SObject_GetIDsArgX0 &a3, int r)
{
    CHBTrace trace(&s_Object_GetIDs_trace);
    trace.info(s_Object_GetIDs_msg);
    CObject_GetIDsMsg msg(this, s_Object_GetIDs_id);
    CObject_GetIDsHandle *handle = lookup(s_Object_GetIDs_name);
    if (handle != 0) {
        int ok0 = 0;
        if (handle->check0(s_Object_GetIDs_arg0, a0))
            ok0 = 1;
        int ok1 = 0;
        if (ok0 && handle->check0(s_Object_GetIDs_arg1, a1))
            ok1 = 1;
        int ok2 = 0;
        if (ok1 && handle->check0(s_Object_GetIDs_arg2, a2))
            ok2 = 1;
        int ok3 = 0;
        if (ok2 && handle->check0(s_Object_GetIDs_arg3, a3))
            ok3 = 1;
        if (!ok3) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, r, &msg);
}

extern const CHBTraceInfo s_OpenGPRSConnection_trace __asm__("d_09cdda70");
extern const char s_OpenGPRSConnection_msg[] __asm__("s_0952bbcc");
extern const CBSSMessageId s_OpenGPRSConnection_id __asm__("d_0952bbfc");
extern const char s_OpenGPRSConnection_name[] __asm__("s_0952bc04");
extern const char s_OpenGPRSConnection_arg0[] __asm__("s_0952bb7c");
extern const char s_OpenGPRSConnection_arg1[] __asm__("d_0952bc18");
extern const char s_OpenGPRSConnection_arg2[] __asm__("s_0952bc1c");
extern const char s_OpenGPRSConnection_arg3[] __asm__("s_0952bc28");
struct SOpenGPRSConnectionArgX0;
class COpenGPRSConnectionHandle {
public:
    virtual ~COpenGPRSConnectionHandle();
    int check0(const char *name, const SOpenGPRSConnectionArgX0 &a) __asm__("FUN_08f71680");
};
class COpenGPRSConnectionApi;
class COpenGPRSConnectionMsg {
public:
    COpenGPRSConnectionMsg(COpenGPRSConnectionApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COpenGPRSConnectionApi {
public:
    int call_OpenGPRSConnection(const SOpenGPRSConnectionArgX0 &a0, const SOpenGPRSConnectionArgX0 &a1, const SOpenGPRSConnectionArgX0 &a2, const SOpenGPRSConnectionArgX0 &a3, int r) __asm__("FUN_0849f04c");
private:
    COpenGPRSConnectionHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(COpenGPRSConnectionHandle *handle, int a, COpenGPRSConnectionMsg *msg) __asm__("FUN_08f735c8");
};

int COpenGPRSConnectionApi::call_OpenGPRSConnection(const SOpenGPRSConnectionArgX0 &a0, const SOpenGPRSConnectionArgX0 &a1, const SOpenGPRSConnectionArgX0 &a2, const SOpenGPRSConnectionArgX0 &a3, int r)
{
    CHBTrace trace(&s_OpenGPRSConnection_trace);
    trace.info(s_OpenGPRSConnection_msg);
    COpenGPRSConnectionMsg msg(this, s_OpenGPRSConnection_id);
    COpenGPRSConnectionHandle *handle = lookup(s_OpenGPRSConnection_name);
    if (handle != 0) {
        int ok0 = 0;
        if (handle->check0(s_OpenGPRSConnection_arg0, a0))
            ok0 = 1;
        int ok1 = 0;
        if (ok0 && handle->check0(s_OpenGPRSConnection_arg1, a1))
            ok1 = 1;
        int ok2 = 0;
        if (ok1 && handle->check0(s_OpenGPRSConnection_arg2, a2))
            ok2 = 1;
        int ok3 = 0;
        if (ok2 && handle->check0(s_OpenGPRSConnection_arg3, a3))
            ok3 = 1;
        if (!ok3) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, r, &msg);
}

extern const CHBTraceInfo s_OpenCSDConnection_trace __asm__("d_09cdda88");
extern const char s_OpenCSDConnection_msg[] __asm__("s_0952bc34");
extern const CBSSMessageId s_OpenCSDConnection_id __asm__("d_0952bc64");
extern const char s_OpenCSDConnection_name[] __asm__("s_0952bc6c");
extern const char s_OpenCSDConnection_arg0[] __asm__("s_0952bb7c");
extern const char s_OpenCSDConnection_arg1[] __asm__("s_0952bc80");
extern const char s_OpenCSDConnection_arg2[] __asm__("s_0952bc1c");
extern const char s_OpenCSDConnection_arg3[] __asm__("s_0952bc28");
struct SOpenCSDConnectionArgX0;
class COpenCSDConnectionHandle {
public:
    virtual ~COpenCSDConnectionHandle();
    int check0(const char *name, const SOpenCSDConnectionArgX0 &a) __asm__("FUN_08f71680");
};
class COpenCSDConnectionApi;
class COpenCSDConnectionMsg {
public:
    COpenCSDConnectionMsg(COpenCSDConnectionApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class COpenCSDConnectionApi {
public:
    int call_OpenCSDConnection(const SOpenCSDConnectionArgX0 &a0, const SOpenCSDConnectionArgX0 &a1, const SOpenCSDConnectionArgX0 &a2, const SOpenCSDConnectionArgX0 &a3, int r) __asm__("FUN_0849f15c");
private:
    COpenCSDConnectionHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(COpenCSDConnectionHandle *handle, int a, COpenCSDConnectionMsg *msg) __asm__("FUN_08f735c8");
};

int COpenCSDConnectionApi::call_OpenCSDConnection(const SOpenCSDConnectionArgX0 &a0, const SOpenCSDConnectionArgX0 &a1, const SOpenCSDConnectionArgX0 &a2, const SOpenCSDConnectionArgX0 &a3, int r)
{
    CHBTrace trace(&s_OpenCSDConnection_trace);
    trace.info(s_OpenCSDConnection_msg);
    COpenCSDConnectionMsg msg(this, s_OpenCSDConnection_id);
    COpenCSDConnectionHandle *handle = lookup(s_OpenCSDConnection_name);
    if (handle != 0) {
        int ok0 = 0;
        if (handle->check0(s_OpenCSDConnection_arg0, a0))
            ok0 = 1;
        int ok1 = 0;
        if (ok0 && handle->check0(s_OpenCSDConnection_arg1, a1))
            ok1 = 1;
        int ok2 = 0;
        if (ok1 && handle->check0(s_OpenCSDConnection_arg2, a2))
            ok2 = 1;
        int ok3 = 0;
        if (ok2 && handle->check0(s_OpenCSDConnection_arg3, a3))
            ok3 = 1;
        if (!ok3) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, r, &msg);
}

extern const CHBTraceInfo s_Download_trace __asm__("d_09cddbf0");
extern const char s_Download_msg[] __asm__("s_0952d4d8");
extern const CBSSMessageId s_Download_id __asm__("d_0952d4fc");
extern const char s_Download_name[] __asm__("s_0952d504");
extern const char s_Download_arg[] __asm__("s_0952d050");
struct SDownloadArgX;
struct CDownloadParam {
    CDownloadParam(const SDownloadArgX &a);
    ~CDownloadParam();
    char m_d[44];
};
class CDownloadHandle {
public:
    virtual ~CDownloadHandle();
    int check(const char *name, const CDownloadParam *a) __asm__("FUN_08f71568");
};
class CDownloadApi;
class CDownloadMsg {
public:
    CDownloadMsg(CDownloadApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CDownloadApi {
public:
    int call_Download(const SDownloadArgX &a, int b) __asm__("FUN_084a47dc");
private:
    CDownloadHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CDownloadHandle *handle, int a, CDownloadMsg *msg) __asm__("FUN_08f735c8");
};

int CDownloadApi::call_Download(const SDownloadArgX &a, int b)
{
    CHBTrace trace(&s_Download_trace);
    trace.info(s_Download_msg);
    CDownloadMsg msg(this, s_Download_id);
    CDownloadHandle *handle = lookup(s_Download_name);
    if (handle != 0) {
        CDownloadParam t(a);
        if (handle->check(s_Download_arg, &t) == 0) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, b, &msg);
}

extern const CHBTraceInfo s_Switch_trace __asm__("d_09cddc08");
extern const char s_Switch_msg[] __asm__("s_0952d510");
extern const CBSSMessageId s_Switch_id __asm__("d_0952d530");
extern const char s_Switch_name[] __asm__("s_0952d538");
extern const char s_Switch_arg[] __asm__("s_0952d050");
struct SSwitchArgX;
struct CSwitchParam {
    CSwitchParam(const SSwitchArgX &a);
    ~CSwitchParam();
    char m_d[44];
};
class CSwitchHandle {
public:
    virtual ~CSwitchHandle();
    int check(const char *name, const CSwitchParam *a) __asm__("FUN_08f71568");
};
class CSwitchApi;
class CSwitchMsg {
public:
    CSwitchMsg(CSwitchApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CSwitchApi {
public:
    int call_Switch(const SSwitchArgX &a, int b) __asm__("FUN_084a48b4");
private:
    CSwitchHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CSwitchHandle *handle, int a, CSwitchMsg *msg) __asm__("FUN_08f735c8");
};

int CSwitchApi::call_Switch(const SSwitchArgX &a, int b)
{
    CHBTrace trace(&s_Switch_trace);
    trace.info(s_Switch_msg);
    CSwitchMsg msg(this, s_Switch_id);
    CSwitchHandle *handle = lookup(s_Switch_name);
    if (handle != 0) {
        CSwitchParam t(a);
        if (handle->check(s_Switch_arg, &t) == 0) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, b, &msg);
}

extern const CHBTraceInfo s_GetStorageProperties_trace __asm__("d_09cddc20");
extern const char s_GetStorageProperties_msg[] __asm__("s_0952d540");
extern const CBSSMessageId s_GetStorageProperties_id __asm__("d_0952d570");
extern const char s_GetStorageProperties_name[] __asm__("s_0952d578");
extern const char s_GetStorageProperties_arg[] __asm__("s_0952d050");
struct SGetStoragePropertiesArgX;
struct CGetStoragePropertiesParam {
    CGetStoragePropertiesParam(const SGetStoragePropertiesArgX &a);
    ~CGetStoragePropertiesParam();
    char m_d[44];
};
class CGetStoragePropertiesHandle {
public:
    virtual ~CGetStoragePropertiesHandle();
    int check(const char *name, const CGetStoragePropertiesParam *a) __asm__("FUN_08f71568");
};
class CGetStoragePropertiesApi;
class CGetStoragePropertiesMsg {
public:
    CGetStoragePropertiesMsg(CGetStoragePropertiesApi *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CGetStoragePropertiesApi {
public:
    int call_GetStorageProperties(const SGetStoragePropertiesArgX &a, int b) __asm__("FUN_084a498c");
private:
    CGetStoragePropertiesHandle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CGetStoragePropertiesHandle *handle, int a, CGetStoragePropertiesMsg *msg) __asm__("FUN_08f735c8");
};

int CGetStoragePropertiesApi::call_GetStorageProperties(const SGetStoragePropertiesArgX &a, int b)
{
    CHBTrace trace(&s_GetStorageProperties_trace);
    trace.info(s_GetStorageProperties_msg);
    CGetStoragePropertiesMsg msg(this, s_GetStorageProperties_id);
    CGetStoragePropertiesHandle *handle = lookup(s_GetStorageProperties_name);
    if (handle != 0) {
        CGetStoragePropertiesParam t(a);
        if (handle->check(s_GetStorageProperties_arg, &t) == 0) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, b, &msg);
}

extern const CHBTraceInfo s_Switch_2_trace __asm__("d_09cde340");
extern const char s_Switch_2_msg[] __asm__("s_09538fc0");
extern const CBSSMessageId s_Switch_2_id __asm__("d_09538fe8");
extern const char s_Switch_2_name[] __asm__("s_09538ff0");
extern const char s_Switch_2_arg[] __asm__("s_09538b34");
struct SSwitch_2ArgX;
struct CSwitch_2Param {
    CSwitch_2Param(const SSwitch_2ArgX &a);
    ~CSwitch_2Param();
    char m_d[44];
};
class CSwitch_2Handle {
public:
    virtual ~CSwitch_2Handle();
    int check(const char *name, const CSwitch_2Param *a) __asm__("FUN_08f71568");
};
class CSwitch_2Api;
class CSwitch_2Msg {
public:
    CSwitch_2Msg(CSwitch_2Api *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CSwitch_2Api {
public:
    int call_Switch_2(const SSwitch_2ArgX &a, int b) __asm__("FUN_084c0630");
private:
    CSwitch_2Handle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CSwitch_2Handle *handle, int a, CSwitch_2Msg *msg) __asm__("FUN_08f735c8");
};

int CSwitch_2Api::call_Switch_2(const SSwitch_2ArgX &a, int b)
{
    CHBTrace trace(&s_Switch_2_trace);
    trace.info(s_Switch_2_msg);
    CSwitch_2Msg msg(this, s_Switch_2_id);
    CSwitch_2Handle *handle = lookup(s_Switch_2_name);
    if (handle != 0) {
        CSwitch_2Param t(a);
        if (handle->check(s_Switch_2_arg, &t) == 0) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, b, &msg);
}

extern const CHBTraceInfo s_Download_2_trace __asm__("d_09cde358");
extern const char s_Download_2_msg[] __asm__("s_09538ff8");
extern const CBSSMessageId s_Download_2_id __asm__("d_09539020");
extern const char s_Download_2_name[] __asm__("s_09539028");
extern const char s_Download_2_arg[] __asm__("s_09538b34");
struct SDownload_2ArgX;
struct CDownload_2Param {
    CDownload_2Param(const SDownload_2ArgX &a);
    ~CDownload_2Param();
    char m_d[44];
};
class CDownload_2Handle {
public:
    virtual ~CDownload_2Handle();
    int check(const char *name, const CDownload_2Param *a) __asm__("FUN_08f71568");
};
class CDownload_2Api;
class CDownload_2Msg {
public:
    CDownload_2Msg(CDownload_2Api *api, CBSSMessageId id);
private:
    int m_0[4];
};
class CDownload_2Api {
public:
    int call_Download_2(const SDownload_2ArgX &a, int b) __asm__("FUN_084c0708");
private:
    CDownload_2Handle *lookup(const char *name) __asm__("FUN_08f71c00");
    int send(CDownload_2Handle *handle, int a, CDownload_2Msg *msg) __asm__("FUN_08f735c8");
};

int CDownload_2Api::call_Download_2(const SDownload_2ArgX &a, int b)
{
    CHBTrace trace(&s_Download_2_trace);
    trace.info(s_Download_2_msg);
    CDownload_2Msg msg(this, s_Download_2_id);
    CDownload_2Handle *handle = lookup(s_Download_2_name);
    if (handle != 0) {
        CDownload_2Param t(a);
        if (handle->check(s_Download_2_arg, &t) == 0) {
            delete handle;
            handle = 0;
        }
    }
    return send(handle, b, &msg);
}
