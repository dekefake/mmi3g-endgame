#include "gremotectrl.h"

struct RcssSrv {
    void *owner;
    char pad4[0x24 - 4];
    char *instance;
    char pad28[0x34 - 0x28];
    char *version;
    char *server;
    char pad3c[0xc0 - 0x3c];
    struct GRemoteCtrl *grc;
    char padc4[0x5b8 - 0xc4];
    void *pending;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GRemote_onSendResp(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len) __asm__("FUN_081074d0");
