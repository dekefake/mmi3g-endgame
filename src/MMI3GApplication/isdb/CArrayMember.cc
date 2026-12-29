/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CArrayMember {
public:
    void setOffset(unsigned value) __asm__("FUN_092546b2");
    void setWidth(unsigned value) __asm__("FUN_092546c2");

    int m_value;
    int m_pad[3];
    int m_value2;
};

class CStructureMember {
public:
    void setOffset(unsigned value) __asm__("FUN_092546ba");

    int m_value;
};

void CArrayMember::setOffset(unsigned value)
{
    m_value = (unsigned)((unsigned)value >> 2) >> 1;
}

void CStructureMember::setOffset(unsigned value)
{
    m_value = (unsigned)((unsigned)value >> 2) >> 1;
}

void CArrayMember::setWidth(unsigned value)
{
    m_value2 = (unsigned)((unsigned)value >> 2) >> 1;
}
