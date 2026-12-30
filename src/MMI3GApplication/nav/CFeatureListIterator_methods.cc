/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFeatureListIterator {
public:
    int skipFeatures() __asm__("FUN_08e665d4");
    void next() __asm__("FUN_08e5b24c");

    char m_unused0[4];
    int m_4;
};

void CFeatureListIterator::next()
{
    m_4 += 1;
    skipFeatures();
}
