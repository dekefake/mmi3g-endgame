/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMMIStorage {
public:
    int vf34() const __asm__("FUN_0805ec96");
};

class CHBTextData {
public:
    void doVf2c() __asm__("FUN_0805ec00");
    void vf18() __asm__("FUN_0805ec34");
    void vf3c() __asm__("FUN_0805ecbc");
    void doVf1c() __asm__("FUN_0805ef50");
    void vf1c() __asm__("FUN_0805ef68");
    void fetch() __asm__("FUN_0805f0ac");
    void vf2c() __asm__("FUN_0805f17c");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char mmiStorageFile[] __asm__("s_093d2b1c");

void CHBTextData::vf18()
{
    hbAssertFailed(429, mmiStorageFile);
}

int CHBMMIStorage::vf34() const
{
    return 0;
}

void CHBTextData::vf3c()
{
}

void CHBTextData::vf1c()
{
    doVf1c();
}

void CHBTextData::vf2c()
{
    doVf2c();
    fetch();
}
