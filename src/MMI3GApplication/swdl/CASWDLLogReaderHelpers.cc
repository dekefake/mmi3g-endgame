/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN15CSwdlLogVersionC1ERKS_=0x08698340 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#pragma interface
#include "CSwdlLock.h"
#include "CSwdlString.h"

class CSwdlLogVersion {
public:
    CSwdlLogVersion(const CSwdlLogVersion &other);

private:
    int m_data[4];
};

class CASWDLLoggingDataContainer {
public:
    virtual void v0();
    void destroyImpl() __asm__("FUN_08689e7c");
    void destroyBase() __asm__("FUN_08689eb0");

private:
    char m_4[20];
    CSwdlMutex *m_mutex;
};

class CASWDLLogPostConditionReaderV1 {
public:
    CSwdlString getDeviceName() const __asm__("FUN_08692950");

private:
    char m_0[56];
    CSwdlString m_deviceName;
};

class CASWDLLogPostConditionReaderV0 {
public:
    CSwdlString getDeviceName() const __asm__("FUN_08695728");

private:
    char m_0[56];
    CSwdlString m_deviceName;
};

class CASWDLLogGeneralInfoReaderV0 {
public:
    CSwdlString getTrainName() const __asm__("FUN_0869867c");
    CSwdlString getVariant() const __asm__("FUN_086986b0");
    CSwdlString getHardware() const __asm__("FUN_086986e4");
    CSwdlLogVersion getStartVersion() const __asm__("FUN_08698ac0");
    CSwdlLogVersion getEndVersion() const __asm__("FUN_08698ae4");

private:
    char m_0[8];
    CSwdlString m_trainName;
    int m_20;
    CSwdlString m_variant;
    int m_36;
    CSwdlString m_hardware;
    int m_52;
    CSwdlLogVersion m_endVersion;
    int m_72;
    CSwdlLogVersion m_startVersion;
};

class CASWDLFileAccessEntry {
public:
    CSwdlString getPath() const __asm__("FUN_0869ae98");

private:
    int m_0;
    CSwdlString m_path;
};

extern char vtableLoggingDataContainer[] __asm__("d_095bdc0c");

void CASWDLLoggingDataContainer::destroyImpl()
{
    *(char **)this = vtableLoggingDataContainer;
    CSwdlLock lock(m_mutex);
}

void CASWDLLoggingDataContainer::destroyBase()
{
    *(char **)this = vtableLoggingDataContainer;
    CSwdlLock lock(m_mutex);
}

CSwdlString CASWDLLogPostConditionReaderV1::getDeviceName() const
{
    return m_deviceName;
}

CSwdlString CASWDLLogPostConditionReaderV0::getDeviceName() const
{
    return m_deviceName;
}

CSwdlString CASWDLLogGeneralInfoReaderV0::getTrainName() const
{
    return m_trainName;
}

CSwdlString CASWDLLogGeneralInfoReaderV0::getVariant() const
{
    return m_variant;
}

CSwdlString CASWDLLogGeneralInfoReaderV0::getHardware() const
{
    return m_hardware;
}

CSwdlLogVersion CASWDLLogGeneralInfoReaderV0::getStartVersion() const
{
    return m_startVersion;
}

CSwdlLogVersion CASWDLLogGeneralInfoReaderV0::getEndVersion() const
{
    return m_endVersion;
}

CSwdlString CASWDLFileAccessEntry::getPath() const
{
    return m_path;
}
