/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CNavQueueState {
public:
    void updateMapReady() __asm__("FUN_081138c8");
    void updateNavReady() __asm__("FUN_0815da7c");

private:
    char m_0[36];
    int m_count;
    char m_40[56];
    int m_ready;
};

void CNavQueueState::updateMapReady()
{
    if (m_count > 0)
        m_ready = 1;
    else
        m_ready = 0;
}

void CNavQueueState::updateNavReady()
{
    if (m_count > 0)
        m_ready = 1;
    else
        m_ready = 0;
}
