/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeApiEvents {
public:
    void close() __asm__("FUN_08f9cd34");

private:
    int m_0;
    int m_4;
    int m_8;
};

void CMmeApiEvents::close()
{
    m_8 = 0;
    m_4 = 0;
}
