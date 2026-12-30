/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcWayListenerData {
public:
    int currentEta() __asm__("FUN_082bbc4c");

private:
    int m_pad0[3];
    int m_currentEta;
};

int CTmcWayListenerData::currentEta()
{
    return m_currentEta;
}
