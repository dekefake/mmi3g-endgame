/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct io_ops {
    int (*open)();
    int (*close)();
    int (*read)();
    int (*write)();
    int (*ctl)();
};

struct io_node {
    const char *name;
    int type;
    struct io_node *child;
    struct io_ops *ops;
};

int bths_open() __asm__("FUN_081dd250");
int bths_close() __asm__("FUN_081dd2d0");
int bths_write() __asm__("FUN_081dd320");
int bthsctrl_open() __asm__("FUN_081dd550");
int bthsctrl_close() __asm__("FUN_081dd5bc");
int hsp_open() __asm__("FUN_081ddc9c");
int hsp_close() __asm__("FUN_081ddd1c");
int hsp_write() __asm__("FUN_081ddd6c");
int hspctrl_open() __asm__("FUN_081de04c");
int hspctrl_close() __asm__("FUN_081de0b8");
int irmc_open0() __asm__("FUN_081de39c");
int irmc_close() __asm__("FUN_081de40c");
int irmc_ctl() __asm__("FUN_081de450");
int irmc_open1() __asm__("FUN_081de3b8");
int irmc_open2() __asm__("FUN_081de3d4");
int irmc_open3() __asm__("FUN_081de3f0");
int fbus_open() __asm__("FUN_081dd83c");
int fbus_close() __asm__("FUN_081dd8c0");
int fbus_write() __asm__("FUN_081dd904");
int fbusl_open() __asm__("FUN_081dd9f0");
int fbusl_close() __asm__("FUN_081dda78");
int fbusl_write() __asm__("FUN_081ddacc");
int a2dp_open() __asm__("FUN_081d7c10");
int a2dp_close() __asm__("FUN_081d7c7c");
int io_nosys_read() __asm__("FUN_081d821c");
int bt_ctl() __asm__("FUN_081d7cb4");
int simap_open() __asm__("FUN_08211b90");
int simap_hClose() __asm__("FUN_08211bf0");
int simap_ioctl() __asm__("FUN_08211c58");
int simap_evOpen() __asm__("FUN_08211d08");
int simap_evClose() __asm__("FUN_08211d50");
int io_nosys_write() __asm__("FUN_081d820c");
int btlink_open() __asm__("FUN_081d577c");
int btlink_close() __asm__("FUN_081d5510");
int btlink_devctl() __asm__("FUN_081d5550");
int btlink_infoOpen() __asm__("FUN_081d5a80");
int btlink_infoClose() __asm__("FUN_081d5b08");
int btlink_infoRead() __asm__("FUN_081d5a58");
int h_open() __asm__("FUN_081d81a8");
int h_close() __asm__("FUN_081d8110");
int h_read() __asm__("FUN_081d8160");
int h_write() __asm__("FUN_081d8130");
int opp_open() __asm__("FUN_081de664");
int opp_close() __asm__("FUN_081de6e0");
int opp_write() __asm__("FUN_081de9cc");
int oppctrl_open() __asm__("FUN_081de754");
int oppctrl_close() __asm__("FUN_081de7c0");
int sdap_open() __asm__("FUN_081dece0");
int sdap_close() __asm__("FUN_081ded7c");
int sdap_write() __asm__("FUN_081dedc0");
int sdapctrl_open() __asm__("FUN_081defcc");
int sdapctrl_close() __asm__("FUN_081df038");
int sppcrd_open() __asm__("FUN_081dffb8");
int sppcrd_close() __asm__("FUN_081e0038");
int sppcrd_write() __asm__("FUN_081e0088");
int sppcrdctrl_open() __asm__("FUN_081e038c");
int sppcrdctrl_close() __asm__("FUN_081e045c");
int btio_devOpen() __asm__("FUN_0820e464");
int btio_devClose() __asm__("FUN_0820e524");
int btio_devRead() __asm__("FUN_0820e63c");
int btio_devCtl() __asm__("FUN_0820e578");
int io_nosys_ctl() __asm__("FUN_081d822c");
int btio_open() __asm__("FUN_0820dfdc");
int btio_close() __asm__("FUN_0820de68");
int a2dpctrl_open() __asm__("FUN_081d8470");
int a2dpctrl_close() __asm__("FUN_081d84e4");
int a2dpconf_open() __asm__("FUN_081d8404");
int a2dpconf_close() __asm__("FUN_081d8438");
int a2dp_streamOpen() __asm__("FUN_081d853c");
int a2dp_streamClose() __asm__("FUN_081d863c");
int a2dp_streamWrite() __asm__("FUN_081d87b4");
int avrcpctrl_open() __asm__("FUN_081db2dc");
int avrcpctrl_close() __asm__("FUN_081db350");
int avrcpconf_open() __asm__("FUN_081db268");
int avrcpconf_close() __asm__("FUN_081db2a4");
int avrcpdev_open() __asm__("FUN_081db3a8");
int avrcpdev_close() __asm__("FUN_081db4a8");
int avrcpdev_write() __asm__("FUN_081db620");

struct io_ops io_bthsOps = { bths_open, bths_close, 0, bths_write };

struct io_ops io_bthsctrlOps = { bthsctrl_open, bthsctrl_close };

