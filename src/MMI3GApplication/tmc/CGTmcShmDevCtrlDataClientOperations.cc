/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CTmcEventDataC1Ei=0x080e30cc _ZN13CTmcEventDataD1Ev=0x080d5334 _ZN27CTmcDetailsRequestsItemDataC1Ev=0x080e30ac _ZN27CTmcDetailsRequestsItemDataD1Ev=0x080e3054 _ZN9CHBStringC1Ei=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x093e4650 */
#pragma interface

class CSGTmcDataClientClientBase;
class CGTmcShmDevCtrlDataClient;
class CGTmcStorageIdList;
class CHBString;
class CTmcEventDataList;
class CTmcDetailsRequestsItemData;
class CTmcEventData;
class CTmcEventList;
class CTmcStorageIdObject2;
class TmcObject2;

class CSGTmcDataClientClientBase {
public:
    void sendDetails(int, CTmcDetailsRequestsItemData *, int) __asm__("FUN_080e2cc8");
    void update() __asm__("FUN_080e2d38");
};

class CGTmcShmDevCtrlDataClient : public CSGTmcDataClientClientBase {
public:
    void vf0c(int *) __asm__("FUN_080e2f2c");
    void call(CGTmcStorageIdList *) __asm__("FUN_080e2fc4");
    void base64Slot2(CTmcEventList *, int) __asm__("FUN_080e3390");
    void vf24() __asm__("FUN_080f96a8");

    int m_pad0[2];
    CTmcStorageIdObject2 *m_8;
    int m_pad12[5];
    int m_32;
    int m_pad36[8];
    TmcObject2 *m_68;
};

class CGTmcStorageIdList {
public:
    void updateUsecounts(int, int, CHBString *) __asm__("FUN_080f85c0");
};

class CHBString {
public:
    CHBString(int);
    ~CHBString();

    int m_pad0;
};

class CTmcEventDataList {
public:
    void append(CTmcEventData *) __asm__("FUN_080e3368");
};

class CTmcDetailsRequestsItemData : public CTmcEventDataList {
public:
    CTmcDetailsRequestsItemData();
    ~CTmcDetailsRequestsItemData();

    int m_pad0[35];
};

class CTmcEventData {
public:
    CTmcEventData(int);
    ~CTmcEventData();

    int m_pad0[32];
};

class CTmcEventList {
public:
    int operator[](int) __asm__("FUN_080d39a4");

    int m_0;
};

class CTmcStorageIdObject2 {
public:
    void release() __asm__("FUN_080f9904");
};

class TmcObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
};

void CGTmcShmDevCtrlDataClient::vf0c(int *data)
{
    TmcObject2 *item;

    item = m_68;
    if (item)
        item->vf10(*data);
}

void CGTmcShmDevCtrlDataClient::call(CGTmcStorageIdList *data)
{
    int value;

    update();
    value = m_32;
    CHBString string((int)"CGTmcShmDevCtrlDataClient::updateMsg");
    data->updateUsecounts(value, 1, &string);
}

void CGTmcShmDevCtrlDataClient::base64Slot2(CTmcEventList *data, int value)
{
    int i;

    CTmcDetailsRequestsItemData data2;
    for (i = 0; i < data->m_0; i++)
        {
            CTmcEventData data3((*data)[i]);
            data2.append(&data3);
        }
    sendDetails(0, &data2, value);
}

void CGTmcShmDevCtrlDataClient::vf24()
{
    CTmcStorageIdObject2 *item;

    item = m_8;
    if (item)
        item->release();
}
