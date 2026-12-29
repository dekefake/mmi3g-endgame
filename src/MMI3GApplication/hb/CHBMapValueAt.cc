/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBMOSTDeviceProxyMapEntry {
    int m_key;
    int m_value;
};

class CHBMOSTDeviceProxyMap {
public:
    CHBMOSTDeviceProxyMapEntry *entryAt(int index) const __asm__("FUN_0808ed34");
    const int &valueAt(int index) const __asm__("FUN_0808ed6c");
};

const int &CHBMOSTDeviceProxyMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CHBFunctionBaseMapEntry {
    int m_key;
    int m_value;
};

class CHBFunctionBaseMap {
public:
    CHBFunctionBaseMapEntry *entryAt(int index) const __asm__("FUN_0808ee14");
    const int &valueAt(int index) const __asm__("FUN_0808ee4c");
};

const int &CHBFunctionBaseMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CGEngineeringKeyMapEntry {
    unsigned short m_key;
    unsigned short m_value;
};

class CGEngineeringKeyMap {
public:
    CGEngineeringKeyMapEntry *entryAt(int index) const __asm__("FUN_0808b244");
    const unsigned short &valueAt(int index) const __asm__("FUN_08348c2c");
};

const unsigned short &CGEngineeringKeyMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CNavStationEntryMapEntry {
    int m_key;
    int m_value;
};

class CNavStationEntryMap {
public:
    CNavStationEntryMapEntry *entryAt(int index) const __asm__("FUN_0834c010");
    const int &valueAt(int index) const __asm__("FUN_0834c048");
};

const int &CNavStationEntryMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CNavStationListMapEntry {
    int m_key;
    int m_value;
};

class CNavStationListMap {
public:
    CNavStationListMapEntry *entryAt(int index) const __asm__("FUN_0834c060");
    const int &valueAt(int index) const __asm__("FUN_0834c098");
};

const int &CNavStationListMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CDisplayableSettingMapEntry {
    int m_key;
    int m_value;
};

class CDisplayableSettingMap {
public:
    CDisplayableSettingMapEntry *entryAt(int index) const __asm__("FUN_085ee43c");
    const int &valueAt(int index) const __asm__("FUN_085ee474");
};

const int &CDisplayableSettingMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSWTimerIdMapEntry {
    int m_key;
    int m_value;
};

class CSWTimerIdMap {
public:
    CSWTimerIdMapEntry *entryAt(int index) const __asm__("FUN_0861e174");
    const int &valueAt(int index) const __asm__("FUN_0861e1ac");
};

const int &CSWTimerIdMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSwdlShortDeviceMapEntry {
    int m_key;
    int m_value;
};

class CSwdlShortDeviceMap {
public:
    CSwdlShortDeviceMapEntry *entryAt(int index) const __asm__("FUN_0865d0c4");
    const int &valueAt(int index) const __asm__("FUN_0865d0fc");
};

const int &CSwdlShortDeviceMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSwdlIntDeviceMapEntry {
    int m_key;
    int m_value;
};

class CSwdlIntDeviceMap {
public:
    CSwdlIntDeviceMapEntry *entryAt(int index) const __asm__("FUN_0865d20c");
    const int &valueAt(int index) const __asm__("FUN_0865d244");
};

const int &CSwdlIntDeviceMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSwdlUnsignedDeviceMapEntry {
    int m_key;
    int m_value;
};

class CSwdlUnsignedDeviceMap {
public:
    CSwdlUnsignedDeviceMapEntry *entryAt(int index) const __asm__("FUN_0865d294");
    const int &valueAt(int index) const __asm__("FUN_0865d2cc");
};

const int &CSwdlUnsignedDeviceMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSwdlMetaDeviceMapEntry {
    int m_key;
    int m_value;
};

class CSwdlMetaDeviceMap {
public:
    CSwdlMetaDeviceMapEntry *entryAt(int index) const __asm__("FUN_0865d3dc");
    const int &valueAt(int index) const __asm__("FUN_0865d414");
};

const int &CSwdlMetaDeviceMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSwdlStateDeviceMapEntry {
    int m_key;
    int m_value;
};

class CSwdlStateDeviceMap {
public:
    CSwdlStateDeviceMapEntry *entryAt(int index) const __asm__("FUN_0865d4ec");
    const int &valueAt(int index) const __asm__("FUN_0865d524");
};

const int &CSwdlStateDeviceMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSwdlStatusDeviceMapEntry {
    int m_key;
    int m_value;
};

class CSwdlStatusDeviceMap {
public:
    CSwdlStatusDeviceMapEntry *entryAt(int index) const __asm__("FUN_0865d53c");
    const int &valueAt(int index) const __asm__("FUN_0865d574");
};

const int &CSwdlStatusDeviceMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSwdlModeDeviceMapEntry {
    int m_key;
    int m_value;
};

class CSwdlModeDeviceMap {
public:
    CSwdlModeDeviceMapEntry *entryAt(int index) const __asm__("FUN_0865d684");
    const int &valueAt(int index) const __asm__("FUN_0865d6bc");
};

const int &CSwdlModeDeviceMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSwdlDevicePtrMapEntry {
    int m_key;
    int m_value;
};

class CSwdlDevicePtrMap {
public:
    CSwdlDevicePtrMapEntry *entryAt(int index) const __asm__("FUN_0866d880");
    const int &valueAt(int index) const __asm__("FUN_0866d8b8");
};

const int &CSwdlDevicePtrMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CLogDevSlotMapEntry {
    int m_key;
    int m_value;
};

class CLogDevSlotMap {
public:
    CLogDevSlotMapEntry *entryAt(int index) const __asm__("FUN_0873db0c");
    const int &valueAt(int index) const __asm__("FUN_0873db44");
};

const int &CLogDevSlotMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CLogDevHandleMapEntry {
    int m_key;
    int m_value;
};

class CLogDevHandleMap {
public:
    CLogDevHandleMapEntry *entryAt(int index) const __asm__("FUN_0873dbcc");
    const int &valueAt(int index) const __asm__("FUN_0873dc04");
};

const int &CLogDevHandleMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CVCardStringMapEntry {
    int m_key;
    int m_value;
};

class CVCardStringMap {
public:
    CVCardStringMapEntry *entryAt(int index) const __asm__("FUN_088a24a4");
    const int &valueAt(int index) const __asm__("FUN_088a24dc");
};

const int &CVCardStringMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSmsIntMapEntry {
    int m_key;
    int m_value;
};

class CSmsIntMap {
public:
    CSmsIntMapEntry *entryAt(int index) const __asm__("FUN_08963f68");
    const int &valueAt(int index) const __asm__("FUN_08963fa0");
};

const int &CSmsIntMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CGMapLayerWindowMapEntry {
    int m_key;
    int m_value;
};

class CGMapLayerWindowMap {
public:
    CGMapLayerWindowMapEntry *entryAt(int index) const __asm__("FUN_08d5bbf8");
    const int &valueAt(int index) const __asm__("FUN_08d5bcec");
};

const int &CGMapLayerWindowMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

struct CSGBluetoothMapEntry {
    int m_key;
    int m_value;
};

class CSGBluetoothMap {
public:
    CSGBluetoothMapEntry *entryAt(int index) const __asm__("FUN_08f89f54");
    const int &valueAt(int index) const __asm__("FUN_08f89f8c");
};

const int &CSGBluetoothMap::valueAt(int index) const
{
    return entryAt(index)->m_value;
}

