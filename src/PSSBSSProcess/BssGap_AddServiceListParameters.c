/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapProfile {
    unsigned short uuid;
    unsigned short version;
};

struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int StringList_Append(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
void BssGap_CodNames(unsigned short major, char *major_name, char *minor_name) __asm__("FUN_081af1d0");

int BssGap_AddServiceListParameters(void *gcf, int nprofiles, struct BssGapProfile *profiles, int nservices,
                                    unsigned short *services) __asm__("FUN_081af60c");

int BssGap_AddServiceListParameters(void *gcf, int nprofiles, struct BssGapProfile *profiles, int nservices,
                                    unsigned short *services)
{
    char service[0x100];
    char profile[0x100];
    int ret = 0;
    void *svcList = 0;
    void *profList = 0;
    void *verList = 0;
    int i;
    int j;

    if (GCFStruct_InitListFV(&svcList, "service_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "AddServiceListParameters(): GCFStruct_InitListFV() for GCF parameter 'service_list' failed.");
    else if (GCFStruct_InitListFV(&profList, "profile_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "AddServiceListParameters(): GCFStruct_InitListFV() for GCF parameter 'profile_list' failed.");
    else if (GCFStruct_InitListFV(&verList, "version_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "AddServiceListParameters(): GCFStruct_InitListFV() for GCF parameter 'version_list' failed.");
    else {
        if (services != 0)
            for (i = 0; i < nservices; i++) {
                BssGap_CodNames(services[i], service, 0);
                if (StringList_Append(svcList, service) != 0)
                    CDispatcher_SendError2Router(bssgap.owner,
                        "AddServiceListParameters(): GCFStruct_AppendStringListFV() for GCF parameter 'service_list' failed.");
            }
        if (profiles != 0)
            for (j = 0; j < nprofiles; j++) {
                BssGap_CodNames(profiles[j].uuid, 0, profile);
                if (StringList_Append(profList, profile) != 0)
                    CDispatcher_SendError2Router(bssgap.owner,
                        "AddServiceListParameters(): GCFStruct_AppendStringListFV() for GCF parameter 'profile_list' failed.");
                else if (GCFStruct_AppendIntListFV(verList, profiles[j].version) != 0)
                    CDispatcher_SendError2Router(bssgap.owner,
                        "AddServiceListParameters(): GCFStruct_AppendIntListFV() for GCF parameter 'version_list' failed.");
            }
        if (GCFStruct_AppendFV(gcf, svcList) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "AddServiceListParameters(): GCFStruct_AppendFV() for GCF parameter 'service_list' failed.");
        else if (GCFStruct_AppendFV(gcf, profList) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "AddServiceListParameters(): GCFStruct_AppendFV() for GCF parameter 'profile_list' failed.");
        else if (GCFStruct_AppendFV(gcf, verList) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "AddServiceListParameters(): GCFStruct_AppendFV() for GCF parameter 'version_list' failed.");
        else
            ret = 1;
    }
    return ret;
}
