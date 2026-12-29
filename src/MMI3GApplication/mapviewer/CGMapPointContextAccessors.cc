/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGMapPointContextData {
public:
    int m_0;
};

class CGMapPointContext {
public:
    int vf24() __asm__("FUN_0926b9a4");
    SGMapPointContextData *vf20() __asm__("FUN_0926bc04");

    int m_0[425];
    SGMapPointContextData m_1700;
};

class CGMapStyle {
public:
    int vf08() __asm__("FUN_0926ba30");
    int vf0c() __asm__("FUN_0926ba54");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char textCGMapStyleCpp[] __asm__("d_099faf08");

int CGMapPointContext::vf24()
{
    hbAssertFailed(141, textCGMapStyleCpp);
    return 1;
}

int CGMapStyle::vf08()
{
    hbAssertFailed(173, textCGMapStyleCpp);
    return 0;
}

int CGMapStyle::vf0c()
{
    hbAssertFailed(182, textCGMapStyleCpp);
    return 1;
}

SGMapPointContextData *CGMapPointContext::vf20()
{
    return &m_1700;
}
