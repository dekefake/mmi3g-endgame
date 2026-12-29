/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLModuleInfo;
class CSwdlModule;
class CSwdlString;

class CASWDLDeviceDescriptionData {
public:
    void append(const CASWDLModuleInfo &module) __asm__("FUN_0864840c");
    void removeModule(int index) __asm__("FUN_0865b73c");

    int m_0;
};

class CASWDLDeviceDescription {
public:
    void removeModule(int index) __asm__("FUN_0865b754");
    void addModule(const CASWDLModuleInfo &module) __asm__("FUN_0865ba3c");

    int m_0[19];
    CASWDLDeviceDescriptionData m_76;
};

class CSwdlDevice {
public:
    void updateCompatibilityInfoInternal(const CSwdlString &device, const CSwdlModule &module, int isApplication) __asm__("FUN_0865a7e4");
    void updateCompatibilityInfo(const CSwdlString &device, const CSwdlModule &module) __asm__("FUN_0865adf0");
};

void CSwdlDevice::updateCompatibilityInfo(const CSwdlString &device, const CSwdlModule &module)
{
    updateCompatibilityInfoInternal(device, module, 0);
    updateCompatibilityInfoInternal(device, module, 1);
}

void CASWDLDeviceDescription::removeModule(int index)
{
    m_76.removeModule(index);
}

void CASWDLDeviceDescription::addModule(const CASWDLModuleInfo &module)
{
    m_76.append(module);
}
