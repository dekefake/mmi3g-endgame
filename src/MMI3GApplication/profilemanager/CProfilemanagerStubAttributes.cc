/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CProfMgrStateStub16setDownloadStateEi=0x091d28d8 _ZN17CSPProfMgrAdbStub13setAttribute2ERKi=0x091cf7b0 _ZN17CSPProfMgrAdbStub13setAttribute4ERKi=0x091cf734 _ZN20CProfMgrDatabaseStub16setDatabaseReadyEi=0x091cf700 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CSPProfMgrAdbStub : public CHBAttributeStub {
public:
    virtual void setAttribute4(const int &value);
    virtual void setAttribute2(const int &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_091cf528");

    int m_108[2];
    int m_attribute2;
    int m_120;
    int m_attribute4;
    int m_128;
    int m_states[5];
};

void CSPProfMgrAdbStub::setAttribute4(const int &value)
{
    if (m_states[4] != Valid || m_attribute4 != value) {
        m_attribute4 = value;
        sendAttribute(Attribute + 4);
    }
}

void CSPProfMgrAdbStub::setAttribute2(const int &value)
{
    if (m_states[2] != Valid || m_attribute2 != value) {
        m_attribute2 = value;
        sendAttribute(Attribute + 2);
    }
}

class CProfMgrDatabaseStub : public CHBAttributeStub {
public:
    virtual void setDatabaseReady(int ready);

private:
    void sendAttribute(int attribute) __asm__("FUN_091cf528");

    int m_108[5];
    int m_databaseReady;
    int m_states[6];
};

void CProfMgrDatabaseStub::setDatabaseReady(int ready)
{
    if (m_states[5] != Valid || m_databaseReady != ready) {
        m_databaseReady = ready;
        sendAttribute(Attribute + 5);
    }
}

class CProfMgrStateStub : public CHBAttributeStub {
public:
    virtual void setDownloadState(int state);

private:
    void notify(int attribute) __asm__("FUN_091d2864");

    int m_downloadState;
    int m_states[1];
};

void CProfMgrStateStub::setDownloadState(int state)
{
    if (m_states[0] != Valid || m_downloadState != state) {
        m_downloadState = state;
        notify(Attribute + 0);
    }
}
