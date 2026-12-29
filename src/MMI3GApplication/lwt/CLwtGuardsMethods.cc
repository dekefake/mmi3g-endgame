/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class SNearestSearch;

class SNearestSearch {
public:
    void init(int limit) __asm__("FUN_08f287d0");
    void doInit(int limit, int *distance, int *index) __asm__("FUN_0820e344");

    int m_0;
    int m_4;
    int m_8[2];
    int m_16;
};

void SNearestSearch::init(int limit)
{
    doInit(limit, &m_0, &m_4);
    if (limit)
        m_16 = 2049;
    else
        m_16 = 0;
}
