/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CMediaValueaSERKS_=0x0846791c */
class CMediaValue {
public:
    CMediaValue &operator=(const CMediaValue &other);

    int m_0[1];
};

class SMediaRecord {
public:
    SMediaRecord &operator=(const SMediaRecord &other) __asm__("FUN_083d1a3c");

    int m_id;
    CMediaValue m_value;
};

SMediaRecord &SMediaRecord::operator=(const SMediaRecord &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}
