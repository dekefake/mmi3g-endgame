/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SimapState {
    unsigned int devId : 8;
    unsigned int sapRole : 2;
    unsigned int conState : 1;
    unsigned int linkChCause : 5;
};

struct PhoneEvent {
    char pad00[0x14];
    struct SimapState simap;
};

void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sPhone_AppendEvSimap(void *gcf, struct PhoneEvent *ev) __asm__("FUN_081371cc");

int sPhone_AppendEvSimap(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    char fmt[56];
    char buf[52];

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        memcpy(fmt, "dev_id=%d sap_role=%1d con_state=%1d link_ch_cause=%2d", 55);
        memcpy(buf, "dev_id=xxx sap_role=x con_state=x link_ch_cause=xx", 51);
        StarRec_PAL_sprintf(buf, fmt, ev->simap.devId, ev->simap.sapRole, ev->simap.conState, ev->simap.linkChCause);
        if (GCFStruct_AppendStringFV(gcf, "state", buf) != 0)
            ret = 1;
    }
    return ret;
}
