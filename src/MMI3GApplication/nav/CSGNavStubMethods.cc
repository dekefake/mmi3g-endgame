/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteOption {
public:
    CNavRouteOption &operator=(const CNavRouteOption &other) __asm__("FUN_0833e998");

    int m_0;
};

class CSGNavStub {
public:
    void sendAttributes(unsigned id) __asm__("FUN_08102f14");
    void setNavRouteOption(const CNavRouteOption &value) __asm__("FUN_08104e70");

private:
    int m_0[187];
    CNavRouteOption m_748;
};

void CSGNavStub::setNavRouteOption(const CNavRouteOption &value)
{
    m_748 = value;
    sendAttributes(0xc0000010);
}
