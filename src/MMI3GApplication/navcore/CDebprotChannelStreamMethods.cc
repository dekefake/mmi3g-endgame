/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDebprotChannelStream {
public:
    void doVf08() __asm__("FUN_08e83b70");
    void vf08() __asm__("FUN_08e83ba0");
};

class CDebprotHookStream {
public:
    void vf08() __asm__("FUN_08e837b8");
};

void CDebprotHookStream::vf08()
{
}

void CDebprotChannelStream::vf08()
{
    doVf08();
}
