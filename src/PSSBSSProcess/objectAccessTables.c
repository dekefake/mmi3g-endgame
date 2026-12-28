/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OAOpenOpts {
    int mode;
    int a;
    int b;
};

const struct OAOpenOpts oa_openOpts __asm__("d_082717fc") = { 4 };

struct OATypeEntry {
    const char *name;
    int id;
};

const struct OATypeEntry oa_types[4] __asm__("d_08271af4") = {
    { "CONTACT", 1 },
    { "CALLSTACK", 2 },
    { "SMS", 3 },
    { "VCARD", 4 },
};
