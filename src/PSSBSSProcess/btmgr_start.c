/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btmgr.h"

struct btmgr_sniff {
    unsigned short maxIntv;
    unsigned short minIntv;
    unsigned short attempt;
    unsigned short timeout;
    int start;
    unsigned char policy;
};

struct btmgr_sniff btmgr_sniff __asm__("d_083c0cdc");

int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned int *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetValueStringElem(void *cfg, const char *section, const char *key, unsigned i, char **s, unsigned int *len) __asm__("ConfigMgr_GetValueStringElem");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, int n) __asm__("StarRec_PAL_strncmp");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int bt_os_getHandle(void) __asm__("FUN_081d5b58");
void btmgr_onNameEvent(void *ev) __asm__("FUN_082012dc");
void btmgr_cmdDone(void *r) __asm__("FUN_082011d4");
void bt_addrClear(unsigned char *addr) __asm__("FUN_08200f2c");
char *bt_cfgGetString(void *cfg, char *dst, unsigned int size, const char *key, const char *def) __asm__("FUN_08200ebc");
int cvc_parseHex(const char *s) __asm__("FUN_08200e38");
int bt_regAdd(void *r) __asm__("FUN_081efeb8");
int bt_regSetMask(void *r, int mask) __asm__("FUN_081eff24");
int bt_setName(const char *name, unsigned char len) __asm__("FUN_081f0488");
int bt_secRegister(struct btmgr_sec *s) __asm__("FUN_081f0a08");
int bt_setCodService(unsigned int svc) __asm__("FUN_081f1050");
void bt_l2secCb(void *ev) __asm__("FUN_08228778");
unsigned char bt_setF178(unsigned char v) __asm__("FUN_081f0824");
void *bt_setConnCb(void *p) __asm__("FUN_081f080c");
void *bt_setF170(void *p) __asm__("FUN_081f08bc");
void *bt_setF168(void *p) __asm__("FUN_081f08d4");
int obex_linkInit(void) __asm__("FUN_081e7a44");
int obex_init(void) __asm__("FUN_081e5be4");
int obapp_init(void) __asm__("FUN_082230f4");
int obsrv_tabInit(void) __asm__("FUN_082256d4");

int btmgr_start(void *cfg) __asm__("FUN_08201c48");

void btaudio_init() __asm__("FUN_08202d34");
void btaudio_deinit() __asm__("FUN_08202cf8");
void avrcp_connInit() __asm__("FUN_082097a8");
void avrcp_connDeinit() __asm__("FUN_082097dc");
void btser_init() __asm__("FUN_0820bdac");
void btser_nop() __asm__("FUN_0820be1c");
void btcli_init() __asm__("FUN_0820ca4c");
void btcli_nop2() __asm__("FUN_0820ca6c");
void btl2p_init() __asm__("FUN_0820d184");
void btl2p_deinit() __asm__("FUN_0820d1ac");
void btpc_init() __asm__("FUN_0820d610");
void btpc_nop() __asm__("FUN_0820d638");
void obsrv_init() __asm__("FUN_0820ec8c");
void obsrv_deinit() __asm__("FUN_0820ecd4");
void btport_init() __asm__("FUN_0820b744");
void btport_nop() __asm__("FUN_0820b764");
void oppsrv_init() __asm__("FUN_0820fe5c");
void oppsrv_deinit() __asm__("FUN_0820fe94");
void btraw_nop1() __asm__("FUN_08210478");
void btraw_nop2() __asm__("FUN_08210488");
void simap_init() __asm__("FUN_082112e8");
void simap_shutdown() __asm__("FUN_08211318");
void crdser_init() __asm__("FUN_08211d80");
void crdser_nop() __asm__("FUN_08211df0");

struct btmgr_module btmgr_modules[] __asm__("d_083b6ef8") = {
    { btaudio_init, btaudio_deinit, 0, "A2DP", -1, -1 },
    { avrcp_connInit, avrcp_connDeinit, 0, "AVRCP", -1, -1 },
    { btser_init, btser_nop, 0, "BTHS", -1, -1 },
    { btcli_init, btcli_nop2, 0, "FBUS_RFCOMM", -1, -1 },
    { btl2p_init, btl2p_deinit, 0, "FBUS_L2CAP", -1, -1 },
    { btpc_init, btpc_nop, 0, "HSP", -1, -1 },
    { obsrv_init, obsrv_deinit, 0, "IrMC", -1, -1 },
    { btport_init, btport_nop, 0, "RFCOMM", -1, -1 },
    { oppsrv_init, oppsrv_deinit, 0, "OPP", -1, -1 },
    { btraw_nop1, btraw_nop2, 0, "SDAP", 1, -1 },
    { simap_init, simap_shutdown, 0, "SIMAP", -1, -1 },
    { crdser_init, crdser_nop, 0, "SPPCRD", -1, -1 },
    { 0 },
};

static inline void btmgr_resetModules(void)
{
    struct btmgr_module *m;

    for (m = btmgr_modules; m->start != 0; m++)
        m->started = m->enabled;
}

static inline void btmgr_loadServices(void *cfg)
{
    unsigned int n;
    char *s;
    unsigned int len;
    struct btmgr_module *m;
    unsigned int i;

    n = 0;
    if (ConfigMgr_GetArrayCount(cfg, "Bluetooth", "Services", &n) != 0)
        return;
    for (i = 0; i < n; i++) {
        s = 0;
        len = 0;
        if (ConfigMgr_GetValueStringElem(cfg, "Bluetooth", "Services", i, &s, &len) != 0)
            continue;
        for (m = btmgr_modules; m->start != 0; m++)
            if (StarRec_PAL_strlen(m->name) == len && StarRec_PAL_strncmp(m->name, s, len) == 0
                && m->started == -1)
                m->started = 1;
    }
}

