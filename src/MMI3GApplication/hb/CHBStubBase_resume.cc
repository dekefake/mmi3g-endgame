/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CHBStubClient;

struct SPendingRequest {
    int m_handle;
    int m_client;
};

class CHBPendingRequests {
public:
    int indexOf(const int &handle) const __asm__("FUN_0806f6f8");
    const SPendingRequest &at(int index) const __asm__("FUN_0806ef64");
    void remove(int first, int last) __asm__("FUN_0806f778");

private:
    int m_data[4];
};

class CHBStubClients {
public:
    int insert(const int &client) __asm__("FUN_080615b8");

private:
    int m_data[11];
};

class CHBStubBase {
public:
    void resumeRequest(int handle) __asm__("FUN_0806f7f0");

private:
    int m_0[4];
    CHBStubClients m_clients;
    CHBPendingRequests m_pending;
};

extern const char stubBaseFile[] __asm__("d_093d4aa4");

void CHBStubBase::resumeRequest(int handle)
{
    int index = m_pending.indexOf(handle);
    if (index == -1) {
        hbAssertFailed(124, stubBaseFile);
    } else {
        const SPendingRequest &request = m_pending.at(index);
        m_clients.insert(request.m_client);
        m_pending.remove(index, index);
    }
}
