/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFufNode2PathData {
public:
    int vf10(int &value) __asm__("FUN_08e72d10");

    int m_0;
};

class CFufNode2Path {
public:
    void vf10(int &value) __asm__("FUN_08e72f3c");

private:
    int m_0[18];
    CFufNode2PathData m_72;
};

void CFufNode2Path::vf10(int &value)
{
    value = m_72.vf10(value);
}
