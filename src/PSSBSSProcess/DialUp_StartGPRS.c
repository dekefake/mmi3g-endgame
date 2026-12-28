/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DialUpProcList;

struct DialUpConnParams {
    char *device;
    char *apn;
    char *username;
    char *password;
};

int DialUp_ProcListContains(struct DialUpProcList *l, const char *name) __asm__("FUN_0816169c");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *DialUp_FormatAlloc(const char *fmt, int extra, ...) __asm__("FUN_0816180c");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int DialUp_Spawn(const char *cmd, struct DialUpProcList *l, const char *name) __asm__("FUN_08161b3c");
int DialUp_StartGPRS(struct DialUpConnParams *p, struct DialUpProcList **pl) __asm__("FUN_08161df4");

int DialUp_StartGPRS(struct DialUpConnParams *p, struct DialUpProcList **pl)
{
    struct DialUpProcList *l = *pl;
    char *chat;
    char *cmd;
    int ret;

    if (DialUp_ProcListContains(l, p->device) == 1)
        return 4;
    chat = DialUp_FormatAlloc("ABORT 'BUSY' ABORT 'NO CARRIER' '' AT+CGDCONT=1,\"IP\",\"%s\" OK AT+CGATT=1 OK AT+CGACT=1,1 OK AT+CGDATA=PPP,1 CONNECT ",
        StarRec_PAL_strlen(p->apn), p->apn);
    if (chat == 0)
        return 5;
    cmd = internStarRec_PAL_malloc(StarRec_PAL_strlen(p->device) + StarRec_PAL_strlen(chat)
                                   + StarRec_PAL_strlen(p->username) + StarRec_PAL_strlen(p->password) + 0xda);
    if (cmd == 0) {
        internStarRec_PAL_free(chat);
        return 5;
    }
    if (sprintf(cmd,
        "pppd /dev/%s logstatus debug 115200 novj defaultroute resconf nodetach receive-all require-ns +stdinsecret nocrtscts connect \"/usr/bin/chat -v -s -t 60 %s\" user \"%s\" password \"%s\" logfd ___LOGFD___",
        p->device, chat, p->username, p->password) < 0) {
        internStarRec_PAL_free(cmd);
        internStarRec_PAL_free(chat);
        return 5;
    }
    internStarRec_PAL_free(chat);
    ret = DialUp_Spawn(cmd, l, p->device);
    internStarRec_PAL_free(cmd);
    return ret;
}
