/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarSuspensionControlModel;
class CDABAttribute;

class CCarSuspensionControlCDEFHandler {
public:
    void vf50() __asm__("FUN_08876894");

private:
    int m_0[6];
    CCarSuspensionControlModel *m_24;
};

class CCarSuspensionControlModel {
public:
    CDABAttribute *vierCLProfil() __asm__("FUN_091f3746");
    CDABAttribute *vierCLConfig() __asm__("FUN_091f375a");
    CDABAttribute *vierCLSetup() __asm__("FUN_091f376e");
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

void CCarSuspensionControlCDEFHandler::vf50()
{
    m_24->vierCLProfil()->enableNotification();
    m_24->vierCLConfig()->enableNotification();
    m_24->vierCLSetup()->enableNotification();
}
