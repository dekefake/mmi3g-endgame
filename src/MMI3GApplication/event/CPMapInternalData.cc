/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CPMapInternalDataD1Ev=0x0856d68a */

class CPMapInternalData {
public:
    ~CPMapInternalData();
    void set(int b, int c) __asm__("FUN_0856d65e");

private:
    int m_0;
    int m_pad4;
    int m_8;
};

CPMapInternalData::~CPMapInternalData()
{
}

void CPMapInternalData::set(int b, int c)
{
    m_0 = b;
    m_8 = c;
}
