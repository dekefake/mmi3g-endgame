/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CIOCDiagBusCtrl=0x096b561c _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN15CIOCDiagBusCtrlC1EP17CIOCDiagBusClient=0x088fb0e4 */

#pragma interface

class CIOCDiagBusClient;
class CIOCDiagBusCtrl;

class CErrorMemoryFblock {
public:
    static int create(int instance, CIOCDiagBusCtrl *listener, int flags) __asm__("FUN_084dff14");
};

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CIOCDiagBusCtrl : public CMostEventClient {
public:
    CIOCDiagBusCtrl(CIOCDiagBusClient *iocDiagBusClient);
    virtual ~CIOCDiagBusCtrl();

private:
    CIOCDiagBusClient *m_16;
    int m_20;
    int m_24;
};

CIOCDiagBusCtrl::CIOCDiagBusCtrl(CIOCDiagBusClient *iocDiagBusClient)
{
    m_16 = iocDiagBusClient;
    m_20 = CErrorMemoryFblock::create(1, this, 0);
    m_24 = 0;
}
