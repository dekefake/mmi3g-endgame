/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneCall {
    int state;
    int rhState;
    char number[0xa4];
    int numberType;
    char name[0xa8];
    int mode;
    int conference;
    int type;
    int releaseCause;
    int pad168;
};

struct sPhone {
    void *owner;
    char pad04[0xec - 0x04];
    struct sPhoneCall call[8];
    char pad[0xf3c - 0xec - 8 * 0x16c];
    void *emergencyNumbers;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GCFStrArray_GetNumOfItems(void *a, int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, int i, char **s) __asm__("GCFStrArray_Get");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int sPhone_AppendCallList(void *handle, void *gcf) __asm__("FUN_08121584");

int sPhone_AppendCallList(void *handle, void *gcf)
{
    int err = 0;
    struct sPhone *p;
    void *idList = 0;
    void *stateList = 0;
    void *typeList = 0;
    void *numberList = 0;
    void *numberTypeList = 0;
    void *nameList = 0;
    void *conferenceList = 0;
    void *releaseCauseList = 0;
    void *rhStateList = 0;
    void *modeList = 0;
    char *str = 0;
    int n = 0;
    const char *s;
    int i;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (gcf == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): invalid message.");
            err = 1;
        } else if (GCFStruct_InitListFV(&idList, "call_id_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&stateList, "call_state_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&typeList, "call_type_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&numberList, "number_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&numberTypeList, "number_type_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&nameList, "call_name_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&conferenceList, "conference_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&rhStateList, "rh_state_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&releaseCauseList, "release_cause_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&modeList, "mode_list") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, idList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, stateList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, typeList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, numberList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, numberTypeList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, nameList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, conferenceList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, rhStateList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, releaseCauseList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, modeList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AppendCallList(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else {
            for (i = 0; i < 8; i++) {
                if (GCFStruct_AppendIntListFV(idList, i + 1) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_AppendCallList(): GCFStruct_AppendIntListFV() failed.");
                    err = 1;
                } else if (GCFStruct_AppendStringListFV(numberList, p->call[i].number) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_AppendCallList(): GCFStruct_AppendStringListFV() failed.");
                    err = 1;
                } else if (GCFStruct_AppendIntListFV(numberTypeList, p->call[i].numberType) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_AppendCallList(): GCFStruct_AppendIntListFV() failed.");
                    err = 1;
                } else if (GCFStruct_AppendStringListFV(nameList, p->call[i].name) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_AppendCallList(): GCFStruct_AppendStringListFV() failed.");
                    err = 1;
                } else if (GCFStruct_AppendIntListFV(conferenceList, p->call[i].conference) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_AppendCallList(): GCFStruct_AppendIntListFV() failed.");
                    err = 1;
                } else {
                    switch (p->call[i].state) {
                    case 0: s = "PHONE_CALLSTATE_IDLE"; break;
                    case 1: s = "PHONE_CALLSTATE_DIALLING"; break;
                    case 2: s = "PHONE_CALLSTATE_DIALLING"; break;
                    case 3: s = "PHONE_CALLSTATE_ALERTING"; break;
                    case 4: s = "PHONE_CALLSTATE_RINGING"; break;
                    case 5: s = "PHONE_CALLSTATE_ACTIVE"; break;
                    case 6: s = "PHONE_CALLSTATE_ON_HOLD"; break;
                    case 7: s = "PHONE_CALLSTATE_WAITING"; break;
                    default: s = "PHONE_CALLSTATE_IDLE"; break;
                    }
                    if (GCFStruct_AppendIdentListFV(stateList, s) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_AppendCallList(): GCFStruct_AppendIdentListFV() failed.");
                        err = 1;
                    }
                }
                if (err == 0) {
                    switch (p->call[i].type) {
                    case 0: s = "PHONE_CALLTYPE_NORMAL"; break;
                    case 1: s = "PHONE_CALLTYPE_EMERGENCY"; break;
                    default: s = "PHONE_CALLTYPE_UNDEFINED"; break;
                    }
                    if (p->call[i].state != 0 && StarRec_PAL_strlen(p->call[i].number) != 0
                        && s == "PHONE_CALLTYPE_NORMAL") {
                        if (GCFStrArray_GetNumOfItems(p->emergencyNumbers, &n) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_AppendCallList(): GCFStrArray_GetNumOfItems() failed.");
                        } else
                            while (n != 0) {
                                n--;
                                if (GCFStrArray_Get(p->emergencyNumbers, n, &str) != 0) {
                                    err = 1;
                                    CDispatcher_SendError2Router(p->owner,
                                        "sPhone_AppendCallList(): GCFStrArray_Get() failed.");
                                    n = 0;
                                } else if (StarRec_PAL_strcmp(p->call[i].number, str) == 0) {
                                    s = "PHONE_CALLTYPE_EMERGENCY";
                                    n = 0;
                                }
                            }
                    }
                    if (GCFStruct_AppendIdentListFV(typeList, s) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_AppendCallList(): GCFStruct_AppendIdentListFV() failed.");
                    }
                }
                if (err == 0) {
                    switch (p->call[i].rhState) {
                    case 0: s = "PHONE_RESPONSEHOLD_STATE_OFF"; break;
                    case 1: s = "PHONE_RESPONSEHOLD_STATE_ON"; break;
                    default: s = "PHONE_RESPONSEHOLD_STATE_OFF"; break;
                    }
                    if (GCFStruct_AppendIdentListFV(rhStateList, s) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_AppendCallList(): GCFStruct_AppendIdentListFV() failed.");
                    }
                }
                if (err == 0) {
                    switch (p->call[i].releaseCause) {
                    case 1: s = "PHONE_RELEASECAUSE_BUSY"; break;
                    case 2: s = "PHONE_RELEASECAUSE_NO_CARRIER"; break;
                    case 3: s = "PHONE_RELEASECAUSE_NO_DIALTONE"; break;
                    case 4: s = "PHONE_RELEASECAUSE_NO_ANSWER"; break;
                    case 5: s = "PHONE_RELEASECAUSE_DELAYED"; break;
                    case 6: s = "PHONE_RELEASECAUSE_BLACKLISTED"; break;
                    case 7: s = "PHONE_RELEASECAUSE_REJECTED"; break;
                    default: s = "PHONE_RELEASECAUSE_UNKNOWN"; break;
                    }
                    if (GCFStruct_AppendIdentListFV(releaseCauseList, s) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_AppendCallList(): GCFStruct_AppendIdentListFV() failed.");
                    }
                }
                if (err == 0) {
                    switch (p->call[i].mode) {
                    case 0: s = "PHONE_CALLMODE_VOICE"; break;
                    case 1: s = "PHONE_CALLMODE_DATA"; break;
                    case 2: s = "PHONE_CALLMODE_FAX"; break;
                    case 3: s = "PHONE_CALLMODE_VOICE_FF_DATA_VOICE"; break;
                    case 4: s = "PHONE_CALLMODE_ALT_VOICE_DATA_VOICE"; break;
                    case 5: s = "PHONE_CALLMODE_ALT_VOICE_FAX_VOICE"; break;
                    case 6: s = "PHONE_CALLMODE_VOICE_FF_DATA_DATA"; break;
                    case 7: s = "PHONE_CALLMODE_ALT_VOICE_DATA_DATA"; break;
                    case 8: s = "PHONE_CALLMODE_ALT_VOICE_FAX_FAX"; break;
                    default: s = "PHONE_CALLMODE_UNKNOWN"; break;
                    }
                    if (GCFStruct_AppendIdentListFV(modeList, s) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_AppendCallList(): GCFStruct_AppendIdentListFV() failed.");
                    }
                }
            }
        }
        if (err != 0) {
            if (idList != 0)
                GCFStruct_FreeFV(idList);
            if (stateList != 0)
                GCFStruct_FreeFV(stateList);
            if (typeList != 0)
                GCFStruct_FreeFV(typeList);
            if (numberList != 0)
                GCFStruct_FreeFV(numberList);
            if (numberTypeList != 0)
                GCFStruct_FreeFV(numberTypeList);
            if (nameList != 0)
                GCFStruct_FreeFV(nameList);
            if (conferenceList != 0)
                GCFStruct_FreeFV(conferenceList);
            if (rhStateList != 0)
                GCFStruct_FreeFV(rhStateList);
        }
    }
    return err;
}
