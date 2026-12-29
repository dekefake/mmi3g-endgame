/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CGHydraServer {
public:
    bool isBusy(int type) __asm__("FUN_080af974");
    int get884() const __asm__("FUN_08c93ae4");

private:
    int m_pad0[221];
    int m_884;
};

bool CGHydraServer::isBusy(int type)
{
    return false;
}

int CGHydraServer::get884() const
{
    return m_884;
}
