/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int Protocol_open(void *protocol, const char *addr, int prot, void (*cb)(void), void *user) __asm__("FUN_080ae574");
void sDataAccess_ProtocolCB(void) __asm__("FUN_08062fa0");

struct DataAccess {
    void *owner;
    int pad;
    void *protocol;
};

int sDataAccess_ProtocolOpen(struct DataAccess *self, int service) __asm__("FUN_08062a94");

int sDataAccess_ProtocolOpen(struct DataAccess *self, int service)
{
    int ret = 0;

    if (self != 0 && self->owner != 0) {
        if (service == 0) {
            if (Protocol_open(self->protocol, "00:11:22:33:44:55", 0, sDataAccess_ProtocolCB, self) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "sDataAccess_ProtocolOpen(): function call Protocol_open(PROTOCOL_PROT_IRMC_VCARD) failed.");
            }
        } else if (service == 1) {
            if (Protocol_open(self->protocol, "00:11:22:33:44:55", 1, sDataAccess_ProtocolCB, self) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "sDataAccess_ProtocolOpen(): function call Protocol_open(PROTOCOL_PROT_FBUS) failed.");
            }
        } else if (service == 2) {
            if (Protocol_open(self->protocol, "00:11:22:33:44:55", 2, sDataAccess_ProtocolCB, self) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "sDataAccess_ProtocolOpen(): function call Protocol_open(PROTOCOL_PROT_FBUSL2C) failed.");
            }
        } else {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "sDataAccess_ProtocolOpen(): no valid service selected.");
        }
    }
    return ret;
}
