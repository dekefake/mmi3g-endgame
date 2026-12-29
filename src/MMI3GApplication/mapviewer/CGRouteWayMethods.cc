/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGRouteWay {
public:
    int updates() const __asm__("FUN_08d3c78a");

private:
    int m_0[6];
    int m_updates;
};

int CGRouteWay::updates() const
{
    return m_updates;
}
