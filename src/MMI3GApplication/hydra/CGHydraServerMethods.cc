/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CGHydraServer {
public:
    bool isBusy(int type) __asm__("FUN_080af974");
};

bool CGHydraServer::isBusy(int type)
{
    return false;
}
