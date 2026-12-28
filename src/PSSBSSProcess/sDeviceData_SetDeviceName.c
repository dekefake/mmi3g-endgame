/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[52 - 0x04];
    char manufacturer[0xc4 - 52];
    char model[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
char *StarRec_PAL_strncat(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncat");

int sDeviceData_SetDeviceName(struct DD *m, unsigned int len, char *name) __asm__("FUN_0807e0d0");

int sDeviceData_SetDeviceName(struct DD *m, unsigned int len0, char *name)
{
    register unsigned int len __asm__("r11") = len0;
    int ret = 1;

    if (m == 0)
        ret = 5;
    else if (name == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_SetDeviceName(), invalid parameter \"pDeviceName\".");
    } else {
        StarRec_PAL_memset(name, 0, len);
        StarRec_PAL_strncpy(name, m->manufacturer, len - 1);
        StarRec_PAL_strncat(name, "/", len - StarRec_PAL_strlen(name) - 1);
        if (StarRec_PAL_strlen(m->model) == 0)
            StarRec_PAL_strncat(name, "<unknown>", len - StarRec_PAL_strlen(name) - 1);
        else
            StarRec_PAL_strncat(name, m->model, len - StarRec_PAL_strlen(name) - 1);
    }
    return ret;
}
