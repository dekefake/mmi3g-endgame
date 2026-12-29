/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
class CHBString {
public:
    CHBString &operator=(const CHBString &other);

    int m_0[1];
};

class SVcardexchangeRecord {
public:
    SVcardexchangeRecord &operator=(const SVcardexchangeRecord &other) __asm__("FUN_088a46e4");

    int m_id;
    CHBString m_value;
};

SVcardexchangeRecord &SVcardexchangeRecord::operator=(const SVcardexchangeRecord &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}
