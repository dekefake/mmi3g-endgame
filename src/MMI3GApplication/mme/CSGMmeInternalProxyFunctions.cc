/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN19CDTCPConnectionListC1Ev=0x08436f6c _ZN19CSGMmeInternalProxyC1Ei=0x084526b8 _ZN13CPlayPositionC1Ei=0x091823b4 */
class CDTCPConnectionList {
public:
    CDTCPConnectionList();
};

class CSGMmeInternalProxy {
public:
    CSGMmeInternalProxy(int value);

    int m_pad[6];
    CDTCPConnectionList m_dtcpConnectionList;
};

class CPersistenceData {
public:
    CPersistenceData();
};

class CPlayPosition {
public:
    CPlayPosition(int value);

    int m_pad;
    CPersistenceData m_persistenceData;
};

int handle(int, CSGMmeInternalProxy *) __asm__("FUN_08452604");
int handle2(int, CPlayPosition *) __asm__("FUN_09182338");

CSGMmeInternalProxy::CSGMmeInternalProxy(int value)
{
    handle(value, this);
}

CPlayPosition::CPlayPosition(int value)
{
    handle2(value, this);
}
