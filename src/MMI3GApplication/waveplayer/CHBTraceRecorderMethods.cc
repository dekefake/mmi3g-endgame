/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTraceRecorder {
public:
    void begin(unsigned short index) __asm__("FUN_0807c068");

private:
    short m_0[11];
    unsigned short m_22;
};

void CHBTraceRecorder::begin(unsigned short index)
{
    m_22 = index;
}
