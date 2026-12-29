/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CASWDLStringC1EPKv=0x08609af8 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZN14CHBSWDLJobBaseC2EP17CHBSWDLDataObject=0x08f9e148 _ZN14CHBJobIOCEraseC1EP17CHBSWDLDataObject=0x08fa3b60 _ZN10CHBIpcBaseC2ERK9CHBString=0x08fa564c _ZTV14CHBJobIOCErase=0x0994bcb4 */
#include "CHBString.h"

#pragma interface

class CHBSWDLDataObject;
class CSwdlMutex;
class CSwdlOpenRequest;

class CSwdlOpenRequestMap {
public:
    CSwdlOpenRequest *const &valueAt(int) __asm__("FUN_0865cf10");
    int value() const { return m_value; }

    int m_value;
};

class CSWController {
public:
    int fileOf(int value) __asm__("FUN_0865cf28");

    int m_pad[209];
    CSwdlOpenRequestMap m_swdlOpenRequestMap;
    int m_pad2[194];
    CSwdlMutex *m_swdlMutex;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CSwdlOpenRequest {
public:
    int m_value;
};

class CSWDeviceList {
public:
};

class CASWDLSvmHistory {
public:
    void save() __asm__("FUN_086c64e4");

    int m_pad[13];
    CSWDeviceList m_swDeviceList;
    int m_pad2[6];
    CSWDeviceList m_swDeviceList2;
};

class CSWString {
public:
};

class CASWDLString : public CSWString {
public:
    ~CASWDLString();
    CASWDLString(const void *);

    int m_pad[3];
};

class CASWDLSvmManager {
public:
    static void writeLog(CSWDeviceList &, CSWDeviceList &, const CSWString &) __asm__("FUN_086c6060");
};

class CHBIpcBase {
public:
    CHBIpcBase(const CHBString &);
    CHBIpcBase();
    virtual void v0();

    int m_pad[76];
};

class CHBSWDLJobBase {
public:
    CHBSWDLJobBase(CHBSWDLDataObject *);
    CHBSWDLJobBase();
    virtual void v0();
};

class CHBJobIOCErase : public CHBIpcBase, public CHBSWDLJobBase {
public:
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    CHBJobIOCErase(CHBSWDLDataObject *swdlDataObject);
    int m_pad[8];
    int m_value;
};

extern const char sHBpersistenceSWDLHistoryDTCsSVM[] __asm__("s_095c73e4");
extern const char sDevIpcCh7[] __asm__("s_0994bd20");

const int *handle(CSwdlOpenRequestMap *, int) __asm__("FUN_0865ce64");

int CSWController::fileOf(int value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    for (int i = 0; i < m_swdlOpenRequestMap.value(); i++) {
        if (m_swdlOpenRequestMap.valueAt(i)->m_value == value)
            return *handle(&m_swdlOpenRequestMap, i);
    }
    return -1;
}

void CASWDLSvmHistory::save()
{
    CASWDLSvmManager::writeLog(m_swDeviceList2, m_swDeviceList, CASWDLString(sHBpersistenceSWDLHistoryDTCsSVM));
}

CHBJobIOCErase::CHBJobIOCErase(CHBSWDLDataObject *swdlDataObject)
    : CHBIpcBase(CHBString(sDevIpcCh7)), CHBSWDLJobBase(swdlDataObject)
{
    m_value = 6;
}
