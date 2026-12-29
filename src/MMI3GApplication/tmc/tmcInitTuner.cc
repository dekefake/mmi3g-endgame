/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
extern "C" void *memset(void *data, int value, unsigned size);

struct STmcIdentifiers {
    unsigned char m_values[12];
};

extern STmcIdentifiers tmcIdentifiers[4] __asm__("d_09c9a286");
extern unsigned char tmcNextIdentifiers __asm__("d_09c9a284");

int tmcInitTuner(int stage, int restarted) __asm__("FUN_0826d1ac");

int tmcInitTuner(int stage, int restarted)
{
    if (stage == 0) {
        if (restarted == 0) {
            memset(tmcIdentifiers, 0, sizeof(tmcIdentifiers));
            tmcNextIdentifiers = 0;
        }
    }
    return 0;
}
