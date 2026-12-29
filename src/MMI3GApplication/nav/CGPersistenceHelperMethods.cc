/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFeatureVisibilityList {
public:
    unsigned char operator=(const CFeatureVisibilityList &other) __asm__("FUN_081151f0");

    int m_0;
};

class CGPersistenceHelper {
public:
    unsigned char vf18(const CFeatureVisibilityList &value) __asm__("FUN_08da9a68");

private:
    int m_0[17];
    CFeatureVisibilityList m_68;
};

unsigned char CGPersistenceHelper::vf18(const CFeatureVisibilityList &value)
{
    return m_68 = value;
}
