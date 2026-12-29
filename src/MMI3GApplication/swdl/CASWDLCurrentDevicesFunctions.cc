/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
class CSwdlIntMap;
class CSwdlMutex;
class CSwdlString;

class CSwdlStringMap {
public:
    int find(const unsigned &) __asm__("FUN_0865f88c");
    void remove(int) __asm__("FUN_08662300");
    void set(const unsigned &, CSwdlString &) __asm__("FUN_086637f0");
};

class CSwdlCharMap {
public:
    int find(const unsigned &) __asm__("FUN_086617e8");
    void remove(int) __asm__("FUN_08662a84");
};

class CSwdlSpeedMap {
public:
    int find(const unsigned &) __asm__("FUN_086610c8");
    void remove(int) __asm__("FUN_08662998");
};

class CMapTypeZoomList {
public:
    void clear() __asm__("FUN_08121908");
};

class CSwdlBufferMap {
public:
    int find(const unsigned &) __asm__("FUN_0865fdb0");
    void remove(int) __asm__("FUN_086628ac");
};

class CASWDLCurrentDevices {
public:
    void notifyChanged() __asm__("FUN_0865bb54");
    void setProgress(unsigned, int, int) __asm__("FUN_08664058");
    void setDefaultMode(int value) __asm__("FUN_0865bbdc");
    void removeFrom(unsigned value, CSwdlIntMap &swdlIntMap) __asm__("FUN_08662108");
    void removeFrom2(unsigned value, CSwdlStringMap &swdlStringMap) __asm__("FUN_08662318");
    void removePrevious(unsigned value) __asm__("FUN_0866236c");
    void removeCache(unsigned value) __asm__("FUN_086628c4");
    void clearTransfer(unsigned value) __asm__("FUN_086629b0");
    void removeAvailable(unsigned value) __asm__("FUN_08662a9c");
    void clearErrors() __asm__("FUN_08663544");
    void clearKeepAlives() __asm__("FUN_08663b20");
    void setFile(unsigned value, CSwdlString &swdlString, CSwdlString &swdlString2) __asm__("FUN_086641ec");
    void stop() __asm__("FUN_08665bec");

    int m_pad;
    int m_value;
    int m_pad2[10];
    int m_value2;
    int m_pad3[42];
    CSwdlStringMap m_swdlStringMap;
    int m_pad4[8];
    CSwdlStringMap m_swdlStringMap2;
    int m_pad5[8];
    CSwdlCharMap m_swdlCharMap;
    int m_pad6[30];
    CSwdlSpeedMap m_swdlSpeedMap;
    int m_pad7[13];
    CMapTypeZoomList m_mapTypeZoomList;
    int m_pad8[6];
    CMapTypeZoomList m_mapTypeZoomList2;
    int m_pad9[75];
    int m_value3;
    int m_pad10[23];
    CSwdlBufferMap m_swdlBufferMap;
    int m_pad11[178];
    CSwdlMutex *m_swdlMutex;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CDSITimeHistogram {
public:
    int find(const unsigned &) __asm__("FUN_0865f2b8");
};

class CSwdlIntMap : public CDSITimeHistogram {
public:
    void remove(int) __asm__("FUN_086620f0");
};

void handle(const int *) __asm__("FUN_08663508");
void handle2(CSwdlStringMap *) __asm__("FUN_08663ae4");

void CASWDLCurrentDevices::setDefaultMode(int value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    m_value3 = value;
}

void CASWDLCurrentDevices::removeFrom(unsigned value, CSwdlIntMap &swdlIntMap)
{
    CSwdlLock swdlLock(m_swdlMutex);
    int index = swdlIntMap.find(value);
    if (index != -1)
        swdlIntMap.remove(index);
}

void CASWDLCurrentDevices::removeFrom2(unsigned value, CSwdlStringMap &swdlStringMap)
{
    CSwdlLock swdlLock(m_swdlMutex);
    int index = swdlStringMap.find(value);
    if (index != -1)
        swdlStringMap.remove(index);
}

void CASWDLCurrentDevices::removePrevious(unsigned value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    int index = m_swdlStringMap.find(value);
    if (index != -1)
        m_swdlStringMap.remove(index);
    int index2 = m_swdlStringMap2.find(value);
    if (index2 != -1)
        m_swdlStringMap2.remove(index2);
}

void CASWDLCurrentDevices::removeCache(unsigned value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    int index = m_swdlBufferMap.find(value);
    if (index != -1)
        m_swdlBufferMap.remove(index);
}

void CASWDLCurrentDevices::clearTransfer(unsigned value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    int index = m_swdlSpeedMap.find(value);
    if (index != -1)
        m_swdlSpeedMap.remove(index);
}

void CASWDLCurrentDevices::removeAvailable(unsigned value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    int index = m_swdlCharMap.find(value);
    if (index != -1)
        m_swdlCharMap.remove(index);
}

void CASWDLCurrentDevices::clearErrors()
{
    CSwdlLock swdlLock(m_swdlMutex);
    handle(&m_value);
    notifyChanged();
    handle(&m_value2);
}

void CASWDLCurrentDevices::clearKeepAlives()
{
    CSwdlLock swdlLock(m_swdlMutex);
    handle2(&m_swdlStringMap);
    handle2(&m_swdlStringMap2);
}

void CASWDLCurrentDevices::setFile(unsigned value, CSwdlString &swdlString, CSwdlString &swdlString2)
{
    CSwdlLock swdlLock(m_swdlMutex);
    m_swdlStringMap.set(value, swdlString);
    m_swdlStringMap2.set(value, swdlString2);
    setProgress(value, -1, -1);
}

void CASWDLCurrentDevices::stop()
{
    CSwdlLock swdlLock(m_swdlMutex);
    m_mapTypeZoomList.clear();
    m_mapTypeZoomList2.clear();
}
