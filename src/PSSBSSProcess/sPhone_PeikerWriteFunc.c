/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneMsg {
    char *data;
    int len;
};

struct sPhone {
    void *owner;
    char pad04[0xc74 - 0x04];
    void *queue;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_PeikerWriteFunc(void *handle, const void *buf, int size) __asm__("FUN_081334e4");

int sPhone_PeikerWriteFunc(void *handle, const void *buf, int size)
{
    struct sPhone *p = 0;
    struct sPhoneMsg *m = 0;
    int ret = 0;

    if (handle == 0)
        ret = -1;
    else {
        p = handle;
        if (buf == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_PeikerWriteFunc(): invalid parameter.");
            ret = -1;
        } else {
            m = internStarRec_PAL_calloc(1, sizeof(*m));
            if (m == 0 || (m->data = internStarRec_PAL_calloc(size, 1)) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_WriteFunc(): StarRec_PAL_calloc() failed.");
                ret = -1;
            } else if (StarRec_PAL_memcpy(m->data, buf, size) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_WriteFunc(): StarRec_PAL_memcpy() failed.");
                ret = -1;
            } else {
                ret = size;
                m->len = size;
                if (MsgQueue_SendMsg(p->queue, m, 0x100) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_WriteFunc(): MsgQueue_SendMsg() failed.");
                    ret = -1;
                }
            }
            if (ret < 0) {
                if (m != 0) {
                    if (m->data != 0) {
                        internStarRec_PAL_free(m->data);
                        m->data = 0;
                    }
                    internStarRec_PAL_free(m);
                }
            }
        }
    }
    return ret;
}
