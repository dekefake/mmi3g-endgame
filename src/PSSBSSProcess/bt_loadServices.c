/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btos.h"

int bt_loadServices(void) __asm__("FUN_081d5cc4");

struct bt_profile bt_profiles[] __asm__("d_083b66ac") = {
    { "A2DP", "dev/bt/a2dpctrl/", 0, -1, -1 },
    { "AVRCP", "dev/bt/avrcpctrl/", 0, -1, -1 },
    { "BTHS", "dev/bt/bthsctrl/", 0, -1, -1 },
    { "HFPGW", "dev/bt/hfpc/x", 0, -1, -1 },
    { "HSP", "dev/bt/hspgwctrl/", 0, -1, -1 },
    { "OPP", "dev/bt/oppctrl/", 0, -1, -1 },
    { "SDAP", "dev/bt/sdapctrl/", 0, 1, -1 },
    { "SIMAP", "dev/bt/simapctrl/x", 0, -1, -1 },
    { "SPPCRD", "dev/bt/sppcrdctrl/", 0, -1, -1 },
    { "SPPCRD_TERM", "dev/bt/sppcrdctrl/server", 0, -1, -1 },
    { "SPPDUN", "dev/bt/sppc/cDialup", 0, -1, -1 },
    { "DUNGW", "dev/bt/sppc/sDialup", 0, -1, -1 },
    { 0, 0, 0, -1, -1 },
};

void a2dp_srcProfileInit() __asm__("FUN_081d9c6c");
void a2dp_srcDeinit() __asm__("FUN_081d823c");
void a2dp_sinkProfileInit() __asm__("FUN_081d95a4");
void a2dp_sinkDeinit() __asm__("FUN_081d8340");
void avrcp_ctInit() __asm__("FUN_081daffc");
void avrcp_ctDeinit() __asm__("FUN_081dc860");
void avrcp_tgInit() __asm__("FUN_081db12c");
void avrcp_tgDeinit() __asm__("FUN_081dc7d4");
void opp_init() __asm__("FUN_081de58c");
void opp_deinit() __asm__("FUN_081de610");
void sdap_init() __asm__("FUN_081deaac");
void sdap_deinit() __asm__("FUN_081deb58");
void sdap_tick() __asm__("FUN_081debcc");
void sppcrd_init() __asm__("FUN_081dfea4");
void sppcrd_deinit() __asm__("FUN_081dff38");
void btio_dunClientInit() __asm__("FUN_0820e3c4");
void btio_dunClientDeinit() __asm__("FUN_0820e424");
void btio_dunServerInit() __asm__("FUN_0820e3f4");
void btio_dunServerDeinit() __asm__("FUN_0820e444");
void audiopp_logic_start() __asm__("FUN_081d4a04");
void audiopp_logic_stop() __asm__("FUN_081d4a90");
void bths_init() __asm__("FUN_081dd0ec");
void bths_deinit() __asm__("FUN_081dd1b4");
void fbusRfcomm_init() __asm__("FUN_081dd80c");
void fbusRfcomm_deinit() __asm__("FUN_081dd82c");
void fbusL2cap_init() __asm__("FUN_081dd9c0");
void fbusL2cap_deinit() __asm__("FUN_081dd9e0");
void btlink_init() __asm__("FUN_081d53c8");
void btlink_checkState() __asm__("FUN_081d54ec");
void hsp_init() __asm__("FUN_081ddb80");
void hsp_deinit() __asm__("FUN_081ddc24");
void irmc_init() __asm__("FUN_081de2dc");
void irmc_deinit() __asm__("FUN_081de2fc");
void simap_setAppCtx() __asm__("FUN_08211b4c");
void simap_stop() __asm__("FUN_08211b6c");

struct bt_service bt_services[18] __asm__("d_083b67b4") = {
    { a2dp_srcProfileInit, a2dp_srcDeinit, 0, "A2DP_SOURCE", "A2DP", -1, -1 },
    { a2dp_sinkProfileInit, a2dp_sinkDeinit, 0, "A2DP_SINK", "A2DP", -1, -1 },
    { avrcp_ctInit, avrcp_ctDeinit, 0, "AVRCP_CONTROLLER", "AVRCP", -1, -1 },
    { avrcp_tgInit, avrcp_tgDeinit, 0, "AVRCP_TARGET", "AVRCP", -1, -1 },
    { opp_init, opp_deinit, 0, "OPP", "OPP", -1, -1 },
    { sdap_init, sdap_deinit, sdap_tick, "SDAP", "SDAP", 1, -1 },
    { sppcrd_init, sppcrd_deinit, 0, "SPPCRD", "SPPCRD", -1, -1 },
    { 0, 0, 0, "SPPCRD_TERM", "SPPCRD_TERM", -1, -1 },
    { btio_dunClientInit, btio_dunClientDeinit, 0, "SPPDUN", "SPPDUN", -1, -1 },
    { btio_dunServerInit, btio_dunServerDeinit, 0, "DUNGW", "DUNGW", -1, -1 },
    { audiopp_logic_start, audiopp_logic_stop, 0, "AUDIOPP", 0, -1, -1 },
    { bths_init, bths_deinit, 0, "BTHS", "BTHS", -1, -1 },
    { fbusRfcomm_init, fbusRfcomm_deinit, 0, "FBUS_RFCOMM", "FBUS_RFCOMM", -1, -1 },
    { fbusL2cap_init, fbusL2cap_deinit, 0, "FBUS_L2CAP", "FBUS_L2CAP", -1, -1 },
    { btlink_init, btlink_checkState, 0, "HFPGW", "HFPGW", -1, -1 },
    { hsp_init, hsp_deinit, 0, "HSP", "HSP", -1, -1 },
    { irmc_init, irmc_deinit, 0, "IrMC", "IrMC", -1, -1 },
    { simap_setAppCtx, simap_stop, 0, "SIMAP", "SIMAP", -1, -1 },
};

static inline void bt_resetServices(void)
{
    struct bt_service *e;
    struct bt_profile *p;
    unsigned j;

    for (j = 0, e = bt_services; j < 18; j++, e++)
        e->value = e->def;
    for (p = bt_profiles; p->name; p++)
        p->value = p->def;
}

int bt_loadServices(void)
{
    struct bt_profile *p;
    void *cfg;
    unsigned n;
    unsigned i;
    unsigned j;
    const char *s;
    int len;

    if (bt_config == 0)
        return 5;
    bt_resetServices();
    cfg = bt_config;
    n = 0;
    if (ConfigMgr_GetNumValueElems(cfg, "Bluetooth", "Services", &n) != 0)
        return 0;
    for (i = 0; i < n; i++) {
        s = 0;
        len = 0;
        if (ConfigMgr_GetValueStringElem(cfg, "Bluetooth", "Services", i, &s, &len) != 0)
            continue;
        p = bt_profiles;
        for (j = 0; j < 18; j++)
            if (StarRec_PAL_strlen(bt_services[j].name) == len
                && StarRec_PAL_strncmp(bt_services[j].name, s, len) == 0 && bt_services[j].value == -1)
                bt_services[j].value = 1;
        for (; p->name; p++)
            if (StarRec_PAL_strlen(p->name) == len && StarRec_PAL_strncmp(p->name, s, len) == 0 && p->value == -1)
                p->value = 1;
    }
    return 0;
}
