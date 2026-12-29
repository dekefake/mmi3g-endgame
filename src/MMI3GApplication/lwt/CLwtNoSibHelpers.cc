/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_dataAlpha[] __asm__("d_09922ab8");

void finiCLwtPoiRouteSearcher(int, int, int, int) __asm__("FUN_08f26f80");

class CLwtObject {
public:
    void execute(int b, int c, int d) __asm__("FUN_08f26bd8");

private:
    int m_0;
    int m_pad0[221];
    int m_888;
};

void CLwtObject::execute(int b, int c, int d)
{
    m_0 = (int)g_dataAlpha;
    m_888 = ((int)g_dataAlpha + 52);
    finiCLwtPoiRouteSearcher((int)this, b, c, d);
}
