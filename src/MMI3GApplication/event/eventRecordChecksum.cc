/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CEventTail
{
public:
    char value() const { return m_value; }

    int m_0[743];
    char m_value;
};

class CEventHead
{
public:
    char value() const { return m_value; }

    char m_value;
};

class CEventRecord18
{
public:
    unsigned char checksum() const __asm__("FUN_080ca6ae");
    int m_0[4];
    CEventHead m_head;
    int m_20[57];
    CEventTail m_tail;
};

class CEventRecord19
{
public:
    unsigned char checksum() const __asm__("FUN_080cc606");
    int m_0[4];
    CEventHead m_head;
    int m_20[56];
    CEventTail m_tail;
};

unsigned char CEventRecord18::checksum() const
{
    const CEventHead &head = m_head;
    return m_tail.value() + head.value();
}

unsigned char CEventRecord19::checksum() const
{
    const CEventHead &head = m_head;
    return m_tail.value() + head.value();
}
