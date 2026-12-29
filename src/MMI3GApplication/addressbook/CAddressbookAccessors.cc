/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBEventTarget;

class CHBEventTarget {
public:
    bool operator==(const CHBEventTarget &other) const __asm__("FUN_08076dbe");
    bool isEqual(CHBEventTarget *other) __asm__("FUN_08076dd4");

    unsigned m_0;
};

bool CHBEventTarget::operator==(const CHBEventTarget &other) const
{
    return m_0 == other.m_0;
}

bool CHBEventTarget::isEqual(CHBEventTarget *other)
{
    return m_0 > other->m_0;
}
