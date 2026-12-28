/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct dsdk_hdr {
    int f0;
    int f4;
    int f8;
    int (*fc)();
    int (*f10)();
    int f14;
    int f18;
};

struct dsdk_ops {
    int f0;
    const char *name;
    int f8;
    int fc;
    int (*const *fns)();
};

struct dsdk_cfg {
    int f0;
    int f4;
    int f8;
    const char *mime;
    int f10[6];
    char stamp[244];
};

struct dsdk_pair {
    const char *devInf;
    int size;
};

int dsdk_Event() __asm__("FUN_08090824");
int dsdk_Poll() __asm__("FUN_08090874");
int smlt_Stop() __asm__("FUN_080b3dd4");
int smlt_Free() __asm__("FUN_080b3ce8");
int smlt_SetId() __asm__("FUN_080b3dec");
int smlt_Flush() __asm__("FUN_080b3e04");
int smlt_Put() __asm__("FUN_080b3f90");
int smlt_Kick() __asm__("FUN_080b40ec");
int smlt_Append() __asm__("FUN_080b43cc");
int Unidb_NotSupported() __asm__("FUN_080b4488");
int smltObex_Read() __asm__("FUN_080b4404");

const struct dsdk_hdr dsdk_hdrTmpl __asm__("d_082a5df0") = { 2, 0, 0, dsdk_Event, dsdk_Poll };

int (*const dsdk_fns[6])() = {
    smlt_Stop, smlt_Free, smlt_SetId, smlt_Flush, smlt_Put, smlt_Kick
};

const struct dsdk_ops dsdk_opsTmpl __asm__("d_082a5ddc") = { 257, "PC Suite", 0, 0, dsdk_fns };

const struct dsdk_cfg dsdk_cfgTmpl __asm__("d_082a5cc0") = { 1, 0, 0, "text/x-vcard", { 0 }, "20060523T065819Z" };

const char dsdk_devInf[184] =
    "\002\000\000j\036-//SYNCML//DTD DevInf 1.1//EN\000Je\0031.1\000\001I\003PC Suite\000\001K\003serv"
    "er\000\001(*G]\003./Contacts\000\001R\0036\000\001ZF\003text/x-vcard\000\001d\0032.1\000\001\001b"
    "F\003text/x-vcard\000\001d\0032.1\000\001\001_`\0031\000\001`\0032\000\001`\0037\000\001\001\001N"
    "f\003X-EPOCAGENDAENTRYTYPE\000\001\001\001";

const struct dsdk_pair dsdk_pairTmpl __asm__("d_082a5bbc") = { dsdk_devInf, 184 };

int (*const dsdk_storeFns[3])() __asm__("d_082d2f8c") = {
    smlt_Append, Unidb_NotSupported, smltObex_Read
};
