/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CProfilemanagerValueaSERKS_=0x083287dc */
class CProfilemanagerValue {
public:
    CProfilemanagerValue &operator=(const CProfilemanagerValue &other);

    int m_0[1];
};

class SProfilemanagerRecord {
public:
    SProfilemanagerRecord &operator=(const SProfilemanagerRecord &other) __asm__("FUN_08f5b56c");

    int m_id;
    CProfilemanagerValue m_value;
};

SProfilemanagerRecord &SProfilemanagerRecord::operator=(const SProfilemanagerRecord &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}
