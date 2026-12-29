/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CDiagStack {
public:
    void pop() __asm__("FUN_08fd62e0");

    int m_count;
};

class CDiagStack2 {
public:
    void pop() __asm__("FUN_093b0450");

    int m_count;
};

void CDiagStack::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}

void CDiagStack2::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}
