/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSwdlString;
class CSwdlDeviceInfo;

class CSwdlNames {
public:
    int count() const __asm__("FUN_0860cfc8");
    const CSwdlString &at(int index) const __asm__("FUN_0860fb94");
    void append(const CSwdlString &name) __asm__("FUN_08616010");
};

class CSwdlDeviceInfos {
public:
    int count() const __asm__("FUN_0860eae8");
    const CSwdlDeviceInfo &at(int index) const __asm__("FUN_08610208");

private:
    int m_0[5];
};

struct CSwdlDevice {
    int m_0[19];
    CSwdlDeviceInfos m_parts;
};

class CSwdlPersistence {
public:
    void merge(const CSwdlNames *from, CSwdlNames *to) __asm__("FUN_086da264");
    void addDevice(CSwdlNames *names, const CSwdlDevice *device, const CSwdlDeviceInfo &part) __asm__("FUN_086da2b4");
    void addDevices(CSwdlNames *names, const CSwdlDevice *device) __asm__("FUN_086da3ec");
};

void CSwdlPersistence::merge(const CSwdlNames *from, CSwdlNames *to)
{
    for (short i = 0; i < from->count(); i++)
        to->append(from->at(i));
}

void CSwdlPersistence::addDevices(CSwdlNames *names, const CSwdlDevice *device)
{
    const CSwdlDeviceInfos &parts = device->m_parts;
    for (short i = 0; i < parts.count(); i++)
        addDevice(names, device, parts.at(i));
}
