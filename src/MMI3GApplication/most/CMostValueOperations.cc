/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBIOStream;

class CHBIOStream {
public:
    static void terminateThread(int value) __asm__("FUN_08095b40");
};

void hbTerminateThread() __asm__("FUN_08083d90") __attribute__((noreturn));

extern void (*s_iOStreamValue)(int) __asm__("d_09a6b8ec");

void CHBIOStream::terminateThread(int value)
{
    if (value == 16) {
        if (s_iOStreamValue)
            s_iOStreamValue(16);
        hbTerminateThread();
    }
}
