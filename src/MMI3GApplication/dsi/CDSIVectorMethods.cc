/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIVector {
public:
    void clear() __asm__("FUN_087005e4");

private:
    int m_0[3];
    int m_12;
};

void CDSIVector::clear()
{
    m_12 = 0;
}
