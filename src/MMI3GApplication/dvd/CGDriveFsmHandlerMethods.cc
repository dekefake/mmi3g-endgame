/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDriveFsmHandlerData;

class CGDriveFsmHandler {
public:
    void vf0c() __asm__("FUN_083cc558");
    void vf10() __asm__("FUN_083cc574");

private:
    int m_0;
    SDriveFsmHandlerData *m_4;
};

class CSGDriveControlClientBase {
public:
    void vf10() __asm__("FUN_083cc3f0");

    int m_0;
};

class SDriveFsmHandlerData {
public:
    int m_0[66];
    CSGDriveControlClientBase m_264;
};

void readDriveInfo(CSGDriveControlClientBase *client) __asm__("FUN_083cc424");

void CGDriveFsmHandler::vf0c()
{
    readDriveInfo(&m_4->m_264);
}

void CGDriveFsmHandler::vf10()
{
    m_4->m_264.vf10();
}
