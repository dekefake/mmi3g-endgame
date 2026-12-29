/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN27CIOCPresCtrlVersionMostDataC1EP19CSPHPersistenceStub=0x0891e710 _ZN23CIOCPresCtrlHWVersionMUC1EP19CSPHPersistenceStub=0x0891d4e8 _ZN23CIOCPresCtrlSWVersionMUC1EP19CSPHPersistenceStub=0x0891cc0c _ZN25CIOCPresCtrlBootloaderIOCC1EP19CSPHPersistenceStub=0x0891b754 _ZN25CIOCPresCtrlSWApplicationC1EP19CSPHPersistenceStub=0x0891a33c _ZN23CIOCPresCtrlPersistenceC1EP19CSPHPersistenceStub=0x0890f9c8 _ZN17CIOCPresCtrlOnOffC1EP19CSPHPersistenceStub=0x0890a908 _ZN14CIOCPresCtrlGWC1EP19CSPHPersistenceStub=0x08908804 _ZN17CIOCPresCtrlFrontC1EP19CSPHPersistenceStub=0x0890652c _ZN22CIOCPresCtrlLinDevicesC1EP19CSPHPersistenceStub=0x0891849c _ZN21CIOCPresCtrlProcessorC1EP19CSPHPersistenceStub=0x089052f0 _ZN24CIOCPresCtrlHWVersionIOCC1EP19CSPHPersistenceStub=0x08903ee4 _ZN24CIOCPresCtrlSWVersionIOCC1EP19CSPHPersistenceStub=0x089049ac */
#include "CPersistencePresCtrl.h"

void *operator new(unsigned size) throw();
void hbAssertWarn(int line, const char *file) __asm__("FUN_08084d14");
extern const char fileIOCPresCtrl[] __asm__("s_096b98a8");

class CIOCPresCtrlVersionMostData : public CIOCPresCtrlVersion {
public:
    CIOCPresCtrlVersionMostData(CSPHPersistenceStub *stub);

private:
    int m_20[8];
};

class CIOCPresCtrlHWVersionMU : public CIOCPresCtrlVersion {
public:
    CIOCPresCtrlHWVersionMU(CSPHPersistenceStub *stub);

private:
    int m_20[11];
};

class CIOCPresCtrlSWVersionMU : public CIOCPresCtrlVersion {
public:
    CIOCPresCtrlSWVersionMU(CSPHPersistenceStub *stub);

private:
    int m_20[13];
};

class CIOCPresCtrlBootloaderIOC : public CIOCPresCtrlVersion {
public:
    CIOCPresCtrlBootloaderIOC(CSPHPersistenceStub *stub);

private:
    int m_20[14];
};

class CIOCPresCtrlSWApplication : public CIOCPresCtrlVersion {
public:
    CIOCPresCtrlSWApplication(CSPHPersistenceStub *stub);

private:
    int m_20[13];
};

class CIOCPresCtrlPersistence : public CIOCPresCtrlDevice {
public:
    CIOCPresCtrlPersistence(CSPHPersistenceStub *stub);

private:
    int m_20[74];
};

class CIOCPresCtrlOnOff : public CIOCPresCtrlDevice {
public:
    CIOCPresCtrlOnOff(CSPHPersistenceStub *stub);

private:
    int m_20[29];
};

class CIOCPresCtrlGW : public CIOCPresCtrlDevice {
public:
    CIOCPresCtrlGW(CSPHPersistenceStub *stub);

private:
    int m_20[29];
};

class CIOCPresCtrlFront : public CIOCPresCtrlDevice {
public:
    CIOCPresCtrlFront(CSPHPersistenceStub *stub);

private:
    int m_20[29];
};

class CIOCPresCtrlLinDevices : public CIOCPresCtrlLin {
public:
    CIOCPresCtrlLinDevices(CSPHPersistenceStub *stub);

private:
    int m_20[26];
};

class CIOCPresCtrlProcessor : public CIOCPresCtrlVersion {
public:
    CIOCPresCtrlProcessor(CSPHPersistenceStub *stub);

private:
    int m_20[7];
};

class CIOCPresCtrlHWVersionIOC : public CIOCPresCtrlVersion {
public:
    CIOCPresCtrlHWVersionIOC(CSPHPersistenceStub *stub);

private:
    int m_20[8];
};

class CIOCPresCtrlSWVersionIOC : public CIOCPresCtrlVersion {
public:
    CIOCPresCtrlSWVersionIOC(CSPHPersistenceStub *stub);

private:
    int m_20[8];
};

