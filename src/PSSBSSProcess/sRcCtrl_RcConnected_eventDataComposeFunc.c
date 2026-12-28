/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
};

struct RcConnected_evt {
    struct RcCtrl *rc;
    char *name;
    char *address;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sRcCtrl_RcConnected_eventDataComposeFunc(void *gcf, struct RcConnected_evt *evt) __asm__("FUN_0811fd08");

int sRcCtrl_RcConnected_eventDataComposeFunc(void *gcf, struct RcConnected_evt *evt)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (evt == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "remotectrl_name", evt->name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->rc->owner,
            "sRcCtrl_RcConnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter remotectrl_name.");
    } else if (GCFStruct_AppendStringFV(gcf, "address", evt->address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->rc->owner,
            "sRcCtrl_RcConnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter address.");
    }
    return ret;
}
