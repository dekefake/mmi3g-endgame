/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CReconnectListHandler=0x09650c4c _ZN25CReconnectListHandlerDataD1Ev=0x0880f79c _ZN23CSPHBluetoothAttribute3D1Ev=0x087f7410 _ZN10CHistList0D1Ev=0x084805a4 _ZN21CReconnectListHandlerD0Ev=0x0880f7f4 _ZdlPv=0x0807e414 */

#pragma interface

class CHistList0 {
public:
    ~CHistList0();

    int m_0;
};

class CReconnectListHandlerData {
public:
    ~CReconnectListHandlerData();

    int m_0;
};

class CSPHBluetoothAttribute3 {
public:
    ~CSPHBluetoothAttribute3();
    void invoke(int) __asm__("FUN_087f8600");

    int m_0;
};

class CReconnectListHandler {
public:
    virtual ~CReconnectListHandler();
    void invoke(int) __asm__("FUN_0880a2f8");

private:
    CHistList0 m_connectionHistory;
    int m_8[8];
    CSPHBluetoothAttribute3 m_40;
    int m_44[11];
    CReconnectListHandlerData m_88;
    int m_92[5];
    CReconnectListHandlerData m_112;
    int m_116[5];
    CReconnectListHandlerData m_136;
    int m_140[5];
    CReconnectListHandlerData m_160;
};

CReconnectListHandler::~CReconnectListHandler()
{
}

void CReconnectListHandler::invoke(int value)
{
    m_40.invoke(value);
}
