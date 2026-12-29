/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CUdFileMap {
public:
    static void doVf0c(int value) __asm__("FUN_087f3720");
    void vf0c(int value) __asm__("FUN_087f3738");
    void vf10(int value) __asm__("FUN_087f3750");
};

void CUdFileMap::vf0c(int value)
{
    doVf0c(value);
}

void CUdFileMap::vf10(int value)
{
    doVf0c(value);
}
