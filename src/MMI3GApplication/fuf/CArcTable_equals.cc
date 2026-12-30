/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CFeatureRef {
    void *m_feature;
};

bool isSameType(const CFeatureRef &left, const CFeatureRef &right) __asm__("FUN_08e711c8");

class CArcTable {
public:
    bool equals(CFeatureRef first, CFeatureRef second) const __asm__("FUN_08e6e9a4");
};

bool CArcTable::equals(CFeatureRef first, CFeatureRef second) const
{
    const CFeatureRef &right = second;
    const CFeatureRef &left = first;
    return isSameType(left, right);
}
