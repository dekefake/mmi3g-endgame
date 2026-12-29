/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFeatureBuilder {
public:
    void *steps() __asm__("FUN_08e5db54");

private:
    int m_pad0[19];
    int m_76;
};

void *CFeatureBuilder::steps()
{
    return &m_76;
}
