/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlCurrentDeviceMapEntry;
class CSwdlOpenRequest;
class CSwdlStringMapEntry;
class CSwdlTransfer;
class SSwdlBufferMapEntry;
class SSwdlCharMapEntry;
class SSwdlInflateDataMapEntry;
class SSwdlModeMapEntry;
class SSwdlOpenRequestMapEntry;
class SSwdlStateMapEntry;
class SSwdlTransferMapEntry;

class CSwdlIntMap {
public:
    void remove(int first, int last) __asm__("FUN_08662078");

    int m_0;
};

class CSWCallIdMap : public CSwdlIntMap {
public:
    void removeAt(int index) __asm__("FUN_086620f0");
};

class CSwdlBufferMap {
public:
    SSwdlBufferMapEntry &doValueAt(int i) const __asm__("FUN_0865cfb0");
    char *&valueAt(int i) const __asm__("FUN_0865cfe8");
};

class CSwdlCharMap {
public:
    SSwdlCharMapEntry &doValueAt(int i) const __asm__("FUN_0865d5fc");
    const char &valueAt(int i) const __asm__("FUN_0865d634");
};

class CSwdlCurrentDevice {
public:
    int m_0;
};

class CSwdlCurrentDeviceMap {
public:
    CSwdlCurrentDeviceMapEntry &at(int i) const __asm__("FUN_0865c830");
    const CSwdlCurrentDevice &valueAt(int i) const __asm__("FUN_0865c868");
};

class CSwdlCurrentDeviceMapEntry {
public:
    int m_0;
    CSwdlCurrentDevice m_4;
};

class SAIntList {
public:
    void append(const unsigned &item) __asm__("FUN_0806dfe8");
    const unsigned &at(int index) const __asm__("FUN_08073230");

    int m_0;
};

class CSwdlIdVector {
public:
    void append(const unsigned &id) __asm__("FUN_08661bc0");
    const unsigned &operator[](int i) const __asm__("FUN_0866c9f0");

    int m_0;
    SAIntList m_4;
};

class CSwdlInflateData {
public:
    int m_0;
};

class CSwdlInflateDataMap {
public:
    SSwdlInflateDataMapEntry &doValueAt(int i) const __asm__("FUN_0865d14c");
    CSwdlInflateData &valueAt(int i) const __asm__("FUN_0865d184");
};

class CSwdlModeMap {
public:
    SSwdlModeMapEntry &doValueAt(int i) const __asm__("FUN_0865d464");
    const int &valueAt(int i) const __asm__("FUN_0865d49c");
};

class CSwdlOpenRequestMap {
public:
    SSwdlOpenRequestMapEntry &doValueAt(int i) const __asm__("FUN_0865ce64");
    CSwdlOpenRequest *&valueAt(int i) const __asm__("FUN_0865cf10");
};

class CSwdlStateMap {
public:
    SSwdlStateMapEntry &doValueAt(int i) const __asm__("FUN_0865d6d4");
    const int &valueAt(int i) const __asm__("FUN_0865d70c");
};

class CSwdlString {
public:
    int m_0;
};

class CSwdlStringMap {
public:
    CSwdlStringMapEntry &at(int i) const __asm__("FUN_0865c7e0");
    const CSwdlString &valueAt(int i) const __asm__("FUN_0865c818");
};

class CSwdlStringMapEntry {
public:
    int m_0;
    CSwdlString m_4;
};

class CSwdlTransferMap {
public:
    SSwdlTransferMapEntry &doValueAt(int i) const __asm__("FUN_0865d31c");
    CSwdlTransfer *&valueAt(int i) const __asm__("FUN_0865d354");
};

class SSwdlBufferMapEntry {
public:
    int m_0;
    char *m_4;
};

class SSwdlCharMapEntry {
public:
    int m_0;
    char m_4;
};

class SSwdlInflateDataMapEntry {
public:
    int m_0;
    CSwdlInflateData m_4;
};

class SSwdlModeMapEntry {
public:
    int m_0;
    int m_4;
};

class SSwdlOpenRequestMapEntry {
public:
    int m_0;
    CSwdlOpenRequest *m_4;
};

class SSwdlStateMapEntry {
public:
    int m_0;
    int m_4;
};

class SSwdlTransferMapEntry {
public:
    int m_0;
    CSwdlTransfer *m_4;
};

const CSwdlString &CSwdlStringMap::valueAt(int i) const
{
    return at(i).m_4;
}

const CSwdlCurrentDevice &CSwdlCurrentDeviceMap::valueAt(int i) const
{
    return at(i).m_4;
}

CSwdlOpenRequest *&CSwdlOpenRequestMap::valueAt(int i) const
{
    return doValueAt(i).m_4;
}

char *&CSwdlBufferMap::valueAt(int i) const
{
    return doValueAt(i).m_4;
}

CSwdlInflateData &CSwdlInflateDataMap::valueAt(int i) const
{
    return doValueAt(i).m_4;
}

CSwdlTransfer *&CSwdlTransferMap::valueAt(int i) const
{
    return doValueAt(i).m_4;
}

const int &CSwdlModeMap::valueAt(int i) const
{
    return doValueAt(i).m_4;
}

const char &CSwdlCharMap::valueAt(int i) const
{
    return doValueAt(i).m_4;
}

const int &CSwdlStateMap::valueAt(int i) const
{
    return doValueAt(i).m_4;
}

void CSwdlIdVector::append(const unsigned &id)
{
    m_4.append(id);
}

void CSWCallIdMap::removeAt(int index)
{
    remove(index, index);
}

const unsigned &CSwdlIdVector::operator[](int i) const
{
    return m_4.at(i);
}
