/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBMostClientList {
    int indexOf(const unsigned short &fblockKey) const __asm__("FUN_080642d0");

    int m_0[4];
};

class CHBMOSTDiagnostics {
public:
    CHBMostClientList &clients() { return m_clients; }

private:
    int m_0[91];
    CHBMostClientList m_clients;
};

class CHBMOSTMsgDispatcher {
private:
    int isFiltered(unsigned short fblockKey) __asm__("FUN_08ddacd0");

    int m_0[17];
    CHBMOSTDiagnostics *m_diagnostics;
};

int CHBMOSTMsgDispatcher::isFiltered(unsigned short fblockKey)
{
    CHBMostClientList &clients = m_diagnostics->clients();
    int filtered = clients.indexOf(fblockKey) == -1;
    if (clients.indexOf(fblockKey | 0xff) != -1)
        filtered = 0;
    return filtered;
}
