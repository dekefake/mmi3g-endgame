/* cflags: -Os -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-exceptions -fno-rtti -fno-builtin -fcheck-new */

extern "C" unsigned int delay(unsigned int ms);

void sleep08046ae4(unsigned int ms) __asm__("FUN_08046ae4");

void sleep08046ae4(unsigned int ms)
{
    while (ms)
        ms = delay(ms);
}
