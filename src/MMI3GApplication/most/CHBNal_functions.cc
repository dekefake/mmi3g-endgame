/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: sqrtf=0x08049788 */

class CHBIpcDecoder {
public:
    void update() __asm__("FUN_093c8410");
};

extern CHBIpcDecoder g_hBIpcDecoder __asm__("d_09d8c664");

extern "C" {
int sqrtf(int);
}

int mapSqrtf(int value) __asm__("FUN_09370a5c");
int nalSysDeinit() __asm__("FUN_09372384");
int netServiceClose() __asm__("FUN_09370c64");
int nalSysLldControlReceived() __asm__("FUN_0937294c");
int hbMilliseconds() __asm__("FUN_080807ac");
int nalOnStartTimer() __asm__("FUN_09373624");

int mapSqrtf(int value)
{
    return sqrtf(value);
}

int netServiceClose()
{
    nalSysDeinit();
    return 0;
}

int nalSysLldControlReceived()
{
    g_hBIpcDecoder.update();
    return 0;
}

int nalOnStartTimer()
{
    return (unsigned short)hbMilliseconds();
}
