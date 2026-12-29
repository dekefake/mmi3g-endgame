/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CDvdValueaSERKS_=0x083cd004 */
class CDvdValue {
public:
    CDvdValue &operator=(const CDvdValue &other);

    int m_0[1];
};

class SDvdRecord {
public:
    SDvdRecord &operator=(const SDvdRecord &other) __asm__("FUN_083cd1e8");

    CDvdValue m_value;
    int m_4[7];
    int m_state;
};

SDvdRecord &SDvdRecord::operator=(const SDvdRecord &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
