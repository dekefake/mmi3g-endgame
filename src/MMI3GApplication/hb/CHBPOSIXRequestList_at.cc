/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct CHBPOSIXRequest {
    int m_data[12];
};

struct CHBPOSIXRequests {
    unsigned m_count;
    int m_4;
    CHBPOSIXRequest m_items[1];
};

class CHBPOSIXRequestList {
public:
    CHBPOSIXRequest *at(unsigned index) const __asm__("FUN_08c75170");

private:
    CHBPOSIXRequests *m_requests;
};

CHBPOSIXRequest *CHBPOSIXRequestList::at(unsigned index) const
{
    if (m_requests != 0 && index < m_requests->m_count)
        return &m_requests->m_items[index];
    return 0;
}
