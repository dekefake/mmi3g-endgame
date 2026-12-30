/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CMapviewerStack {
public:
    void pop() __asm__("FUN_0805f304");

    int m_count;
};

class CMapviewerStack2 {
public:
    void pop() __asm__("FUN_0811e5bc");

    int m_count;
};

class CMapviewerStack3 {
public:
    void pop() __asm__("FUN_09346ecc");

    int m_count;
};

void CMapviewerStack::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}

void CMapviewerStack2::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}

void CMapviewerStack3::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}
