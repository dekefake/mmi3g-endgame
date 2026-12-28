/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad004[0x804 - 0x004];
    unsigned int retryCount;
};

struct PB_pbProperties {
    long used;
    long total;
    long firstIndex;
    long lastIndex;
};

struct ATPhonebook {
    char pad00[0x10];
    int valid;
    long firstIndex;
    long lastIndex;
    long used;
    long total;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int Phonebook_GetControlMode(struct Phonebook *m) __asm__("FUN_08053858");
int Phonebook_FromPhoneResult(int r) __asm__("FUN_0805c5e0");
int PB_PhoneReadPhonebookProperty_Call(struct Phonebook *m, int type, struct PB_pbProperties *pProperties,
                                       int *pPhoneResult) __asm__("FUN_08058884");

int sPhonebook_GetATPhonebookProperties(struct Phonebook *pb, int type, struct ATPhonebook *pPB,
                                        unsigned int maxRetries) __asm__("FUN_08056250");

int sPhonebook_GetATPhonebookProperties(struct Phonebook *pb, const int type, struct ATPhonebook *pPB,
                                        const unsigned int maxRetries)
{
    int ret = 1;
    struct PB_pbProperties props;
    int status;
    unsigned int state;
    int result;
    unsigned int retries;
    unsigned int waits;

    memset(&props, 0, sizeof(props));
    if (pb == 0)
        ;
    else if (pPB == 0)
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_GetATPhonebookProperties(), invalid parameter \"pPB\".");
    else if (pPB->valid == 0) {
        status = 1;
        result = 5;
        retries = 0;
        waits = 0;
        state = 0;
        do {
            if (Phonebook_GetControlMode(pb) != 2) {
                state = 3;
                status = 6;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_PhoneReadPhonebookProperty(), phonebook is not opened.");
            } else {
                switch (state) {
                case 0:
                    if (PB_PhoneReadPhonebookProperty_Call(pb, type, &props, &result) != 0)
                        state = 1;
                    else {
                        status = Phonebook_FromPhoneResult(result);
                        switch (status) {
                        case 1:
                        case 2:
                        case 4:
                        case 6:
                            state = 3;
                            break;
                        case 0:
                        case 3:
                        case 5:
                            state = 1;
                            break;
                        }
                    }
                    break;
                case 1:
                    state = 3;
                    if (retries++ < maxRetries) {
    char msg[256] = "";
                        state = 2;
                        StarRec_PAL_sprintf(msg,
                            "sPhonebook_PhoneReadPhonebookProperty(), retry system call after %d ms.",
                            pb->retryCount * 200);
                        waits = 0;
                        CDispatcher_SendInfo2Router(pb->owner, msg);
                    }
                    break;
                case 2:
                    if (waits++ < pb->retryCount)
                        StarRec_PAL_msleep(200);
                    else
                        state = 0;
                    break;
                default:
                    state = 3;
                    status = 5;
                    break;
                }
            }
        } while (state != 3);
        ret = status;
        if (status == 1) {
            pPB->valid = status;
            pPB->firstIndex = props.firstIndex;
            pPB->lastIndex = props.lastIndex;
            pPB->used = props.used;
            pPB->total = props.total;
        }
    }
    return ret;
}
