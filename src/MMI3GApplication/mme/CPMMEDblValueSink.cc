/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPMMEDblValueSink {
public:
    void set(int value) __asm__("FUN_08775f20");

private:
    int m_pad0[1677];
    int m_6708;
};

void CPMMEDblValueSink::set(int value)
{
    m_6708 = value;
}
