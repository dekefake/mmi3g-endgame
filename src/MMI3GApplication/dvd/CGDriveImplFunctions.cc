/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CPickupInfoC1Ev=0x08f6ff28 _ZN11CPickupInfoD1Ev=0x08f6ff48 _ZN12CLoaderStateC1Ev=0x08f70064 _ZN12CLoaderStateD1Ev=0x08f70084 */
class CLoaderState;
class CPickupInfo;

class CGDriveIf {
public:
    void updateLoaderState(CLoaderState *) __asm__("FUN_083caeb4");
    void updatePickupInformation(CPickupInfo *) __asm__("FUN_083caf3c");
    void updateDriveEnabled(const int &) __asm__("FUN_083cafc4");
    void notifySelect(const int &) __asm__("FUN_083cb244");
};

class CGDriveImpl {
public:
    void updatePickup(const int &value, const int &value2) __asm__("FUN_083c9974");
    void updateLoader(const int &value, const int &value2) __asm__("FUN_083c99c4");
    void setDriveSpeed(const int &value, const int &value2, const int &value3) __asm__("FUN_083c9bfc");

    int m_pad[2];
    CGDriveIf m_driveIf;
    int m_pad2[63];
    int m_value;
    int m_pad3[45];
    int m_value2;
};

class CLoaderState {
public:
    CLoaderState();
    ~CLoaderState();

    int m_pad;
    int m_value;
    int m_value2;
};

class CPickupInfo {
public:
    CPickupInfo();
    ~CPickupInfo();

    int m_pad;
    int m_value;
    int m_value2;
};

class CGDriveImplData {
public:
    int m_pad[2];
    CGDriveIf m_driveIf;
    int m_pad2[63];
    int m_value;
    int m_pad3[45];
    int m_value2;
};

class CGDriveImplData2 {
public:
    int m_pad[2];
    CGDriveIf m_driveIf;
    int m_pad2[63];
    int m_value;
    int m_pad3[45];
    int m_value2;
};

void handle(const int *, const int &, const int &, int) __asm__("FUN_083c9644");
void handle2(const int *) __asm__("FUN_083c9678");
void handle3(const int *) __asm__("FUN_083c96ac");
void updateDriveEnabled(CGDriveImplData *driveImplData) __asm__("FUN_083c9c40");
void updateDriveEnabled2(CGDriveImplData2 *driveImplData2) __asm__("FUN_083c9ca0");

void CGDriveImpl::updatePickup(const int &value, const int &value2)
{
    CLoaderState loaderState;
    loaderState.m_value2 = value2;
    loaderState.m_value = value;
    m_driveIf.updateLoaderState(&loaderState);
}

void CGDriveImpl::updateLoader(const int &value, const int &value2)
{
    CPickupInfo pickupInfo;
    pickupInfo.m_value = value2;
    pickupInfo.m_value2 = value;
    m_driveIf.updatePickupInformation(&pickupInfo);
}

void CGDriveImpl::setDriveSpeed(const int &value, const int &value2, const int &value3)
{
    int value4 = m_value2;
    if (value4 == 2) {
        int result = value4;
        m_driveIf.notifySelect(result);
        return;
    } else {
        m_value2 = 0;
        handle(&m_value, value, value2, value3);
        return;
    }
}

void updateDriveEnabled(CGDriveImplData *driveImplData)
{
    int value = driveImplData->m_value2;
    if (value == 2) {
        int result = value;
        driveImplData->m_driveIf.notifySelect(result);
        return;
    } else {
        driveImplData->m_value2 = 0;
        handle2(&driveImplData->m_value);
        int value2 = 1;
        driveImplData->m_driveIf.updateDriveEnabled(value2);
        return;
    }
}

void updateDriveEnabled2(CGDriveImplData2 *driveImplData2)
{
    int value = driveImplData2->m_value2;
    if (value == 2) {
        int result = value;
        driveImplData2->m_driveIf.notifySelect(result);
        return;
    } else {
        driveImplData2->m_value2 = 0;
        handle3(&driveImplData2->m_value);
        int value2 = 0;
        driveImplData2->m_driveIf.updateDriveEnabled(value2);
        return;
    }
}
