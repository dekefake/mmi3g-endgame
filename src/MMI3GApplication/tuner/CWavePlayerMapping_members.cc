/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CWavePlayerMappingC1Ev=0x089b75e0 */
class CWavePlayerMapping {
public:
    CWavePlayerMapping();
    int count() const __asm__("FUN_089b763a");

private:
    int m_pad0;
    int m_count;
};

extern char g_data[] __asm__("d_0971913c");

void handle(CWavePlayerMapping *, int, int, void *, int, int) __asm__("FUN_089b760c");

CWavePlayerMapping::CWavePlayerMapping()
{
    handle(this, 1, 3, g_data, 0, 1);
}

int CWavePlayerMapping::count() const
{
    return m_count;
}
