/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad04[0x734 - 0x04];
    int pbapHandle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int DD_AuthenticationRequired_Event(struct DeviceData *m, int service, int useridRequired, const char *realm) __asm__("FUN_08089698");

int sDeviceData_BssPbapAuthenticationRequired_EvntCB(struct DeviceData *m, void *ev) __asm__("FUN_0808db6c");

int sDeviceData_BssPbapAuthenticationRequired_EvntCB(struct DeviceData *m, void *ev)
{
    int ret = 0;
    int *handle = 0;
    const char *userid = 0;
    const char *realm = 0;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_BssPbapAuthenticationRequired_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_BssPbapAuthenticationRequired_EvntCB(), function call GCFStruct_GetInteger(handle) failed.");
    else if (GCFStruct_GetIdentifier(ev, "useridRequired", &userid) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_BssPbapAuthenticationRequired_EvntCB(), function call GCFStruct_GetIdentifier(useridRequired) failed.");
    else if (GCFStruct_GetString(ev, "realm", &realm) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_BssPbapAuthenticationRequired_EvntCB(), function call GCFStruct_GetString(realm) failed.");
    else if (*handle != m->pbapHandle)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_BssPbapAuthenticationRequired_EvntCB(), invalid service handle.");
    else if (DD_AuthenticationRequired_Event(m, 6, StarRec_PAL_strcmp(userid, "TRUE") == 0, realm) == 1)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_BssPbapAuthenticationRequired_EvntCB(), function call DD_AuthenticationRequired_Event() failed.");
    return ret;
}
