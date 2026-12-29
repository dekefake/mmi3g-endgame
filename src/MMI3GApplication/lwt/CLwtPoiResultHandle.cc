/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CLwtPoiResultHandle {
public:
    void set(int b) __asm__("FUN_08f1c19a");

private:
    int m_0;
    int m_4;
    int m_8;
    short m_12;
};

void CLwtPoiResultHandle::set(int b)
{
    m_0 = 0;
    m_4 = b;
    m_8 = 0;
    m_12 = 0;
}
