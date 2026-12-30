/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDSIMsgChannelThread;

class CDSIMsgChannelThread {
public:
    void free() __asm__("FUN_08702f5c");
};

void hbFree(void *) __asm__("FUN_0805e7a0");

void CDSIMsgChannelThread::free()
{
    if (this)
        hbFree(this);
}
