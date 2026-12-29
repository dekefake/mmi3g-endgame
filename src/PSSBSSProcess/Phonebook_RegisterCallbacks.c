/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    void **dispatcher;
    char pad8[0x20 - 8];
    char name[0xcc - 0x20];
    void *strArray;
};

struct Phonebook_cb {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
    void (*abrt)(void);
};

int CDispatcher_AddCtrlMsgListener(void *owner, void *dispatcher, int msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCtrlMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int GCFStrArray_AllocateNew(void *arr, int size, char **out) __asm__("GCFStrArray_AllocateNew");

void sPhonebook_Reset_CtrlCB(void) __asm__("FUN_0805d534");
void sPhonebook_Phonebook_SysCallCB(void) __asm__("FUN_0805d418");
void sPhonebook_Common_RespCB(void) __asm__("FUN_0805ecf0");
void sPhonebook_Common_EvntCB(void) __asm__("FUN_0805d460");

int Phonebook_RegisterCallbacks(struct Phonebook *m) __asm__("FUN_0805c94c");

void sPhonebook_GetPhonebook_SysCallCB() __asm__("FUN_0805cbb4");
void sPhonebook_Common_AbortCB() __asm__("FUN_0805d590");
void sPhonebook_GetProperties_SysCallCB() __asm__("FUN_0805cd64");
void sPhonebook_Open_SysCallCB() __asm__("FUN_0805cf50");
void sPhonebook_Close_SysCallCB() __asm__("FUN_0805d144");
void sPhonebook_GetStorageTypes_SysCallCB() __asm__("FUN_0805d304");
void sPhonebook_Download_SysCallCB() __asm__("FUN_0805da28");
void sPhonebook_SetEventDestination_SysCallCB() __asm__("FUN_0805e298");
void sPhonebook_Delete_SysCallCB() __asm__("FUN_0805f560");
void sPhonebook_DeleteAll_SysCallCB() __asm__("FUN_0805f6e0");
void sPhonebook_SetProfile_SysCallCB() __asm__("FUN_0805fbe8");

const struct Phonebook_cb Phonebook_callbacks[] __asm__("d_08260064") = {
    { "_GetPhonebook",
        "storage_type:[PB_STORAGE_SM,PB_STORAGE_ME,PB_STORAGE_LD,PB_STORAGE_MC,PB_STORAGE_RC,PB_STORAGE_UD1,PB_STORAGE_UD2], start_index : INT, end_index : INT",
        "result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED], id:LIST(1) OF INT, index:LIST(1) OF INT, name :LIST(1) OF STRING, number:LIST(1) OF STRING, category:LIST(1) OF [PB_CAT_UNDEFINED, PB_CAT_SIM, PB_CAT_POST_OFFICE_BOX, PB_CAT_EXTENDED_ADDRESS, PB_CAT_STREET, PB_CAT_LOCALITY, PB_CAT_REGION, PB_CAT_POSTAL_CODE, PB_CAT_COUNTRY, PB_CAT_HOME_POST_OFFICE_BOX, PB_CAT_HOME_EXTENDED_ADDRESS, PB_CAT_HOME_STREET, PB_CAT_HOME_LOCALITY, PB_CAT_HOME_REGION, PB_CAT_HOME_POSTAL_CODE, PB_CAT_HOME_COUNTRY, PB_CAT_WORK_POST_OFFICE_BOX, PB_CAT_WORK_EXTENDED_ADDRESS, PB_CAT_WORK_STREET, PB_CAT_WORK_LOCALITY, PB_CAT_WORK_REGION, PB_CAT_WORK_POSTAL_CODE, PB_CAT_WORK_COUNTRY, PB_CAT_ORGANISATION_NAME, PB_CAT_NONE, PB_CAT_HOME, PB_CAT_WORK, PB_CAT_CELL, PB_CAT_CAR, PB_CAT_PAGER, PB_CAT_FAX, PB_CAT_PREF, PB_CAT_CELL_CAR, PB_CAT_CELL_PREF, PB_CAT_CAR_PREF, PB_CAT_CELL_CAR_PREF, PB_CAT_PAGER_PREF, PB_CAT_FAX_PREF, PB_CAT_HOME_CELL, PB_CAT_HOME_CAR, PB_CAT_HOME_CELL_CAR, PB_CAT_HOME_FAX, PB_CAT_HOME_PAGER, PB_CAT_HOME_PREF, PB_CAT_HOME_CELL_PREF, PB_CAT_HOME_CELL_CAR_PREF, PB_CAT_HOME_CAR_PREF, PB_CAT_HOME_PAGER_PREF, PB_CAT_HOME_FAX_PREF, PB_CAT_WORK_CELL, PB_CAT_WORK_CAR, PB_CAT_WORK_CELL_CAR, PB_CAT_WORK_PAGER, PB_CAT_WORK_FAX, PB_CAT_WORK_PREF, PB_CAT_WORK_CELL_PREF, PB_CAT_WORK_CAR_PREF, PB_CAT_WORK_CELL_CAR_PREF, PB_CAT_WORK_PAGER_PREF, PB_CAT_WORK_FAX_PREF], number_type:LIST(1) OF INT, tag:LIST(1) OF INT, mother_tag:LIST(1) OF INT ",
        sPhonebook_GetPhonebook_SysCallCB, sPhonebook_Common_AbortCB },
    { "_GetProperties",
        "storage_type:LIST(1) OF [PB_STORAGE_SM,PB_STORAGE_ME,PB_STORAGE_LD,PB_STORAGE_MC,PB_STORAGE_RC,PB_STORAGE_UD1,PB_STORAGE_UD2] ",
        "result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED], storage_type:LIST(1) OF [PB_STORAGE_SM,PB_STORAGE_ME,PB_STORAGE_LD,PB_STORAGE_MC,PB_STORAGE_RC,PB_STORAGE_UD1,PB_STORAGE_UD2], access_type:LIST(1) OF [PB_ACCESS_READ_ONLY,PB_ACCESS_READ_WRITE], availability:LIST(1) OF [PB_AVAIL,PB_NOT_AVAIL], total_size:LIST(1) OF INT ,used_size:LIST(1) OF INT",
        sPhonebook_GetProperties_SysCallCB, sPhonebook_Common_AbortCB },
    { "_Open", "assigned_phone:STRING, service:STRING",
        "result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED]",
        sPhonebook_Open_SysCallCB, sPhonebook_Common_AbortCB },
    { "_Close", "",
        "result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED]",
        sPhonebook_Close_SysCallCB, sPhonebook_Common_AbortCB },
    { "_GetStorageTypes", "",
        "storage_type:LIST(1) OF [PB_STORAGE_SM,PB_STORAGE_ME,PB_STORAGE_LD,PB_STORAGE_MC,PB_STORAGE_RC,PB_STORAGE_UD1,PB_STORAGE_UD2], result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED]",
        sPhonebook_GetStorageTypes_SysCallCB, sPhonebook_Common_AbortCB },
    { "_Download",
        "storage_type:LIST(1) OF [PB_STORAGE_SM,PB_STORAGE_ME,PB_STORAGE_LD,PB_STORAGE_MC,PB_STORAGE_RC,PB_STORAGE_UD1,PB_STORAGE_UD2] ",
        "result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED]",
        sPhonebook_Download_SysCallCB, sPhonebook_Common_AbortCB },
    { "_SetEventDestination", "destination",
        "result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED]",
        sPhonebook_SetEventDestination_SysCallCB, sPhonebook_Common_AbortCB },
    { "_Delete", "address: STRING",
        "result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED]",
        sPhonebook_Delete_SysCallCB, sPhonebook_Common_AbortCB },
    { "_DeleteAll", "",
        "result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED]",
        sPhonebook_DeleteAll_SysCallCB, sPhonebook_Common_AbortCB },
    { "_SetProfile", "type: STRING",
        "result:[PB_RESULT_TIMEOUT,PB_RESULT_OK,PB_RESULT_NOT_SUPPORTED,PB_RESULT_NOT_ALLOWED,PB_RESULT_PARAMETER_ERROR,PB_RESULT_SYSTEM_ERROR,PB_RESULT_ABORTED]",
        sPhonebook_SetProfile_SysCallCB, sPhonebook_Common_AbortCB },
    { 0 },
};

int Phonebook_RegisterCallbacks(struct Phonebook *m)
{
    int fail = 0;
    char *full = 0;
    struct Phonebook_cb *cb;
    int len;

    if (m == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, *m->dispatcher, 12, sPhonebook_Reset_CtrlCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "Phonebook_RegisterCallbacks(), function call CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->name, "", "", sPhonebook_Phonebook_SysCallCB,
            m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "Phonebook_RegisterCallbacks(), function call CDispatcher_AddCallMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, *m->dispatcher, m->name, sPhonebook_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "Phonebook_RegisterCallbacks(), function call CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = Phonebook_callbacks;
        while (cb->msg != 0 && !fail) {
            len = StarRec_PAL_strlen(m->name);
            len += StarRec_PAL_strlen(cb->msg);
            if (GCFStrArray_AllocateNew(m->strArray, len + 1, &full) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_RegisterCallbacks(), function call GCFStrArray_AllocateNew() failed.");
            } else {
                StarRec_PAL_strcpy(full, m->name);
                StarRec_PAL_strcat(full, cb->msg);
                if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, full, cb->a, cb->b, cb->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "Phonebook_RegisterCallbacks(), function call CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, full, cb->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "Phonebook_RegisterCallbacks(), function call CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            }
        }
        if (CDispatcher_AddEvntMsgListener(m->owner, *m->dispatcher, m->name, sPhonebook_Common_EvntCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "Phonebook_RegisterCallbacks(), function call CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
