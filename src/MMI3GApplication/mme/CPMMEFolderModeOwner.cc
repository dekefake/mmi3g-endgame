/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CPIPodKeyD2Ev=0x087bce34 _ZN19CPIPodSortBCmpEntryC1Ev=0x087bd22c _ZN9CMetaItemC1Ev=0x08f940b4 */
#include "CHBString.h"

class CPIPodKey {
public:
    ~CPIPodKey();
};

class CPIPodSortBCmpEntry : public CPIPodKey {
public:
    CPIPodSortBCmpEntry();

    int m_pad[5];
};

class CMetaList {
public:
    void clear() __asm__("FUN_08f942e8");
};

class CMetaItem {
public:
    CMetaItem();

    int m_pad[2];
    CHBString m_string;
    int m_pad2[2];
};

class SDeviceData {
public:
    int m_pad[6];
    int m_value;
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
void resize2(int, int, CPIPodSortBCmpEntry *) __asm__("FUN_087c031c");
void resize3(CMetaList *, int, CMetaItem *) __asm__("FUN_08f94268");
void resize(int value) __asm__("FUN_087c039c");
SDeviceData &operatorValue(SDeviceData *deviceData, SDeviceData *deviceData2) __asm__("FUN_0918c5b8");

void resize(int value)
{
    CPIPodSortBCmpEntry piPodSortBCmpEntry;
    resize2(value, 0, &piPodSortBCmpEntry);
}

void CMetaList::clear()
{
    CMetaItem metaItem;
    resize3(this, 0, &metaItem);
}

SDeviceData &operatorValue(SDeviceData *deviceData, SDeviceData *deviceData2)
{
    if (deviceData2 != deviceData) {
        copyMemory(deviceData, deviceData2, 24);
        deviceData->m_value = deviceData2->m_value;
    }
    return *deviceData;
}
