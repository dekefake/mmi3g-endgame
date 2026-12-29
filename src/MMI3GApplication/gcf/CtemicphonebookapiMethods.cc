/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Ctemicphonebookapi {
public:
    void setEventDestination() __asm__("FUN_092320c8");
    void registered() __asm__("FUN_092321b0");
};

void Ctemicphonebookapi::registered()
{
    setEventDestination();
}
