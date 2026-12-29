/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteOption {
public:
    CNavRouteOption &operator=(const CNavRouteOption &other) __asm__("FUN_0833e998");

    int m_0;
};

class CGNavAppStub {
public:
    void notify(unsigned id) __asm__("FUN_08171a1c");
    void setNavRouteOption(const CNavRouteOption &value) __asm__("FUN_08173c3c");

private:
    int m_0[840];
    CNavRouteOption m_3360;
};

void CGNavAppStub::setNavRouteOption(const CNavRouteOption &value)
{
    m_3360 = value;
    notify(0xc000000d);
}
