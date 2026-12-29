/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTmcCoordSortVector {
public:
    int traceRange(int, int) __asm__("FUN_08d628d4");
    int traceRange2() __asm__("FUN_08d62954");

    char m_unused0[4];
    int m_4;
};

int CGTmcCoordSortVector::traceRange2()
{
    return traceRange(0, m_4 - 1);
}
