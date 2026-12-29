/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CViewServiceId {
public:
    static int value() __asm__("FUN_08754f58");
};

class CMediaListServiceId {
public:
    static int value() __asm__("FUN_087665f8");
};

int CViewServiceId::value()
{
    return 251;
}

int CMediaListServiceId::value()
{
    return 194;
}
