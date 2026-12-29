/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CSGOnOffStub13setAttribute4ERKi=0x0876af5c _ZN18CSPSwdlDevCtrlStub16setDownloadStateERKi=0x086c26f0 _ZN18CSPSwdlDevCtrlStub28setDevicesWaitingForDownloadERK13CHBStringList=0x086c25e0 _ZN21CSPHSwdlSelectionStub14setLameClientsERK16BrowseStubFieldD=0x0872b46c */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class BrowseStubFieldD {
public:
    bool operator==(const BrowseStubFieldD &other) const __asm__("FUN_08631604");
    BrowseStubFieldD &operator=(const BrowseStubFieldD &other) __asm__("FUN_0872ac54");

private:
    int m_0[39];
};

class CHBStringList {
public:
    bool operator==(const CHBStringList &other) const __asm__("FUN_081d7d04");
    CHBStringList &operator=(const CHBStringList &other) __asm__("FUN_080b1208");

private:
    int m_0[13];
};

class CSPSwdlDevCtrlStub : public CHBAttributeStub {
public:
    virtual void setDevicesWaitingForDownload(const CHBStringList &devices);
    virtual void setDownloadState(const int &state);

private:
    void notify(int attribute) __asm__("FUN_086c20ec");

    int m_downloadState;
    int m_112[3];
    CHBStringList m_devicesWaitingForDownload;
    int m_downloadStateState;
    int m_180[3];
    int m_devicesWaitingForDownloadState;
};

void CSPSwdlDevCtrlStub::setDevicesWaitingForDownload(const CHBStringList &devices)
{
    if (m_devicesWaitingForDownloadState != Valid || !(m_devicesWaitingForDownload == devices)) {
        m_devicesWaitingForDownload = devices;
        notify(Attribute + 1);
    }
}

void CSPSwdlDevCtrlStub::setDownloadState(const int &state)
{
    if (m_downloadStateState != Valid || m_downloadState != state) {
        m_downloadState = state;
        notify(Attribute + 0);
    }
}

class CSPHSwdlSelectionStub : public CHBAttributeStub {
public:
    virtual void setLameClients(const BrowseStubFieldD &clients);

private:
    void sendAttribute(int attribute) __asm__("FUN_0872ac94");

    BrowseStubFieldD m_lameClients;
    int m_states[1];
};

void CSPHSwdlSelectionStub::setLameClients(const BrowseStubFieldD &clients)
{
    if (m_states[0] != Valid || !(m_lameClients == clients)) {
        m_lameClients = clients;
        sendAttribute(Attribute + 0);
    }
}

class CSGOnOffStub : public CHBAttributeStub {
public:
    virtual void setAttribute4(const int &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_0876a7d8");

    int m_108[4];
    int m_attribute4;
    int m_128[9];
    int m_states[5];
};

void CSGOnOffStub::setAttribute4(const int &value)
{
    if (m_states[4] != Valid || m_attribute4 != value) {
        m_attribute4 = value;
        sendAttribute(Attribute + 4);
    }
}
