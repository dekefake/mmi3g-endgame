/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcSourceTable;

class CTunerRequestQueueData {
public:
    void userAbortAntennaDiagnostics() __asm__("FUN_0834f7dc");
    void trigger() __asm__("FUN_08350540");

    int m_0;
};

class CGAMFMTunerDevCtrl {
public:
    void requestWaveband(const CTmcSourceTable &waveband) __asm__("FUN_08347d34");

    int m_0[551];
    CTunerRequestQueueData m_2204;
};

class CTunerRequestQueue {
public:
    void responseSetTmcSourceTable(const CTmcSourceTable &table) __asm__("FUN_08363aac");
    void vf34() __asm__("FUN_08363c28");
    void userAbortAntennaDiagnostics() __asm__("FUN_08363e7c");

private:
    int m_0[38];
    CGAMFMTunerDevCtrl *m_152;
};

void CTunerRequestQueue::responseSetTmcSourceTable(const CTmcSourceTable &table)
{
    m_152->requestWaveband(table);
}

void CTunerRequestQueue::vf34()
{
    m_152->m_2204.trigger();
}

void CTunerRequestQueue::userAbortAntennaDiagnostics()
{
    m_152->m_2204.userAbortAntennaDiagnostics();
}
