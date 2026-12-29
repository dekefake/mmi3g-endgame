/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNonHriState {
public:
    int doStart(int) __asm__("FUN_081fd208");
    void advance(int segment) __asm__("FUN_081fd258");

    char m_unused0[8];
    int m_8;
};

void CNonHriState::advance(int segment)
{
    m_8 += 1;
    doStart(segment);
}
