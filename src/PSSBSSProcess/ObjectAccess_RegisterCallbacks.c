/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA_disp {
    void *dispatcher;
    const char *name;
};

struct ObjectAccess {
    void *owner;
    struct OA_disp *disp;
};

struct OA_callDef {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
    void (*abrt)(void);
};

int CDispatcher_AddCtrlMsgListener(void *owner, void *dispatcher, int msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCtrlMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int ObjectAccess_RegisterSysCalls(struct ObjectAccess *m, struct OA_callDef *pCallDefs) __asm__("FUN_0806b3b0");

void sObjectAccess_Reset_CtrlCB(void) __asm__("FUN_0806b0e8");
void sObjectAccess_ObjectAccess_SysCallCB(void) __asm__("FUN_0806b144");
void sObjectAccess_Common_RespCB(void) __asm__("FUN_0806b228");
void sObjectAccess_Common_EvntCB(void) __asm__("FUN_0806c4f0");

int ObjectAccess_RegisterCallbacks(struct ObjectAccess *m) __asm__("FUN_0806b4d8");

void sObjectAccess_GetDBFilename_SysCallCB() __asm__("FUN_0806b25c");
void sObjectAccess_Common_AbortCB() __asm__("FUN_0806b338");
void sOA_Open_SysCallCB() __asm__("FUN_0806b64c");
void sOA_Close_SysCallCB() __asm__("FUN_0806b830");
void sOA_Compress_SysCallCB() __asm__("FUN_0806bab4");
void sOA_RegisterEvents_SysCallCB() __asm__("FUN_0806c200");
void sOA_GetStatus_SysCallCB() __asm__("FUN_0806c5c4");
void sOA_SQLExecute_SysCallCB() __asm__("FUN_0806c8b0");

const struct OA_callDef OA_dbCalls[] __asm__("d_082731dc") = {
    { "_GetDBFilename", "",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED], filename: STRING ",
        sObjectAccess_GetDBFilename_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Open", "",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Open_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Close", "",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Close_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Compress", "",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Compress_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_RegisterEvents", "event_list: LIST(1) OF STRING",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_RegisterEvents_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_GetStatus", "",
        "state:[OA_STATE_NOT_REDAY,OA_STATE_READY],result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_GetStatus_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_SQLExecute", "sql: STRING",
        "rows: INT,cols: INT,field_name_list: LIST(1) OF STRING, field_value_list_list: LIST(2) OF STRING, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_SQLExecute_SysCallCB, sObjectAccess_Common_AbortCB },
    { 0 },
};

void sOA_CmplxType_GetAll_SysCallCB() __asm__("FUN_0806cdf4");
void sOA_CmplxType_GetFields_SysCallCB() __asm__("FUN_0806d19c");

const struct OA_callDef OA_cmplxTypeCalls[] __asm__("d_08274200") = {
    { "_CmplxType_GetAll", "",
        "cmplx_type_id_list: LIST(1) OF INT, cmplx_type_list: LIST(1) OF STRING, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_CmplxType_GetAll_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_CmplxType_GetFields", "cmplx_type_id: INT",
        "field_list: LIST(1) OF STRING, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_CmplxType_GetFields_SysCallCB, sObjectAccess_Common_AbortCB },
    { 0 },
};

void sOA_DevGroup_GetCount_SysCallCB() __asm__("FUN_0806d51c");
void sOA_DevGroup_GetIDs_SysCallCB() __asm__("FUN_0806d7dc");

const struct OA_callDef OA_devGroupCalls[] __asm__("d_08275108") = {
    { "_DevGroup_GetCount", "",
        "number_of_records : INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_DevGroup_GetCount_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_DevGroup_GetIDs", "max_count : INT, tag : INT",
        "tag : INT, id_list : LIST(1) OF INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED,OA_RESULT_INCOMPLETE]",
        sOA_DevGroup_GetIDs_SysCallCB, sObjectAccess_Common_AbortCB },
    { 0 },
};

void sOA_DevProp_GetCount_SysCallCB() __asm__("FUN_0806dcc0");
void sOA_DevProp_GetIDs_SysCallCB() __asm__("FUN_0806dfb0");
void sOA_DevProp_GetValueByName_SysCallCB() __asm__("FUN_0806e4c4");

const struct OA_callDef OA_devPropCalls[] __asm__("d_08276910") = {
    { "_DevProp_GetCount", "device_id : INT ",
        "number_of_records : INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED,OA_RESULT_INCOMPLETE]",
        sOA_DevProp_GetCount_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_DevProp_GetIDs", "device_id : INT, max_count : INT, tag : INT",
        "tag : INT, id_list : LIST(1) OF INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_DevProp_GetIDs_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_DevProp_GetValueByName", "device_id : INT, device_property_name : STRING",
        "device_property_value : STRING, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_DevProp_GetValueByName_SysCallCB, sObjectAccess_Common_AbortCB },
    { 0 },
};

void sOA_Device_GetCount_SysCallCB() __asm__("FUN_0806e818");
void sOA_Device_GetIDs_SysCallCB() __asm__("FUN_0806eb08");
void sOA_Device_Delete_SysCallCB() __asm__("FUN_0806f014");
void sOA_Device_Add_SysCallCB() __asm__("FUN_0806f2d4");
void sOA_Device_DeleteAll_SysCallCB() __asm__("FUN_0806f66c");

const struct OA_callDef OA_deviceCalls[] __asm__("d_08278c4c") = {
    { "_Device_GetCount", "dev_group_id : INT",
        "number_of_records : INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Device_GetCount_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Device_GetIDs", "dev_group_id : INT, max_count : INT, tag : INT",
        "tag : INT, id_list : LIST(1) OF INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED,OA_RESULT_INCOMPLETE]",
        sOA_Device_GetIDs_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Device_Delete", "device_id : INT",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Device_Delete_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Device_Add", "dev_group_id: INT, device: STRING, timestamp: STRING",
        "device_id: INT,result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Device_Add_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Device_DeleteAll", "dev_group_id: INT",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Device_DeleteAll_SysCallCB, sObjectAccess_Common_AbortCB },
    { 0 },
};

void sOA_ObjType_Get_SysCallCB() __asm__("FUN_0806f920");
void sOA_ObjType_GetIDs_SysCallCB() __asm__("FUN_0806fc0c");

const struct OA_callDef OA_objectTypeCalls[] __asm__("d_08279cbc") = {
    { "_ObjectType_Get", "object_type_id: INT",
        "object_type: STRING, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_ObjType_Get_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_ObjectType_GetIDs", "max_count : INT, tag : INT",
        "tag : INT, id_list : LIST(1) OF INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED,OA_RESULT_INCOMPLETE]",
        sOA_ObjType_GetIDs_SysCallCB, sObjectAccess_Common_AbortCB },
    { 0 },
};

void sOA_Object_Get_SysCallCB() __asm__("FUN_080700f4");
void sOA_Object_GetIDs_SysCallCB() __asm__("FUN_08070444");
void sOA_Object_Delete_SysCallCB() __asm__("FUN_08070980");
void sOA_Object_Add_SysCallCB() __asm__("FUN_08070c40");
void sOA_Object_CalculateHashcode_SysCallCB() __asm__("FUN_08070fa8");
void sOA_Object_SectionCalcOfHashcode_SysCallCB() __asm__("FUN_08071298");

const struct OA_callDef OA_objectCalls[] __asm__("d_0827c984") = {
    { "_Object_Get", "object_id:INT",
        "device_id:INT,object_type_id:INT,hashcode:INT,timestamp:STRING,result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Object_Get_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Object_GetIDs", "device_id:INT,object_type_id:INT,max_count:INT, tag:INT",
        "tag:INT,id_list:LIST(1) OF INT,result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED,OA_RESULT_INCOMPLETE]",
        sOA_Object_GetIDs_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Object_Delete", "object_id:INT",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Object_Delete_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Object_Add", "device_id:INT,object_type_id:INT,hashcode:INT,timestamp:STRING",
        "object_id:INT,result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Object_Add_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Object_CalculateHashcode", "object_id:INT",
        "hashcode:INT,result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Object_CalculateHashcode_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_Object_SectionCalcOfHashcode", "hashcode:INT,context:INT,field_list:LIST(1) OF STRING",
        "hashcode:INT,result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_Object_SectionCalcOfHashcode_SysCallCB, sObjectAccess_Common_AbortCB },
    { 0 },
};

void sOA_OICmplx_Add_SysCallCB() __asm__("FUN_0807162c");
void sOA_OICmplx_Delete_SysCallCB() __asm__("FUN_080719d4");
void sOA_OICmplx_Get_SysCallCB() __asm__("FUN_08071cb8");
void sOA_OICmplx_GetAll_SysCallCB() __asm__("FUN_080720cc");
void sOA_OICmplx_GetIDs_SysCallCB() __asm__("FUN_08072590");
void sOA_OICmplx_Set_SysCallCB() __asm__("FUN_08072930");
void sOA_OICmplx_SetField_SysCallCB() __asm__("FUN_08072ca4");
void sOA_OICmplx_GetCount_SysCallCB() __asm__("FUN_08073084");
void sOA_OICmplx_GetEqual_SysCallCB() __asm__("FUN_08073390");
void sOA_OICmplx_DeleteEqual_SysCallCB() __asm__("FUN_08073810");

const struct OA_callDef OA_itemCalls[] __asm__("d_082811c0") = {
    { "_OICmplx_Add", "object_id : INT, cmplx_type_id : INT, field_list : LIST(1) OF STRING",
        "object_item_id : INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_Add_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_OICmplx_Delete", "object_item_id : INT, cmplx_type_id : INT",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_Delete_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_OICmplx_Get", "object_item_id : INT, cmplx_type_id : INT",
        "field_list : LIST(1) OF STRING, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_Get_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_OICmplx_GetAll", "object_id : INT",
        "cmplx_type_id_list : LIST(1) OF INT, field_list_list : LIST(2) OF STRING, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_GetAll_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_OICmplx_GetIDs", "object_id : INT, cmplx_type_id : INT",
        "id_list : LIST(1) OF INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_GetIDs_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_OICmplx_Set", "object_item_id : INT, cmplx_type_id : INT, field_list : LIST(1) OF STRING",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_Set_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_OICmplx_SetField", "object_item_id : INT, cmplx_type_id : INT, field_name : STRING, field_value : STRING",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_SetField_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_OICmplx_GetCount", "object_id : INT, cmplx_type_id : INT",
        "number_of_records :INT, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_GetCount_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_OICmplx_GetEqual", "object_id : INT, cmplx_type_id : INT",
        "field_list_list: LIST(2) OF STRING, result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_GetEqual_SysCallCB, sObjectAccess_Common_AbortCB },
    { "_OICmplx_DeleteEqual", "object_id : INT, cmplx_type_id : INT",
        "result:[OA_RESULT_TIMEOUT,OA_RESULT_OK,OA_RESULT_NOT_SUPPORTED,OA_RESULT_NOT_ALLOWED,OA_RESULT_PARAMETER_ERROR,OA_RESULT_OPEN_ERROR,OA_RESULT_MEMORY_ERROR,OA_RESULT_SYSTEM_ERROR,OA_RESULT_EXECUTE_ERROR,OA_RESULT_DATABASE_INCOMPATIBLE,OA_RESULT_RECORD_NOT_FOUND,OA_RESULT_ABORTED]",
        sOA_OICmplx_DeleteEqual_SysCallCB, sObjectAccess_Common_AbortCB },
    { 0 },
};

int ObjectAccess_RegisterCallbacks(struct ObjectAccess *m)
{
    int fail = 0;

    if (m == 0)
        fail = 1;
    else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, m->disp->dispatcher, 12, sObjectAccess_Reset_CtrlCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "ObjectAccess_RegisterCallbacks(), function call CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddCallMsgListener(m->owner, m->disp->dispatcher, m->disp->name, "", "",
                                           sObjectAccess_ObjectAccess_SysCallCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "ObjectAccess_RegisterCallbacks(), function call CDispatcher_AddCallMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, m->disp->dispatcher, m->disp->name, sObjectAccess_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "ObjectAccess_RegisterCallbacks(), function call CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        if (fail == 0) {
            fail = ObjectAccess_RegisterSysCalls(m, OA_dbCalls);
            if (fail == 0)
                fail = ObjectAccess_RegisterSysCalls(m, OA_devGroupCalls);
            if (fail == 0)
                fail = ObjectAccess_RegisterSysCalls(m, OA_devPropCalls);
            if (fail == 0)
                fail = ObjectAccess_RegisterSysCalls(m, OA_deviceCalls);
            if (fail == 0)
                fail = ObjectAccess_RegisterSysCalls(m, OA_cmplxTypeCalls);
            if (fail == 0)
                fail = ObjectAccess_RegisterSysCalls(m, OA_itemCalls);
            if (fail == 0)
                fail = ObjectAccess_RegisterSysCalls(m, OA_objectTypeCalls);
            if (fail == 0)
                fail = ObjectAccess_RegisterSysCalls(m, OA_objectCalls);
        }
        if (CDispatcher_AddEvntMsgListener(m->owner, m->disp->dispatcher, m->disp->name, sObjectAccess_Common_EvntCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "ObjectAccess_RegisterCallbacks(), function call CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
