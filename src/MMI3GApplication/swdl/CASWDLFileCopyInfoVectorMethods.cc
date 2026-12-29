/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CASWDLFileCopyInfo;
class CASWDLModuleInfo;
class CSwdlDevice;

class CASWDLFileCopyInfoVectorData {
public:
    void squeeze() __asm__("FUN_08644c4c");
    void clear() __asm__("FUN_08648138");
    void append(const CASWDLFileCopyInfo &info) __asm__("FUN_08648e88");

    int m_0;
};

class CASWDLFileCopyInfoVector {
public:
    void squeeze() __asm__("FUN_08644d24");
    void clear() __asm__("FUN_08648178");
    void append(const CASWDLFileCopyInfo &info) __asm__("FUN_08648ea4");

    int m_0;
    CASWDLFileCopyInfoVectorData m_4;
};

class CASWDLFileCopyManagerData {
public:
    void startCopying() __asm__("FUN_08640e6c");

    int m_0;
};

class CASWDLFileCopyManager {
public:
    void startCopying() __asm__("FUN_08640f68");
    void setCurrentDevice(const CHBString &device) __asm__("FUN_08640f80");

    int m_0[8];
    CASWDLFileCopyManagerData m_32;
    int m_36[22];
    CHBString m_currentDevice;
};

class List18e4 {
public:
    CASWDLModuleInfo &at(int i) __asm__("FUN_08644dcc");
    void append(const CASWDLModuleInfo &entry) __asm__("FUN_086483f0");
    void removeAll() __asm__("FUN_086806b0");

    int m_0;
};

class CASWDLModuleInfoList {
public:
    CASWDLModuleInfo &at(int index) __asm__("FUN_08644e04");
    void append(const CASWDLModuleInfo &module) __asm__("FUN_0864840c");
    void removeAll() __asm__("FUN_086806ec");

    int m_0;
    List18e4 m_4;
};

class CSPHPersistenceData {
public:
    CSPHPersistenceData &operator=(const CSPHPersistenceData &other) __asm__("FUN_08444368");

    int m_0;
};

class CSWDataList {
public:
    CSWDataList &operator=(const CSWDataList &other) __asm__("FUN_086484b8");

    int m_0;
    CSPHPersistenceData m_4;
};

class CSwdlDeviceVectorData {
public:
    CSwdlDevice &device(int i) __asm__("FUN_0860fe68");
    const CSwdlDevice &device(int i) const __asm__("FUN_086107e4");
    void append(const CSwdlDevice &device) __asm__("FUN_08648820");

    int m_0;
};

class CSwdlDeviceVector {
public:
    void append(const CSwdlDevice &device) __asm__("FUN_0864883c");
    const CSwdlDevice &device(int i) const __asm__("FUN_086581fc");
    CSwdlDevice &device(int i) __asm__("FUN_08658398");

    int m_0;
    CSwdlDeviceVectorData m_4;
};

void CASWDLFileCopyManager::startCopying()
{
    m_32.startCopying();
}

void CASWDLFileCopyManager::setCurrentDevice(const CHBString &device)
{
    m_currentDevice = device;
}

void CASWDLFileCopyInfoVector::squeeze()
{
    m_4.squeeze();
}

CASWDLModuleInfo &CASWDLModuleInfoList::at(int index)
{
    return m_4.at(index);
}

void CASWDLFileCopyInfoVector::clear()
{
    m_4.clear();
}

void CASWDLModuleInfoList::append(const CASWDLModuleInfo &module)
{
    m_4.append(module);
}

CSWDataList &CSWDataList::operator=(const CSWDataList &other)
{
    m_4 = other.m_4;
    return *this;
}

void CSwdlDeviceVector::append(const CSwdlDevice &device)
{
    m_4.append(device);
}

void CASWDLFileCopyInfoVector::append(const CASWDLFileCopyInfo &info)
{
    m_4.append(info);
}

const CSwdlDevice &CSwdlDeviceVector::device(int i) const
{
    return m_4.device(i);
}

CSwdlDevice &CSwdlDeviceVector::device(int i)
{
    return m_4.device(i);
}

void CASWDLModuleInfoList::removeAll()
{
    m_4.removeAll();
}
