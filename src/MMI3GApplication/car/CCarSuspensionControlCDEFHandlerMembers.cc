/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarSuspensionControlModel;

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

class CCarSuspensionControlCDEFHandler {
public:
    void release() __asm__("FUN_088768dc");

private:
    int m_0[6];
    CCarSuspensionControlModel *m_24;
};

class CCarSuspensionControlModel {
public:
    CCarRecord *vierCLProfil() __asm__("FUN_091f3746");
    CCarRecord *vierCLConfig() __asm__("FUN_091f375a");
    CCarRecord *vierCLSetup() __asm__("FUN_091f376e");
};

void CCarSuspensionControlCDEFHandler::release()
{
    m_24->vierCLProfil()->removeAllListeners();
    m_24->vierCLConfig()->removeAllListeners();
    m_24->vierCLSetup()->removeAllListeners();
}
