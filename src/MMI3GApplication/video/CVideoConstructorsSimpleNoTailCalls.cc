/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CVideoFeatureEntryC1EaaRK18CVideoFeatureValue=0x0842e064 _ZN18CVideoFeatureValueC1Ev=0x0807dd08 */
class CVideoFeatureEntry;
class CVideoFeatureValue;

class CVideoFeatureValue {
public:
    CVideoFeatureValue();
    CVideoFeatureValue &operator=(const CVideoFeatureValue &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CVideoFeatureEntry {
public:
    CVideoFeatureEntry(signed char feature, signed char state, const CVideoFeatureValue &value);

    signed char m_0;
    signed char m_1;
    CVideoFeatureValue m_4;
};

CVideoFeatureEntry::CVideoFeatureEntry(signed char feature, signed char state, const CVideoFeatureValue &value)
{
    m_0 = feature;
    m_1 = state;
    m_4 = value;
}
