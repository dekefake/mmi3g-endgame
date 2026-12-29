/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CNavStack {
public:
    void pop() __asm__("FUN_08084a96");

    int m_count;
};

class CNavStack2 {
public:
    void pop() __asm__("FUN_08162c78");

    int m_count;
};

class CNavStack3 {
public:
    void pop() __asm__("FUN_08e31e4c");

    int m_count;
};

class CNavStack4 {
public:
    void pop() __asm__("FUN_08ea0bf0");

    int m_count;
};

void CNavStack::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}

void CNavStack2::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}

void CNavStack3::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}

void CNavStack4::pop()
{
    m_count = m_count > 0 ? m_count - 1 : 0;
}
