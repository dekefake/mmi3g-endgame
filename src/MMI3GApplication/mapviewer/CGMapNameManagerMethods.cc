/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapNameManager {
public:
    int vf14() __asm__("FUN_092885f0");
    int vf18() __asm__("FUN_09288620");
    int vf1c() __asm__("FUN_09288650");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char textCGMapNameManagerCpp[] __asm__("s_099fe8b0");

int CGMapNameManager::vf14()
{
    hbAssertFailed(3278, textCGMapNameManagerCpp);
    return 1;
}

int CGMapNameManager::vf18()
{
    hbAssertFailed(3287, textCGMapNameManagerCpp);
    return 1;
}

int CGMapNameManager::vf1c()
{
    hbAssertFailed(3296, textCGMapNameManagerCpp);
    return 1;
}
