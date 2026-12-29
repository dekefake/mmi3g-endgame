/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;
class CHBInputStream;

class CHBMOSTFilterList {
public:
    bool update(CHBOutputStream &) const __asm__("FUN_0808b548");
    bool update2(CHBInputStream &) __asm__("FUN_0808b7c0");

    char m_unused0[16];
    unsigned m_16;
};

class SMOSTControlData5 {
public:
    bool update3(CHBOutputStream &) const __asm__("FUN_0808c4d8");
    bool update4(CHBInputStream &) __asm__("FUN_0808c5b4");

    char m_unused0[16];
    unsigned m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
bool operator<<(CHBOutputStream &stream, const CHBMOSTFilterList &value) __asm__("FUN_0808b5ac");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
bool operator>>(CHBInputStream &stream, CHBMOSTFilterList &value) __asm__("FUN_0808b834");
bool operator<<(CHBOutputStream &stream, const SMOSTControlData5 &value) __asm__("FUN_0808c538");
bool operator>>(CHBInputStream &stream, SMOSTControlData5 &value) __asm__("FUN_0808c624");

bool operator<<(CHBOutputStream &stream, const CHBMOSTFilterList &value)
{
    return value.update(stream << value.m_16);
}

bool operator>>(CHBInputStream &stream, CHBMOSTFilterList &value)
{
    return value.update2(stream >> value.m_16);
}

bool operator<<(CHBOutputStream &stream, const SMOSTControlData5 &value)
{
    return value.update3(stream << value.m_16);
}

bool operator>>(CHBInputStream &stream, SMOSTControlData5 &value)
{
    return value.update4(stream >> value.m_16);
}
