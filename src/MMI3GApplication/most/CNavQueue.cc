/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

#pragma interface

class CDeviceIdList;
class CNavStateContainer;

class CHBMMIStorage {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int, int);
    void handle(CNavStateContainer *) __asm__("FUN_0805ecec");

    int m_pad[6];
};

class CHBTextData : public CHBMMIStorage {
public:
    void set2(const char *) __asm__("FUN_0805efe8");
    void set(CNavStateContainer *navStateContainer) __asm__("FUN_0805f270");

    int m_value;
};

class CHBInputStream {
public:
};

class CNavStateContainer : public CHBInputStream {
public:
    int read(const int &) __asm__("FUN_0805ed94");
};

class CHBMOSTDevice {
public:
};

class CDeviceIdRequest : public CHBMOSTDevice {
public:
    int find(CDeviceIdList &deviceIdList) __asm__("FUN_08065b9c");
};

class CHBMOSTDevices {
public:
};

class CDeviceIdList : public CHBMOSTDevices {
public:
};

class CHBMOSTDeviceOrder {
public:
    int m_pad;
};

class SNavDataQueue {
public:
};

class CNdlMessageQueue : public SNavDataQueue {
public:
};

class CNavQueue : public SNavDataQueue {
public:
    int write(const void *value, unsigned value2) __asm__("FUN_081fc020");
};

int lowerBound(CHBMOSTDevice &, CHBMOSTDevices &, CHBMOSTDeviceOrder &) __asm__("FUN_08065b20");
CHBInputStream &operator>>(CHBInputStream &, CHBString &) __asm__("FUN_0807809c");
int navQueue_read(SNavDataQueue *, void *, unsigned, unsigned &, int, int) __asm__("FUN_081fbb98");
int navQueue_write(SNavDataQueue *, const void *, unsigned, int, int) __asm__("FUN_081fbe88");
int receiveMessage(CNdlMessageQueue *ndlMessageQueue, void *value, unsigned value2, unsigned &value3) __asm__("FUN_081fbd2c");

void CHBTextData::set(CNavStateContainer *navStateContainer)
{
    handle(navStateContainer);
    v3(0, 0);
    navStateContainer->read(m_value);
    CHBString string;
    *navStateContainer >> string;
    set2(string.c_str());
}

int CDeviceIdRequest::find(CDeviceIdList &deviceIdList)
{
    CHBMOSTDeviceOrder mostDeviceOrder;
    return lowerBound(*this, deviceIdList, mostDeviceOrder);
}

int receiveMessage(CNdlMessageQueue *ndlMessageQueue, void *value, unsigned value2, unsigned &value3)
{
    return navQueue_read(ndlMessageQueue, value, value2, value3, 0, 0);
}

int CNavQueue::write(const void *value, unsigned value2)
{
    return navQueue_write(this, value, value2, 0, 0);
}
