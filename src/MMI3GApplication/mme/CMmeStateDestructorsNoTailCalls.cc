/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CMmeClientD2Ev=0x0844d5d8 _ZN16CMmePlayerClientD2Ev=0x0844aa24 _ZN26CEngineeringAccessPresCtrlD2Ev=0x08953a78 _ZN29CEngineeringAccessPresCtrlMmeD1Ev=0x0892e468 _ZTV29CEngineeringAccessPresCtrlMme=0x096d5e74 .LC0=0x096d5edc .LC1=0x096d5eec .LC2=0x096d5f04 */
#pragma interface

class CEngineeringAccessPresCtrl;
class CEngineeringAccessPresCtrlMme;
class CMmeClient;
class CMmePlayerClient;

class CEngineeringAccessPresCtrl {
public:
    virtual ~CEngineeringAccessPresCtrl();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();

    int m_4[24];
};

class CMmeClient {
public:
    virtual ~CMmeClient();
    virtual void vf08();

    int m_4[3];
};

class CMmePlayerClient {
public:
    virtual ~CMmePlayerClient();

    int m_4[5];
};

class CEngineeringAccessPresCtrlMme : public CEngineeringAccessPresCtrl, public CMmeClient, public CMmePlayerClient {
public:
    virtual ~CEngineeringAccessPresCtrlMme();
    void close() __asm__("FUN_0892e36c");
};

void unregisterDevice(const char *) __asm__("FUN_091293b8");
void unregisterMme(const char *) __asm__("FUN_0844cc14");
void unregisterPlayer(const char *) __asm__("FUN_0844a0f8");

CEngineeringAccessPresCtrlMme::~CEngineeringAccessPresCtrlMme()
{
    close();
    unregisterMme("InternalDrive");
    unregisterPlayer("InternalDriveControl");
    unregisterDevice("AudioManagementPresCtrl");
}
