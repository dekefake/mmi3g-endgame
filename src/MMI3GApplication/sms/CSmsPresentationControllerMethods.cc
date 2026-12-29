/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSmsPresCntrlFSM {
public:
    int m_0;
};

class CSmsStorageBuffer {
public:
    int m_0;
};

class CSmsPresentationController {
public:
    CSmsPresCntrlFSM &fsm() __asm__("FUN_08962bf0");
    CSmsStorageBuffer &storages() __asm__("FUN_08962c18");

private:
    int m_0[143];
    CSmsStorageBuffer m_storages;
    int m_576[16];
    CSmsPresCntrlFSM m_fsm;
};

CSmsPresCntrlFSM &CSmsPresentationController::fsm()
{
    return m_fsm;
}

CSmsStorageBuffer &CSmsPresentationController::storages()
{
    return m_storages;
}
