/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CLwtNameList {
public:
    void reset() __asm__("FUN_08f1f4a0");

private:
    int m_0[1110];
    int m_4440;
    int m_4444;
    int m_4448;
    int m_4452[5];
    int m_4472;
    int m_4476;
    int m_4480;
    int m_4484;
};

void CLwtNameList::reset()
{
    m_4480 = 0;
    m_4484 = 0;
    m_4476 = 0;
    m_4472 = 0;
    m_4444 = 0;
    m_4448 = 0;
    m_4440 = 0;
}
