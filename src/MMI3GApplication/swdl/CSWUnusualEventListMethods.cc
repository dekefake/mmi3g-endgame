/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLUpdateResult;
class CSWUnusualEventPtr;
class CSwdlString;

class CSwdlTokenizer {
public:
    void split(const CSwdlString &text) __asm__("FUN_08616010");

    int m_0;
};

class CASWDLDeviceInfoSummary {
public:
    void requestGetFileNames() __asm__("FUN_086515b4");
    void addModule(const CSwdlString &module) __asm__("FUN_08652a3c");
    void addDevice(const CSwdlString &device) __asm__("FUN_08652a54");

    int m_0[2];
    CSwdlTokenizer m_8;
    int m_12[16];
    CSwdlTokenizer m_76;
};

class CASWDLUpdateResultVectorData {
public:
    const CASWDLUpdateResult &at(int i) const __asm__("FUN_08651990");
    void append(const CASWDLUpdateResult &result) __asm__("FUN_08656b10");
    void squeeze() __asm__("FUN_0865745c");
    void clear() __asm__("FUN_086575c8");

    int m_0;
};

class CASWDLUpdateResultVector {
public:
    const CASWDLUpdateResult &at(int i) const __asm__("FUN_086519cc");
    void append(const CASWDLUpdateResult &result) __asm__("FUN_08656b2c");
    void squeeze() __asm__("FUN_08657534");
    void clear() __asm__("FUN_08657608");

    int m_0;
    CASWDLUpdateResultVectorData m_4;
};

class CSWUnusualEventListData {
public:
    const CSWUnusualEventPtr &at(int index) const __asm__("FUN_08652514");
    void shrink() __asm__("FUN_086887ac");
    CSWUnusualEventPtr &at(int index) __asm__("FUN_08688890");
    void removeAll() __asm__("FUN_08688c40");
    void append(const CSWUnusualEventPtr &event) __asm__("FUN_08689150");

    int m_0;
};

class CSWUnusualEventList {
public:
    const CSWUnusualEventPtr &at(int index) const __asm__("FUN_08652548");
    void shrink() __asm__("FUN_08688878");
    CSWUnusualEventPtr &at(int index) __asm__("FUN_086888c4");
    void removeAll() __asm__("FUN_08688c7c");
    void append(const CSWUnusualEventPtr &event) __asm__("FUN_0868916c");

    int m_0;
    CSWUnusualEventListData m_4;
};

void CASWDLDeviceInfoSummary::requestGetFileNames()
{
}

const CASWDLUpdateResult &CASWDLUpdateResultVector::at(int i) const
{
    return m_4.at(i);
}

const CSWUnusualEventPtr &CSWUnusualEventList::at(int index) const
{
    return m_4.at(index);
}

void CASWDLDeviceInfoSummary::addModule(const CSwdlString &module)
{
    m_76.split(module);
}

void CASWDLDeviceInfoSummary::addDevice(const CSwdlString &device)
{
    m_8.split(device);
}

void CASWDLUpdateResultVector::append(const CASWDLUpdateResult &result)
{
    m_4.append(result);
}

void CASWDLUpdateResultVector::squeeze()
{
    m_4.squeeze();
}

void CASWDLUpdateResultVector::clear()
{
    m_4.clear();
}

void CSWUnusualEventList::shrink()
{
    m_4.shrink();
}

CSWUnusualEventPtr &CSWUnusualEventList::at(int index)
{
    return m_4.at(index);
}

void CSWUnusualEventList::removeAll()
{
    m_4.removeAll();
}

void CSWUnusualEventList::append(const CSWUnusualEventPtr &event)
{
    m_4.append(event);
}
