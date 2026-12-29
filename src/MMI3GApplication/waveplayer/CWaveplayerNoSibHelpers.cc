/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_dataAlpha[] __asm__("d_09556f80");
extern char g_dataBeta[] __asm__("d_0955703c");

void finiCSpeechSubSystem(int, int, int, int) __asm__("FUN_0854a6f4");

class CWavePlayerServiceData {
public:
    void execute(int b, int c, int d) __asm__("FUN_0854a784");

private:
    int m_0;
    int m_pad0[5];
    int m_24;
    int m_pad1[3];
    int m_40;
};

void CWavePlayerServiceData::execute(int b, int c, int d)
{
    m_0 = (int)g_dataAlpha;
    m_24 = ((int)g_dataAlpha + 116);
    m_40 = (int)g_dataBeta;
    finiCSpeechSubSystem((int)this, b, c, d);
}
