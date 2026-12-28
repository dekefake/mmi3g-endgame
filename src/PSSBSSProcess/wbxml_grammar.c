/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct wbxml_rule {
    int type;
    const void *arg;
    int tag;
};

struct wbxml_type {
    const void *cmds;
    void *(*grammar)(void);
    int (*run)(unsigned char type);
    void *(*newArena)(void);
    int kind;
    const void *header;
};

extern const struct smlc_cmdName smlc_cmdNames[] __asm__("d_082e44cc");
int wbxml_GrammarType() __asm__("FUN_080c8c4c");
int wbxml_GrammarDecode() __asm__("FUN_080c8d14");
int wbxml_NewElement() __asm__("FUN_080c7f68");

const char wbxml_any = 4;

const char wbxml_data = 3;

const char wbxml_ext = 2;

const char wbxml_close = 1;

const char wbxml_open = 0;

const char wbxml_syncmlHeader[35] = "\002\000\000j\036-//SYNCML//DTD SyncML 1.1//EN";

const struct wbxml_type wbxml_syncml = {
    smlc_cmdNames, wbxml_GrammarType, wbxml_GrammarDecode, wbxml_NewElement, 17, wbxml_syncmlHeader
};

const struct wbxml_type *wbxml_types[2] __asm__("d_083a0848") = {
    &wbxml_syncml, 0
};

const struct wbxml_rule wbxml_rules8[2] = {
    { 1, &wbxml_any, 0xff04 },
    { 0 },
};

const struct wbxml_rule wbxml_tbl55[5] __asm__("d_082e3b50") = {
    { 2, &wbxml_open, 14080 },
    { 1, &wbxml_any, 0x3900 },
    { 1, &wbxml_any, 0x3a08 },
    { 2, &wbxml_close, 14080 },
    { 0 },
};

const struct wbxml_rule wbxml_rules15[5] = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 8 },
    { 1, &wbxml_any, 7680 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_rules14[5] = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 8 },
    { 1, &wbxml_any, 7680 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_rules13[6] = {
    { 2, &wbxml_open, 0x4400 },
    { 8, &wbxml_ext, 17920 },
    { 1, &wbxml_any, 0x420c },
    { 1, &wbxml_any, 0x4104 },
    { 2, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_rules12[14] = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 0x380c },
    { 1, &wbxml_any, 15420 },
    { 1, &wbxml_any, 0x4314 },
    { 1, &wbxml_any, 0x3b34 },
    { 7, wbxml_tbl55 },
    { 1, &wbxml_any, 0x4744 },
    { 1, &wbxml_any, 15660 },
    { 1, &wbxml_any, 15900 },
    { 1, &wbxml_any, 0x3f24 },
    { 5, wbxml_rules8, 0x4008 },
    { 7, wbxml_rules13, 4 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_rules11[8] = {
    { 2, &wbxml_open, 3072 },
    { 7, wbxml_rules15, 2084 },
    { 7, wbxml_rules14, 800 },
    { 7, wbxml_rules12, 2332 },
    { 10, &wbxml_data, 260 },
    { 9, 0, 40 },
    { 2, &wbxml_close, 3072 },
    { 0 },
};

const struct wbxml_rule wbxml_gt3b8c[2] __asm__("d_082e3b8c") = {
    { 4, wbxml_rules11, 28 },
    { 0 },
};

const struct wbxml_rule wbxml_gt3d6c[2] __asm__("d_082e3d6c") = {
    { 3, &wbxml_open },
    { 0 },
};

const struct wbxml_rule wbxml_rules19[5] = {
    { 2, &wbxml_open, 2304 },
    { 1, &wbxml_any, 15360 },
    { 1, &wbxml_any, 0x3808 },
    { 2, &wbxml_close, 2304 },
    { 0 },
};

const struct wbxml_rule wbxml_rules18[5] = {
    { 2, &wbxml_open, 0x1b00 },
    { 6, wbxml_rules19 },
    { 1, &wbxml_data, 272 },
    { 2, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_gt3d84[13] __asm__("d_082e3d84") = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 4700 },
    { 1, &wbxml_any, 0x1364 },
    { 1, &wbxml_any, 3636 },
    { 1, &wbxml_any, 3356 },
    { 6, wbxml_rules15, 2124 },
    { 6, wbxml_rules14, 828 },
    { 1, &wbxml_any, 0x222c },
    { 9, 0, 24 },
    { 7, wbxml_rules18, 36 },
    { 7, wbxml_rules12, 2344 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_gt3e98[8] __asm__("d_082e3e98") = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 540 },
    { 9, 0, 24 },
    { 7, wbxml_rules18, 36 },
    { 6, wbxml_rules15, 2108 },
    { 6, wbxml_rules14, 812 },
    { 7, wbxml_rules12, 2344 },
    { 0 },
};

const struct wbxml_rule wbxml_rules22[4] = {
    { 2, &wbxml_open, 0x1a00 },
    { 6, wbxml_rules12, 2304 },
    { 2, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_gt3ef8[13] __asm__("d_082e3ef8") = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 540 },
    { 1, &wbxml_any, 1352 },
    { 1, &wbxml_any, 1072 },
    { 1, &wbxml_any, 1576 },
    { 5, wbxml_rules8, 2900 },
    { 5, wbxml_rules8, 2640 },
    { 7, wbxml_rules18, 56 },
    { 7, wbxml_rules22, 0x1a24 },
    { 1, &wbxml_data, 316 },
    { 5, wbxml_rules11, 68 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_gt3fc4[11] __asm__("d_082e3fc4") = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 540 },
    { 1, &wbxml_any, 1336 },
    { 1, &wbxml_any, 1064 },
    { 7, wbxml_rules12, 2356 },
    { 7, wbxml_rules18, 36 },
    { 1, &wbxml_any, 2624 },
    { 1, &wbxml_any, 2888 },
    { 5, wbxml_rules11, 48 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_rules25[5] = {
    { 2, &wbxml_open, 0x2e00 },
    { 6, wbxml_rules15, 2068 },
    { 6, wbxml_rules14, 772 },
    { 2, &wbxml_close, 0x2e00 },
    { 0 },
};

const struct wbxml_rule wbxml_gt4048[10] __asm__("d_082e4048") = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 540 },
    { 9, 0, 24 },
    { 6, wbxml_rules15, 2112 },
    { 6, wbxml_rules14, 816 },
    { 7, wbxml_rules18, 36 },
    { 7, wbxml_rules12, 2348 },
    { 5, wbxml_rules25, 40 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_gt40fc[9] __asm__("d_082e40fc") = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 540 },
    { 9, 0, 24 },
    { 1, &wbxml_any, 0x1d2c },
    { 7, wbxml_rules18, 36 },
    { 7, wbxml_rules12, 2356 },
    { 5, wbxml_rules11, 40 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_gt4168[8] __asm__("d_082e4168") = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 540 },
    { 9, 0, 24 },
    { 7, wbxml_rules18, 36 },
    { 1, &wbxml_data, 296 },
    { 5, wbxml_rules11, 48 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_gt41c8[8] __asm__("d_082e41c8") = {
    { 3, &wbxml_open },
    { 1, &wbxml_any, 540 },
    { 9, 0, 24 },
    { 7, wbxml_rules18, 36 },
    { 7, wbxml_rules12, 2348 },
    { 5, wbxml_rules11, 40 },
    { 3, &wbxml_close },
    { 0 },
};

const struct wbxml_rule wbxml_gt4228[3] __asm__("d_082e4228") = {
    { 9, 0, 24 },
    { 3, &wbxml_close },
    { 0 },
};
