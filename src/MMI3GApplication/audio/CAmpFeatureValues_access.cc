/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpFeatureValues {
public:
    int count() __asm__("FUN_08368dd4");

private:
    int m_pad0;
    int m_count;
};

int CAmpFeatureValues::count()
{
    return m_count;
}
