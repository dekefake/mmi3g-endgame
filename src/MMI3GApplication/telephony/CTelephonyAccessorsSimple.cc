/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPhonebookDownloadCtrlFSM;
class CSmsGenOAIfFSM;

class CSmsGenOAIfFSM {
public:
    int stateName() __asm__("FUN_08973cf8");

    int m_0[29];
    int m_116;
};

class CPhonebookDownloadCtrlFSM {
public:
    int getStateName() __asm__("FUN_0921d59c");

    int m_0[41];
    int m_164;
};

extern int s_smsGenOAIfFSMTable[] __asm__("d_096f235c");
extern int s_phonebookDownloadCtrlFSMTable[] __asm__("d_099e5928");

int CSmsGenOAIfFSM::stateName()
{
    return s_smsGenOAIfFSMTable[m_116];
}

int CPhonebookDownloadCtrlFSM::getStateName()
{
    return s_phonebookDownloadCtrlFSMTable[m_164];
}
