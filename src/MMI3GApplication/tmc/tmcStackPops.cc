/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CTmcStack {
public:
    void pop() __asm__("FUN_080d91e0");

    int m_count;
};

class CTmcStack2 {
public:
    void pop() __asm__("FUN_080e3b3c");

    int m_count;
};

void CTmcStack::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}

void CTmcStack2::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}
