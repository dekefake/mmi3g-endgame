/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl {
    void *owner;
};

struct PhoneConnected_evt {
    struct PCtrl *p;
    char *name;
    char *address;
    int service;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int PCtrl_GetServiceTypeString(int type, const char **out) __asm__("FUN_08149684");
int sPCtrl_PhoneConnected_eventDataComposeFunc(void *gcf, struct PhoneConnected_evt *evt) __asm__("FUN_08146ae4");

int sPCtrl_PhoneConnected_eventDataComposeFunc(void *gcf, struct PhoneConnected_evt *evt)
{
    int ret = 0;
    const char *service = 0;

    if (gcf == 0)
        ret = 2;
    else if (evt == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "phone_name", evt->name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->p->owner,
            "sPCtrl_PhoneConnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter phone_name.");
    } else if (GCFStruct_AppendStringFV(gcf, "address", evt->address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->p->owner,
            "sPCtrl_PhoneConnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter address.");
    } else if (PCtrl_GetServiceTypeString(evt->service, &service) == 1)
        CDispatcher_SendError2Router(evt->p->owner,
            "sPCtrl_PhoneConnected_eventDataComposeFunc(), PCtrl_GetServiceTypeString() failed.");
    else if (GCFStruct_AppendStringFV(gcf, "service", service) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->p->owner,
            "sPCtrl_PhoneConnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter service.");
    }
    return ret;
}