static inline void btmgr_resetLocal(struct btmgr *b, void *cfg, char *buf)
{
    StarRec_PAL_memset(b->dev, 0, sizeof(b->dev));
    b->ndevs = 0;
    b->scanMode = 0;
    b->connectable = 0;
    b->discoverable = 0;
    bt_addrClear(b->localAddr);
    b->localF = 0;
    bt_cfgGetString(cfg, buf, 20, "LinkSupervisionTimeout", "mid");
    if (StarRec_PAL_strcmp(buf, "default") == 0)
        b->supervisionTimeout = -1;
    else if (StarRec_PAL_strcmp(buf, "short") == 0)
        b->supervisionTimeout = 8000;
    else if (StarRec_PAL_strcmp(buf, "long") == 0)
        b->supervisionTimeout = 32000;
    else
        b->supervisionTimeout = 24000;
}

int btmgr_start(void *cfg)
{
    char buf[20];
    int ret = 0;
    unsigned int i;
    int j;
    int v;

    btmgr_resetModules();
    if (cfg == 0)
        return 5;
    btmgr_loadServices(cfg);
    if (bt_os_getHandle() != 1) {
        ret = 5;
    } else {
        btmgr.busy = 0;
        btmgr.reg.prev = 0;
        btmgr.regCb = btmgr_onNameEvent;
        btmgr.reg.next = 0;
        btmgr.cmdCb = btmgr_cmdDone;
        (&btmgr.cmd)->prev = 0;
        btmgr.cmd.next = 0;
        btmgr.modules = btmgr_modules;
        btmgr.nlisteners = 0;
        for (j = 0; j < 5; j++) {
            btmgr.listener[j] = 0;
            btmgr.listenerCtx[j] = 0;
        }
        btmgr_resetLocal(&btmgr, cfg, buf);
        btmgr_sniff.attempt = cvc_parseHex(bt_cfgGetString(cfg, buf, 20, "SNIFF_ATTEMPT", "FF"));
        if ((short)btmgr_sniff.attempt < 0)
            btmgr_sniff.attempt = 0x7fff;
        if (btmgr_sniff.attempt == 0)
            btmgr_sniff.attempt = 1;
        btmgr_sniff.timeout = cvc_parseHex(bt_cfgGetString(cfg, buf, 20, "SNIFF_TIMEOUT", "4"));
        if (btmgr_sniff.timeout > 40)
            btmgr_sniff.timeout = 40;
        btmgr_sniff.maxIntv = cvc_parseHex(bt_cfgGetString(cfg, buf, 20, "SNIFF_MAX_INTERVAL", "540")) & ~1;
        if (btmgr_sniff.maxIntv > 0x540)
            btmgr_sniff.maxIntv = 0x540;
        if (btmgr_sniff.maxIntv < 6)
            btmgr_sniff.maxIntv = 6;
        btmgr_sniff.minIntv = cvc_parseHex(bt_cfgGetString(cfg, buf, 20, "SNIFF_MIN_INTERVAL", "8")) & ~1;
        if (btmgr_sniff.minIntv > btmgr_sniff.maxIntv)
            btmgr_sniff.minIntv = btmgr_sniff.maxIntv;
        if (btmgr_sniff.minIntv < 2)
            btmgr_sniff.minIntv = 2;
        btmgr_sniff.start = cvc_parseHex(bt_cfgGetString(cfg, buf, 20, "SNIFF_START", "FFFF"));
        btmgr_sniff.policy = cvc_parseHex(bt_cfgGetString(cfg, buf, 20, "SNIFF_POLICY", "3"));
        if (btmgr_sniff.policy > 3)
            btmgr_sniff.policy = 3;
        if (bt_regAdd(&btmgr) != 0) {
            ret = 5;
        } else {
            v = bt_regSetMask(&btmgr, 0xffff);
            if (v != 0) {
                ret = 5;
            } else {
                bt_setName("Harman/Becker Automotive Systems", 33);
                bt_setCodService(0x300408);
                bt_setF178(btmgr.scanMode);
                bt_setConnCb(&btmgr);
                bt_setF170(&btmgr);
                bt_setF168(&btmgr);
                obex_linkInit();
                btmgr.sec[0].cb = bt_l2secCb;
                btmgr.sec[0].f8 = v;
                btmgr.sec[0].flags = v;
                bt_secRegister(&btmgr.sec[0]);
                btmgr.sec[1].f8 = 1;
                btmgr.sec[1].flags = v;
                btmgr.sec[1].cb = bt_l2secCb;
                bt_secRegister(&btmgr.sec[1]);
                btmgr.sec[2].cb = bt_l2secCb;
                btmgr.sec[2].f8 = 3;
                btmgr.sec[2].flags = v;
                bt_secRegister(&btmgr.sec[2]);
                if (obex_init() != 0 && obapp_init() != 0)
                    obsrv_tabInit();
                for (i = 0; btmgr.modules[i].start != 0; i++)
                    if (btmgr.modules[i].started == 1)
                        btmgr.modules[i].start(btmgr.modules[i].name);
                btmgr.state = 1;
            }
        }
    }
    return ret;
}