CIOCPresCtrlVersion *CIOCPresCtrl::versionMostData()
{
    if (!m_versionMostData) {
        m_versionMostData = new CIOCPresCtrlVersionMostData(m_stub);
        if (!m_versionMostData)
            hbAssertWarn(402, fileIOCPresCtrl);
    }
    return m_versionMostData;
}

CIOCPresCtrlVersion *CIOCPresCtrl::hardwareVersionMU()
{
    if (!m_hardwareVersionMU) {
        m_hardwareVersionMU = new CIOCPresCtrlHWVersionMU(m_stub);
        if (!m_hardwareVersionMU)
            hbAssertWarn(414, fileIOCPresCtrl);
    }
    return m_hardwareVersionMU;
}

CIOCPresCtrlVersion *CIOCPresCtrl::softwareVersionMU()
{
    if (!m_softwareVersionMU) {
        m_softwareVersionMU = new CIOCPresCtrlSWVersionMU(m_stub);
        if (!m_softwareVersionMU)
            hbAssertWarn(426, fileIOCPresCtrl);
    }
    return m_softwareVersionMU;
}

CIOCPresCtrlVersion *CIOCPresCtrl::bootloaderIOC()
{
    if (!m_bootloaderIOC) {
        m_bootloaderIOC = new CIOCPresCtrlBootloaderIOC(m_stub);
        if (!m_bootloaderIOC)
            hbAssertWarn(438, fileIOCPresCtrl);
    }
    return m_bootloaderIOC;
}

CIOCPresCtrlVersion *CIOCPresCtrl::softwareApplication()
{
    if (!m_softwareApplication) {
        m_softwareApplication = new CIOCPresCtrlSWApplication(m_stub);
        if (!m_softwareApplication)
            hbAssertWarn(450, fileIOCPresCtrl);
    }
    return m_softwareApplication;
}

CIOCPresCtrlDevice *CIOCPresCtrl::persistence()
{
    if (!m_persistence) {
        m_persistence = new CIOCPresCtrlPersistence(m_stub);
        if (!m_persistence)
            hbAssertWarn(462, fileIOCPresCtrl);
    }
    return m_persistence;
}

CIOCPresCtrlDevice *CIOCPresCtrl::onOff()
{
    if (!m_onOff) {
        m_onOff = new CIOCPresCtrlOnOff(m_stub);
        if (!m_onOff)
            hbAssertWarn(474, fileIOCPresCtrl);
    }
    return m_onOff;
}

CIOCPresCtrlDevice *CIOCPresCtrl::gateway()
{
    if (!m_gateway) {
        m_gateway = new CIOCPresCtrlGW(m_stub);
        if (!m_gateway)
            hbAssertWarn(486, fileIOCPresCtrl);
    }
    return m_gateway;
}

CIOCPresCtrlDevice *CIOCPresCtrl::front()
{
    if (!m_front) {
        m_front = new CIOCPresCtrlFront(m_stub);
        if (!m_front)
            hbAssertWarn(498, fileIOCPresCtrl);
    }
    return m_front;
}

CIOCPresCtrlLin *CIOCPresCtrl::lin()
{
    if (!m_lin) {
        m_lin = new CIOCPresCtrlLinDevices(m_stub);
        if (!m_lin)
            hbAssertWarn(510, fileIOCPresCtrl);
    }
    return m_lin;
}

CIOCPresCtrlVersion *CIOCPresCtrl::processor()
{
    if (!m_processor) {
        m_processor = new CIOCPresCtrlProcessor(m_stub);
        if (!m_processor)
            hbAssertWarn(522, fileIOCPresCtrl);
    }
    return m_processor;
}

CIOCPresCtrlVersion *CIOCPresCtrl::hardwareVersionIOC()
{
    if (!m_hardwareVersionIOC) {
        m_hardwareVersionIOC = new CIOCPresCtrlHWVersionIOC(m_stub);
        if (!m_hardwareVersionIOC)
            hbAssertWarn(534, fileIOCPresCtrl);
    }
    return m_hardwareVersionIOC;
}

CIOCPresCtrlVersion *CIOCPresCtrl::softwareVersionIOC()
{
    if (!m_softwareVersionIOC) {
        m_softwareVersionIOC = new CIOCPresCtrlSWVersionIOC(m_stub);
        if (!m_softwareVersionIOC)
            hbAssertWarn(546, fileIOCPresCtrl);
    }
    return m_softwareVersionIOC;
}
