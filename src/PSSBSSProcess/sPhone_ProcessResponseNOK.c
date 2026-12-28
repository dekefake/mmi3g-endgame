/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int id;
    char pad04[0x0c - 0x04];
    const char **name;
};

struct sPhoneResp {
    int id;
    int type;
    int status;
    int reason;
    unsigned int value;
    char pad14[0x4c - 0x14];
    void *data[4];
    char pad5c[0x8c - 0x5c];
    int async;
};

struct sPhone {
    void *owner;
    char pad04[0xef8 - 0x04];
    void *diagSema;
    int diagState;
    char padf00[0xffc - 0xf00];
    int dtmfActive;
    void *dtmfSeq;
    char pad1004[0x1014 - 0x1004];
    void *savedResp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
const char *sPhone_ReasonToString(int reason) __asm__("FUN_0812b338") __attribute__((pure));
int sPhone_SMS_SendReadPropertyResp(void *p, void *gcf, int used, int total, const char *result) __asm__("FUN_0812a830");
int sPhone_SendCallHandlingResp(void *p, void *gcf, const char *reason, const char *result) __asm__("FUN_08126854");
int sPhone_SendCradleSelfTestResp(void *p, void *gcf, const char *status, const char *audioConnection, const char *mobileConnection, const char *hwDefect, const char *result) __asm__("FUN_0812aca8");
int sPhone_SendDiagAntennaResp(void *p, void *gcf, const char *status, const char *result) __asm__("FUN_0812aad0");
int sPhone_SendDialResp(void *p, void *gcf, int callId, const char *reason, const char *result) __asm__("FUN_08121cf4");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_SendGetBatteryChargeResp(void *p, void *gcf, int level, const char *result) __asm__("FUN_08125744");
int sPhone_SendGetCradleStateResp(void *p, void *gcf, const char *cradleState, const char *result) __asm__("FUN_0812ae50");
int sPhone_SendGetDebugEERResp(void *p, void *gcf, int locationId, int reason, int ssRelease, const char *result) __asm__("FUN_0812b03c");
int sPhone_SendGetDriverInfoResp(void *p, void *gcf, const char *name, const char *version, const char *result) __asm__("FUN_0812a2cc");
int sPhone_SendGetEchoCancellationResp(void *p, void *gcf, const char *value, const char *result) __asm__("FUN_08128e50");
int sPhone_SendGetExtendedReleaseCauseResp(void *p, void *gcf, const char *releaseCause, const char *result) __asm__("FUN_0812b114");
int sPhone_SendGetInbandRingingResp(void *p, void *gcf, const char *value, const char *result) __asm__("FUN_08128db0");
int sPhone_SendGetLocalSIMStateResp(void *p, void *gcf, const char *value, const char *result) __asm__("FUN_08128f90");
int sPhone_SendGetLockstateResp(void *p, void *gcf, const char *lockState, const char *result) __asm__("FUN_08123d40");
int sPhone_SendGetMobileStandardResp(void *p, void *gcf, const char *mobileStandard, const char *result) __asm__("FUN_0812b1b4");
int sPhone_SendGetMuteStateResp(void *p, void *gcf, const char *muteState, const char *result) __asm__("FUN_0812adb0");
int sPhone_SendGetNetworkOperatorResp(void *p, void *gcf, const char *code, const char *name, const char *shortName, const char *mode, const char *result) __asm__("FUN_08128958");
int sPhone_SendGetPINCountResp(void *p, void *gcf, int pinCount, const char *result) __asm__("FUN_08124eb8");
int sPhone_SendGetPhonebooksResp(void *p, void *gcf, void *list, const char *result) __asm__("FUN_0812a01c");
int sPhone_SendGetPowerStateResp(void *p, void *gcf, const char *powerState, const char *result) __asm__("FUN_081250f4");
int sPhone_SendGetRadioBandsResp(void *p, void *resp, unsigned int bands, const char *result) __asm__("FUN_0812a470");
int sPhone_SendGetRegisterStateResp(void *p, void *gcf, const char *registerState, const char *result) __asm__("FUN_0812595c");
int sPhone_SendGetSIMStateResp(void *p, void *gcf, const char *value, const char *result) __asm__("FUN_08128ef0");
int sPhone_SendGetSMSMemStateResp(void *p, void *gcf, const char *state, const char *result) __asm__("FUN_08125300");
int sPhone_SendGetSignalQualityResp(void *p, void *gcf, int rssi, int ber, const char *result) __asm__("FUN_0812550c");
int sPhone_SendGetSupportedFeaturesResp(void *p, void *gcf, void *features, const char *result) __asm__("FUN_0812af90");
int sPhone_SendGetTempStateResp(void *p, void *gcf, const char *tempState, const char *result) __asm__("FUN_0812aef0");
int sPhone_SendGetTemperatureResp(void *p, void *gcf, int temperature, const char *result) __asm__("FUN_08129f6c");
int sPhone_SendIdentifyCradleResp(void *p, void *gcf, int serviceId, int recordLocalId, const char *partNumber, const char *hwDate, const char *swDate, int suplierId, const char *manufacturingDate, const char *serialNumber, const char *result) __asm__("FUN_0812ab70");
int sPhone_SendIdentifyModelResp(void *p, void *gcf, const char *vendor, const char *model, const char *version, const char *result) __asm__("FUN_08124954");
int sPhone_SendReadEmergencyNumbersResp(void *p, void *gcf, int count, void *numbers, const char *result) __asm__("FUN_0812a5fc");
int sPhone_SendReadOperatorListResp(void *p, void *gcf, int count, void *stateList, void *codeList, void *nameList, void *shortNameList, const char *reason, const char *result) __asm__("FUN_081264a4");
int sPhone_SendReadPhonebookEntryResp(void *p, void *gcf, void *fv1, void *fv2, void *fv3, void *fv4, void *fv5, const char *result) __asm__("FUN_0812a0c8");
int sPhone_SendReadPhonebookPropertyResp(void *p, void *gcf, int used, int total, int firstIndex, int lastIndex, int numberLength, int nameLength, const char *result) __asm__("FUN_0812a1c4");
int sPhone_SendReadProductionDataResp(void *p, void *gcf, const char *data, const char *result) __asm__("FUN_081286f4");
int sPhone_SendReadRingtonePropertiesResp(void *p, void *gcf, int minIndex, int maxIndex, int minVolume, int maxVolume, const char *result) __asm__("FUN_0812a388");
int sPhone_SendReadStoragesResp(void *p, void *gcf, void *rdList, void *wrList, void *rxList, const char *result) __asm__("FUN_08126ba0");
int sPhone_SendReadStringResp(void *p, void *gcf, const char *ident, const char *value, const char *resultIdent, const char *result) __asm__("FUN_08127108");
int sPhone_SendReadSubscriberNumberListResp(void *p, void *gcf, int count, void *numberList, void *numberTypeList, void *serviceList, const char *result) __asm__("FUN_08126134");
int sPhone_SendReadVoiceMailNumberResp(void *p, void *gcf, const char *number, int numberType, const char *result) __asm__("FUN_08127cb4");
int sPhone_SendSMSPeekDetailPDUResp(void *p, void *gcf, const char *name, const char *status, const char *pdu, const char *result) __asm__("FUN_0812a9d0");
int sPhone_SendSMSPeekDetailResp(void *p, void *gcf, const char *serviceCenter, int year, int month, int day, int hour, int minute, int second, int timezone, const char *name, const char *number, const char *status, const char *text, const char *result) __asm__("FUN_08127f40");
int sPhone_SendSMSReadSCAResp(void *p, void *gcf, const char *number, int numberType, const char *result) __asm__("FUN_0812a8f8");
int sPhone_SendSMSWritePDUResp(void *p, void *gcf, int index, const char *result) __asm__("FUN_0812a780");
int sPhone_SendSendPDUResp(void *p, void *gcf, int msgReference, const char *result) __asm__("FUN_0812a6d0");
int sPhone_SendSimAPResp(void *p, void *gcf, const char *simapResult, const char *result) __asm__("FUN_08129030");
int sPhone_ProcessResponseNOK(struct sPhone *p, struct sPhoneResp *resp, struct GcfMsg *gcf) __asm__("FUN_0812b470");

int sPhone_ProcessResponseNOK(struct sPhone *p, struct sPhoneResp *resp, struct GcfMsg *gcf)
{
    const char *reason;
    const char *result;
    int ret;
    void *phonebookList;
    void *indexList;
    void *numberList;
    void *numberTypeList;
    void *categoryList;
    void *nameList;
    void *numberList2;
    void *numberTypeList2;
    void *serviceList;
    void *stateList;
    void *codeList;
    void *nameList2;
    void *shortNameList;
    void *numberList3;
    void *storageListRd;
    void *storageListWr;
    void *storageListRx;
    void *featureList;

    ret = 0;
    phonebookList = 0;
    indexList = 0;
    numberList = 0;
    numberTypeList = 0;
    categoryList = 0;
    nameList = 0;
    numberList2 = 0;
    numberTypeList2 = 0;
    serviceList = 0;
    stateList = 0;
    codeList = 0;
    nameList2 = 0;
    shortNameList = 0;
    featureList = 0;
    storageListRd = 0;
    storageListWr = 0;
    storageListRx = 0;
    numberList3 = 0;
    if (p == 0)
        ret = 1;
    else if (resp == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): invalid parameter.");
    } else {
        result = "PHONE_RESULT_SYSTEM_ERROR";
        switch (resp->status) {
        case 2:
            result = "PHONE_RESULT_NOT_SUPPORTED";
            break;
        case 3:
            result = "PHONE_RESULT_NOT_ALLOWED";
            break;
        case 4:
            result = "PHONE_RESULT_PARAMETER_ERROR";
            break;
        case 1:
            result = "PHONE_RESULT_ABORTED";
            break;
        }
        switch (resp->type) {
        case 10:
            internStarRec_PAL_free(resp->data[0]);
            if (sPhone_SendDialResp(p, gcf, 0, sPhone_ReasonToString(resp->reason), result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendDialResp() failed.");
            }
            if (p->dtmfActive != 0) {
                p->dtmfActive = 0;
                internStarRec_PAL_free(p->dtmfSeq);
                p->dtmfSeq = 0;
            }
            break;
        case 5:
        case 17:
            if (sPhone_SendIdentifyModelResp(p, gcf, "PHONE_VENDOR_UNDEFINED", "PHONE_MODEL_UNDEFINED",
                "PHONE_VERSION_UNDEFINED", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendIdentifyModelResp() failed.");
            }
            break;
        case 21:
            if (sPhone_SendGetPINCountResp(p, gcf, 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendGetPINCountResp() failed.");
            }
            break;
        case 20:
            if (sPhone_SendGetTemperatureResp(p, gcf, 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendGetTemperatureResp() failed.");
            }
            break;
        case 43:
            if (GCFStruct_InitListFV(&phonebookList, "phonebook_list") != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): GCFStruct_InitListFV() failed.");
            } else {
                if (sPhone_SendGetPhonebooksResp(p, gcf, phonebookList, result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeFV(phonebookList);
                }
            }
            break;
        case 41:
            if (GCFStruct_InitListFV(&indexList, "index_list") != 0 ||
                GCFStruct_InitListFV(&numberList, "number_list") != 0 ||
                GCFStruct_InitListFV(&numberTypeList, "number_type_list") != 0 ||
                GCFStruct_InitListFV(&categoryList, "category_list") != 0 ||
                GCFStruct_InitListFV(&nameList, "name_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                if (sPhone_SendReadPhonebookEntryResp(p, gcf, indexList, numberList, numberTypeList, categoryList, nameList, result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeFV(indexList);
                    GCFStruct_FreeFV(numberList);
                    GCFStruct_FreeFV(numberTypeList);
                    GCFStruct_FreeFV(categoryList);
                    GCFStruct_FreeFV(nameList);
                    ret = 1;
                }
            }
            internStarRec_PAL_free(resp->data[3]);
            break;
        case 42:
            if (sPhone_SendReadPhonebookPropertyResp(p, gcf, 0, 0, 0, 0, 0, 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
                GCFStruct_FreeFV(phonebookList);
            }
            break;
        case 45:
            if (sPhone_SendReadStringResp(p, gcf, "imei", "", "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadStringResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 46:
            if (sPhone_SendReadStringResp(p, gcf, "imsi", "", "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadStringResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 50:
            if (sPhone_SendReadStringResp(p, gcf, "sim_id", "", "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadStringResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 48:
            if (sPhone_SendReadStringResp(p, gcf, "vendor", "", "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadStringResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 49:
            if (sPhone_SendReadStringResp(p, gcf, "model", "", "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadStringResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 51:
            if (sPhone_SendReadStringResp(p, gcf, "revision", "", "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadStringResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 18:
            if (sPhone_SendGetDriverInfoResp(p, gcf, "", "", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 22:
            if (sPhone_SendSimAPResp(p, gcf, "PHONE_SIMAP_RESULT_ERR_UNSPECIFIED", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
            }
            break;
        case 23:
            if (sPhone_SendSimAPResp(p, gcf, "PHONE_SIMAP_RESULT_ERR_UNSPECIFIED", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseOK(): sPhone_SendReadStringResp() failed.");
            }
            break;
        case 70:
            if (sPhone_SendReadVoiceMailNumberResp(p, gcf, "", 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadVoiceMailNumberResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 71:
            if (sPhone_SendReadRingtonePropertiesResp(p, gcf, 0, 0, 0, 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadRingtonePropertiesResp() failed.");
            }
            break;
        case 74:
            if (sPhone_SendGetRadioBandsResp(p, gcf, resp->value, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendGetRadioBandsResp() failed.");
            }
            break;
        case 47:
            if (GCFStruct_InitListFV(&numberList2, "number_list") != 0 ||
                GCFStruct_InitListFV(&numberTypeList2, "number_type_list") != 0 ||
                GCFStruct_InitListFV(&serviceList, "service_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                if (sPhone_SendReadSubscriberNumberListResp(p, gcf, 0, numberList2, numberTypeList2, serviceList, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendReadSubscriberNumberListResp() failed.");
                    GCFStruct_FreeFV(numberList2);
                    GCFStruct_FreeFV(numberTypeList2);
                    GCFStruct_FreeFV(serviceList);
                    ret = 1;
                }
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 36:
            if (GCFStruct_InitListFV(&stateList, "state_list") != 0 ||
                GCFStruct_InitListFV(&codeList, "code_list") != 0 ||
                GCFStruct_InitListFV(&nameList2, "name_list") != 0 ||
                GCFStruct_InitListFV(&shortNameList, "short_name_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                if (sPhone_SendReadOperatorListResp(p, gcf, 0, stateList, codeList, nameList2, shortNameList, sPhone_ReasonToString(resp->reason), result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendReadOperatorListResp() failed.");
                    GCFStruct_FreeFV(stateList);
                    GCFStruct_FreeFV(codeList);
                    GCFStruct_FreeFV(nameList2);
                    GCFStruct_FreeFV(shortNameList);
                    ret = 1;
                }
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 86:
            if (GCFStruct_InitListFV(&numberList3, "number_list") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): GCFStruct_InitListFV() failed.");
                ret = 1;
            } else {
                if (sPhone_SendReadEmergencyNumbersResp(p, gcf, 0, numberList3, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendReadEmergencyNumbersResp() failed.");
                    GCFStruct_FreeFV(numberList3);
                    ret = 1;
                }
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 58:
            if (GCFStruct_InitListFV(&storageListRd, "storage_list_rd") != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): GCFStruct_InitListFV() failed.");
            } else {
                if (GCFStruct_InitListFV(&storageListWr, "storage_list_wr") != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): GCFStruct_InitListFV() failed.");
                } else {
                    if (GCFStruct_InitListFV(&storageListRx, "storage_list_rx") != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseNOK(): GCFStruct_InitListFV() failed.");
                    } else {
                        if (sPhone_SendReadStoragesResp(p, gcf, storageListRd, storageListWr, storageListRx, result) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_ProcessResponseNOK(): sPhone_SendSMSReadStoragesResp() failed.");
                            GCFStruct_FreeFV(storageListRd);
                            GCFStruct_FreeFV(storageListWr);
                            GCFStruct_FreeFV(storageListRx);
                        }
                    }
                }
            }
            break;
        case 61:
            if (sPhone_SendSendPDUResp(p, gcf, 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendSMSSendPDUResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 62:
            if (sPhone_SendSendPDUResp(p, gcf, 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendSMSSendPDUResp() failed.");
            }
            break;
        case 63:
            if (sPhone_SendSMSWritePDUResp(p, gcf, 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendSMSWritePDUResp() failed.");
            }
            internStarRec_PAL_free(resp->data[1]);
            break;
        case 59:
            if (sPhone_SMS_SendReadPropertyResp(p, gcf, 0, 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SMS_SendReadPropertyResp() failed.");
            }
            break;
        case 60:
            if (sPhone_SendSMSReadSCAResp(p, gcf, "", 0, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendSMSReadSCAResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 54:
        case 56:
            if (StarRec_PAL_strstr(*gcf->name, "PDU") != 0) {
                if (sPhone_SendSMSPeekDetailPDUResp(p, gcf, "", "PHONE_SMSSTATUS_RECEIVED_UNREAD", "", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendSMSPeekDetailPDUResp() failed.");
                    ret = 1;
                }
            } else if (sPhone_SendSMSPeekDetailResp(p, gcf, "", 0, 0, 0, 0, 0, 0, 0, "", "",
                "PHONE_SMSSTATUS_RECEIVED_UNREAD", "", result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendSMSPeekDetailResp() failed.");
                ret = 1;
            }
            internStarRec_PAL_free(resp->data[2]);
            break;
        case 25:
            if (sPhone_SendDiagAntennaResp(p, gcf, "PHONE_DIAG_ANTENNA_NORMAL", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendDiagAntennaResp() failed.");
            }
            break;
        case 77:
            if (sPhone_SendIdentifyCradleResp(p, gcf, 0, 0, "", "", "", 0, "", "", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendIdentifyCradleResp() failed.");
            }
            break;
        case 78:
            if (sPhone_SendCradleSelfTestResp(p, gcf, "PHONE_CR_SELFTEST_FAILED", "PHONE_DIAG_ERROR",
                "PHONE_DIAG_ERROR", "PHONE_DIAG_ERROR", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendCradleSelfTestResp() failed.");
            }
            break;
        case 88:
            if (sPhone_SendGetMuteStateResp(p, gcf, "PHONE_MUTESTATE_UNDEFINED", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendGetMuteStateResp() failed.");
            }
            break;
        case 79:
            p->diagState = 2;
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): StarRec_PAL_SemaSignal() failed.");
            }
            break;
        case 83:
            p->diagState = 2;
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): StarRec_PAL_SemaSignal() failed.");
            }
            break;
        case 80:
            p->diagState = 2;
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): StarRec_PAL_SemaSignal() failed.");
            }
            break;
        case 81:
            p->diagState = 2;
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): StarRec_PAL_SemaSignal() failed.");
            }
            break;
        case 84:
            p->diagState = 2;
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): StarRec_PAL_SemaSignal() failed.");
            }
            break;
        case 82:
            p->diagState = 2;
            if (StarRec_PAL_SemaSignal(p->diagSema) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): StarRec_PAL_SemaSignal() failed.");
            }
            break;
        case 1:
            switch ((int)resp->data[0]) {
            case 7:
                if (sPhone_SendGetLockstateResp(p, gcf, "PHONE_LOCKSTATE_UNDEFINED", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetLockStateResp() failed.");
                }
                break;
            case 14:
                if (sPhone_SendGetSignalQualityResp(p, gcf, 0, 0, result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetSignalQualityResp() failed.");
                }
                break;
            case 15:
                if (sPhone_SendGetBatteryChargeResp(p, gcf, 0, result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetBatteryChargeResp() failed.");
                }
                break;
            case 12:
                if (sPhone_SendGetRegisterStateResp(p, gcf, "PHONE_REGSTATE_UNKNOWN", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetRegisterStateResp() failed.");
                }
                break;
            case 11:
                if (sPhone_SendGetPowerStateResp(p, gcf, "PHONE_POWERSTATE_UNDEFINED", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetPowerStateResp() failed.");
                }
                break;
            case 19:
                if (sPhone_SendGetSMSMemStateResp(p, gcf, "PHONE_SMS_MEMSTATE_UNDEFINED", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetSMSMemStateResp() failed.");
                }
                break;
            case 6:
                if (sPhone_SendGetInbandRingingResp(p, gcf, "PHONE_INBAND_RINGING_UNDEFINED", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetInbandRingingResp() failed.");
                }
                break;
            case 9:
                if (sPhone_SendGetEchoCancellationResp(p, gcf, "PHONE_ECHO_CANCELLATION_OFF", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetEchoCancellationResp() failed.");
                }
                break;
            case 17:
                if (sPhone_SendGetSIMStateResp(p, gcf, "PHONE_SIMSTATE_UNDEFINED", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetSIMStateResp() failed.");
                }
                break;
            case 18:
                if (sPhone_SendGetLocalSIMStateResp(p, gcf, "PHONE_LOCAL_SIMSTATE_UNDEFINED", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetLocalSIMStateResp() failed.");
                }
                break;
            case 3:
                if (sPhone_SendGetCradleStateResp(p, gcf, "PHONE_CRADLESTATE_UNDEFINED", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetCradleStateResp() failed.");
                }
                break;
            case 10:
                if (sPhone_SendGetNetworkOperatorResp(p, gcf, "", "", "", "PHONE_OPERATORMODE_AUTO", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetNetworkOperatorResp() failed.");
                }
                break;
            case 22:
                if (sPhone_SendGetTempStateResp(p, gcf, "PHONE_TEMPSTATE_UNDEFINED", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetTempStateResp() failed.");
                }
                break;
            case 23:
                if (GCFStruct_InitListFV(&featureList, "feature_list") != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): GCFStruct_InitListFV() failed.");
                } else {
                    if (sPhone_SendGetSupportedFeaturesResp(p, gcf, featureList, result) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessResponseNOK(): sPhone_SendGetSupportedFeaturesResp() failed.");
                        GCFStruct_FreeFV(featureList);
                    }
                }
                break;
            case 4:
                if (sPhone_SendGetDebugEERResp(p, gcf, 0, 0, 0, result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetDebugEERResp() failed.");
                }
                break;
            case 5:
                if (sPhone_SendGetExtendedReleaseCauseResp(p, gcf, "PHONE_RELCS_EXT_UNKNOWN", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetExtendedReleaseCauseResp() failed.");
                }
                break;
            case 27:
                if (sPhone_SendGetMobileStandardResp(p, gcf, "PHONE_MOBILESTANDARD_UNDEFINED", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ProcessResponseNOK(): sPhone_SendGetMobileStandardResp() failed.");
                    GCFStruct_FreeFV(featureList);
                }
                break;
            default:
                if (sPhone_SendGCFResp(p, gcf, "result", result) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
                }
                break;
            }
            break;
        case 9:
            internStarRec_PAL_free(resp->data[0]);
            if (sPhone_SendGCFResp(p, gcf, "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
            }
            break;
        case 66:
            internStarRec_PAL_free(resp->data[3]);
            if (sPhone_SendGCFResp(p, gcf, "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
            }
            break;
        case 24:
            internStarRec_PAL_free(resp->data[0]);
            if (resp->async != 0) {
                if (p->dtmfActive != 0) {
                    p->dtmfActive = 0;
                    internStarRec_PAL_free(p->dtmfSeq);
                    p->dtmfSeq = 0;
                }
            } else if (sPhone_SendGCFResp(p, gcf, "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
            }
            break;
        case 37:
            internStarRec_PAL_free(resp->data[1]);
            reason = sPhone_ReasonToString(resp->reason);
            if (sPhone_SendCallHandlingResp(p, gcf, reason, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendCallHandlingResp() failed.");
            }
            break;
        case 40:
            internStarRec_PAL_free(resp->data[0]);
            if (sPhone_SendGCFResp(p, gcf, "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
            }
            break;
        case 100:
            result = "READ_ERROR_DEFAULT";
            if (sPhone_SendReadStringResp(p, gcf, "data", "", "error", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadStringResp() failed.");
            }
            internStarRec_PAL_free(resp->data[2]);
            break;
        case 67:
            if (resp->data[3] != 0) {
                internStarRec_PAL_free(resp->data[3]);
            }
            if (sPhone_SendGCFResp(p, gcf, "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
            }
            break;
        case 99:
            if (sPhone_SendGCFResp(p, gcf, "result", "WRITE_ERROR_DEFAULT") != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
            }
            internStarRec_PAL_free(resp->data[2]);
            break;
        case 76:
            if (sPhone_SendReadProductionDataResp(p, gcf, "", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendReadProductionDataResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 75:
            if (sPhone_SendGCFResp(p, gcf, "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
            }
            internStarRec_PAL_free(resp->data[0]);
            break;
        case 44:
            internStarRec_PAL_free(p->savedResp);
            p->savedResp = 0;
            if (sPhone_SendGCFResp(p, gcf, "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
            }
            break;
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
            reason = sPhone_ReasonToString(resp->reason);
            if (sPhone_SendCallHandlingResp(p, gcf, reason, result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ProcessResponseNOK(): sPhone_SendCallHandlingResp() failed.");
            }
            break;
        default:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 19:
        case 26:
        case 27:
        case 28:
        case 38:
        case 39:
        case 52:
        case 53:
        case 55:
        case 57:
        case 64:
        case 65:
        case 68:
        case 69:
        case 72:
        case 73:
        case 85:
        case 87:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
        case 96:
        case 97:
        case 98:
            if (sPhone_SendGCFResp(p, gcf, "result", result) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessResponseNOK(): sPhone_SendGCFResp() failed.");
            }
            break;
        case 35:
        case 101:
            break;
        }
    }
    return ret;
}
