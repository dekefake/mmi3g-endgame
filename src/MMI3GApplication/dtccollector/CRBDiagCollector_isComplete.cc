/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

struct SDiagEntry {
    char m_isComplete;
};

class CDiagEntryList
{
public:
    SDiagEntry *at(int index) __asm__("FUN_0835cd80");

    int count() const { return m_count; }

    int m_count;
    int m_4[3];
};

class CRBDiagCollector
{
public:
    int isComplete() __asm__("FUN_093ab950");
    int m_0[29];
    CDiagEntryList m_requests;
    CDiagEntryList m_responses;
};

int CRBDiagCollector::isComplete()
{
    unsigned short i;
    for (i = 0; i < m_requests.count(); i++) {
        if (!m_requests.at(i)->m_isComplete)
            return 0;
    }
    for (i = 0; i < m_responses.count(); i++) {
        if (!m_responses.at(i)->m_isComplete)
            return 0;
    }
    return 1;
}
