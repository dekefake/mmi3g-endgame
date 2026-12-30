/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRoadIconRendering {
public:
    void noop() __asm__("FUN_0905e142");
};

class CSPHIconrendererNotificationAttributes {
public:
    void reset0() __asm__("FUN_0905f38e");

private:
    int m_0;
};
void CRoadIconRendering::noop()
{
}

void CSPHIconrendererNotificationAttributes::reset0()
{
    m_0 = 0;
}
