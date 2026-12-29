/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 _ZN12CValueList24C1ERKS_=0x08464cac */

void *operator new[](unsigned size) __asm__("FUN_0807e760");

struct SListValue24 {
    int m_data[6];
};

void copyValues(SListValue24 *values, const SListValue24 *others, int count) __asm__("FUN_083e4724");

class CValueList24 {
public:
    CValueList24(const CValueList24 &other);

private:
    int m_count;
    int m_capacity;
    SListValue24 *m_values;
    SListValue24 m_default;
};

CValueList24::CValueList24(const CValueList24 &other)
    : m_count(other.m_count), m_capacity(other.m_capacity), m_values(other.m_capacity ? new SListValue24[other.m_capacity] : 0), m_default(other.m_default)
{
    if (m_count)
        copyValues(m_values, other.m_values, m_count);
}
