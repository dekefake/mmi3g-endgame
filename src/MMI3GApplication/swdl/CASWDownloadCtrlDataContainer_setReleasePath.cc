/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
class CASWDLString;
class CSWString;
class CSwdlMutex;
class CSwdlString;

class CSwdlTokenizer {
public:
    void split(CASWDLString &) __asm__("FUN_08616010");
};

class CSWDeviceList : public CSwdlTokenizer {
public:
    int find(CSWString &) __asm__("FUN_0860eac0");
};

class CASWDownloadCtrlDataContainer {
public:
    int addExpectedDevice(CSwdlString &swdlString) __asm__("FUN_0868076c");

    int m_pad[198];
    CSWDeviceList m_swDeviceList;
};

class CASWDLString {
public:
};

class CSWString : public CASWDLString {
public:
};

class CSwdlString : public CSWString {
public:
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

extern CSwdlMutex g_swdlMutex __asm__("d_09ce3c30");

int CASWDownloadCtrlDataContainer::addExpectedDevice(CSwdlString &swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    if (m_swDeviceList.find(swdlString) == -1) {
        m_swDeviceList.split(swdlString);
        return 1;
    } else {
        return 0;
    }
}
