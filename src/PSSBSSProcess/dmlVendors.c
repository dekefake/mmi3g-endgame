/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgr_vendor {
    const char *name;
    const char (*prefixes)[9];
};

char dml_phonePrefixes[33][9] = {
    "00:02:EE",
    "00:0B:E1",
    "00:0E:ED",
    "00:10:B3",
    "00:11:9F",
    "00:12:62",
    "00:13:70",
    "00:13:FD",
    "00:14:A7",
    "00:15:2A",
    "00:15:A0",
    "00:15:DE",
    "00:16:4E",
    "00:16:BC",
    "00:17:4B",
    "00:17:B0",
    "00:18:0F",
    "00:18:42",
    "00:40:43",
    "00:A0:8E",
    "00:E0:03",
    "",
    "00:01:EC",
    "00:0A:D9",
    "00:0E:07",
    "00:0F:DE",
    "00:12:EE",
    "00:15:E0",
    "00:16:20",
    "00:16:B8",
    "00:18:13",
    "00:80:37",
    "",
};

struct DmlMgr_vendor dml_vendors[3] __asm__("d_0839ed2c") = {
    { "PHONE_VENDOR_SONYERICSSON", dml_phonePrefixes + 22 },
    { "PHONE_VENDOR_NOKIA", dml_phonePrefixes },
    { 0 },
};
