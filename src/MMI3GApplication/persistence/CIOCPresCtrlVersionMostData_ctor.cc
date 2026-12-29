/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CIOCMostDataC2Ev=0x08075388 _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN27CIOCPresCtrlVersionMostDataC1EPv=0x0891e710 _ZTV27CIOCPresCtrlVersionMostData=0x096cd26c */
#pragma interface
class CIOCMostData {
public:
    CIOCMostData();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();

private:
    int m_4[4];
};

class CMostEventClient {
public:
    CMostEventClient();
    virtual void vf00();

    int m_4[3];
};

void *createHandler(int kind, CMostEventClient *client, int option) __asm__("FUN_084dff14");

class CIOCPresCtrlVersionMostData : public CIOCMostData, public CMostEventClient {
public:
    CIOCPresCtrlVersionMostData(void *stub);

private:
    void *m_stub;
    void *m_handler;
    char m_44;
    int m_48;
};

CIOCPresCtrlVersionMostData::CIOCPresCtrlVersionMostData(void *stub)
    : m_stub(stub), m_handler(createHandler(1, this, 0)), m_44(0), m_48(0)
{
}
