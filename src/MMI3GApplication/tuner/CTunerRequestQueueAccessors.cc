/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STunerRequestQueueData;

class CTunerRequestQueue {
public:
    void stopTimeout() __asm__("FUN_08363c48");

private:
    int m_0[38];
    STunerRequestQueueData *m_152;
};

class CTunerRequestQueueData {
public:
    void trigger() __asm__("FUN_083501cc");

    int m_0;
};

class STunerRequestQueueData {
public:
    int m_0[551];
    CTunerRequestQueueData m_2204;
};

void CTunerRequestQueue::stopTimeout()
{
    m_152->m_2204.trigger();
}