struct io_ops io_hspgwOps = { hsp_open, hsp_close, 0, hsp_write };

struct io_ops io_hspgwctrlOps = { hspctrl_open, hspctrl_close };

struct io_ops io_irmcOps = { irmc_open0, irmc_close, 0, irmc_ctl };

struct io_ops io_pbapOps = { irmc_open1, irmc_close, 0, irmc_ctl };

struct io_ops io_ftpOps = { irmc_open2, irmc_close, 0, irmc_ctl };

struct io_ops io_oppClientOps = { irmc_open3, irmc_close, 0, irmc_ctl };

struct io_ops io_fbusOps = { fbus_open, fbus_close, 0, fbus_write };

struct io_ops io_fbuslOps = { fbusl_open, fbusl_close, 0, fbusl_write };

struct io_ops io_bdmOps = { a2dp_open, a2dp_close, io_nosys_read, bt_ctl };

struct io_ops io_simapOps = { simap_open, simap_hClose, io_nosys_read, simap_ioctl };

struct io_ops io_simapctrlOps = { simap_evOpen, simap_evClose, io_nosys_read, io_nosys_write };

struct io_ops io_hfpOps = { btlink_open, btlink_close, io_nosys_read, btlink_devctl };

struct io_ops io_hfpcOps = { btlink_infoOpen, btlink_infoClose, btlink_infoRead, io_nosys_write };

struct io_ops io_dumOps = { h_open, h_close, h_read, h_write };

struct io_ops io_oppOps = { opp_open, opp_close, 0, opp_write };

struct io_ops io_oppctrlOps = { oppctrl_open, oppctrl_close };

struct io_ops io_sdapOps = { sdap_open, sdap_close, 0, sdap_write };

struct io_ops io_sdapctrlOps = { sdapctrl_open, sdapctrl_close };

struct io_ops io_sppcrdOps = { sppcrd_open, sppcrd_close, 0, sppcrd_write };

struct io_ops io_sppcrdctrlOps = { sppcrdctrl_open, sppcrdctrl_close };

struct io_ops io_sppOps = { btio_devOpen, btio_devClose, btio_devRead, btio_devCtl, io_nosys_ctl };

struct io_ops io_sppcOps = { btio_open, btio_close, io_nosys_read, io_nosys_write, io_nosys_ctl };

struct io_ops io_a2dpctrlOps = { a2dpctrl_open, a2dpctrl_close };

struct io_ops io_a2dpconfOps = { a2dpconf_open, a2dpconf_close };

struct io_ops io_a2dpdevOps = { a2dp_streamOpen, a2dp_streamClose, 0, a2dp_streamWrite };

struct io_ops io_avrcpctrlOps = { avrcpctrl_open, avrcpctrl_close };

struct io_ops io_avrcpconfOps = { avrcpconf_open, avrcpconf_close };

struct io_ops io_avrcpdevOps = { avrcpdev_open, avrcpdev_close, 0, avrcpdev_write };

struct io_node io_bt[31] = {
    { "bths", 2, 0, &io_bthsOps },
    { "bthsctrl", 2, 0, &io_bthsctrlOps },
    { "hspgw", 2, 0, &io_hspgwOps },
    { "hspgwctrl", 2, 0, &io_hspgwctrlOps },
    { "irmc", 2, 0, &io_irmcOps },
    { "pbap", 2, 0, &io_pbapOps },
    { "ftp", 2, 0, &io_ftpOps },
    { "oppClient", 2, 0, &io_oppClientOps },
    { "fbus", 2, 0, &io_fbusOps },
    { "fbusl", 2, 0, &io_fbuslOps },
    { "bdm", 2, 0, &io_bdmOps },
    { "simap", 2, 0, &io_simapOps },
    { "simapctrl", 2, 0, &io_simapctrlOps },
    { "hfp", 2, 0, &io_hfpOps },
    { "hfpc", 2, 0, &io_hfpcOps },
    { "dum", 2, 0, &io_dumOps },
    { "opp", 2, 0, &io_oppOps },
    { "oppctrl", 2, 0, &io_oppctrlOps },
    { "sdap", 2, 0, &io_sdapOps },
    { "sdapctrl", 2, 0, &io_sdapctrlOps },
    { "sppcrd", 2, 0, &io_sppcrdOps },
    { "sppcrdctrl", 2, 0, &io_sppcrdctrlOps },
    { "spp", 2, 0, &io_sppOps },
    { "sppc", 2, 0, &io_sppcOps },
    { "a2dpctrl", 2, 0, &io_a2dpctrlOps },
    { "a2dpconf", 2, 0, &io_a2dpconfOps },
    { "a2dpdev", 2, 0, &io_a2dpdevOps },
    { "avrcpctrl", 2, 0, &io_avrcpctrlOps },
    { "avrcpconf", 2, 0, &io_avrcpconfOps },
    { "avrcpdev", 2, 0, &io_avrcpdevOps },
    { "" },
};

struct io_node io_dev[2] = {
    { "bt", 3, io_bt },
    { "" },
};

struct io_node io_root[2] __asm__("d_083b69fc") = {
    { "dev", 3, io_dev },
    { "" },
};
