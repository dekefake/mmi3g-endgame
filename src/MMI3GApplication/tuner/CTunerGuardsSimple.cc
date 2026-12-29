/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBStringData;

class CHBStringData {
public:
    static void vf08(CHBStringData *stringData) __asm__("FUN_0807ddf4");
};

void freeArray(void *) __asm__("FUN_0807e79c");

extern CHBStringData emptyStringData __asm__("d_09a6b558");

void CHBStringData::vf08(CHBStringData *stringData)
{
    if (stringData != &emptyStringData) {
        if (stringData)
            freeArray(stringData);
    }
}
