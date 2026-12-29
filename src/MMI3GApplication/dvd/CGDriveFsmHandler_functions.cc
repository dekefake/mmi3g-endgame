/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGDriveImpl;
class SData2;

class SData3 {
public:
    char m_unused0[4];
    CGDriveImpl *m_4;
};

class CSGDriveControlClientBase {
public:
    int request(int, int) __asm__("FUN_0844925c");

    char m_data[4];
};

class CGDriveImpl {
public:
    int reset() __asm__("FUN_083c98f0");

    char m_unused0[264];
    CSGDriveControlClientBase m_264;
};

class SData {
public:
    char m_unused0[4];
    SData2 *m_4;
};

class SData4 {
public:
    char m_data0[256];
};

class SData2 {
public:
    char m_unused0[8];
    SData4 m_8;
    CSGDriveControlClientBase m_264;
};

int initDrive(CSGDriveControlClientBase *) __asm__("FUN_083cc2b0");
int request2(SData3 *object) __asm__("FUN_083cc4e0");
int sendError(SData4 *) __asm__("FUN_0844bdc8");
int request3(SData *data) __asm__("FUN_083cc844");

int request2(SData3 *object)
{
    CGDriveImpl *gDriveImpl = object->m_4;
    gDriveImpl->m_264.request(2147483648, 1);
    gDriveImpl->m_264.request(-2147483647, 1);
    gDriveImpl->m_264.request(-2147483646, 1);
    gDriveImpl->m_264.request(-2147483645, 1);
    gDriveImpl->m_264.request(-2147483644, 1);
    initDrive(&gDriveImpl->m_264);
    return object->m_4->reset();
}

int request3(SData *data)
{
    SData2 *data2 = data->m_4;
    data2->m_264.request(2147483648, 0);
    data2->m_264.request(-2147483647, 0);
    data2->m_264.request(-2147483646, 0);
    data2->m_264.request(-2147483645, 0);
    data2->m_264.request(-2147483644, 0);
    return sendError(&data->m_4->m_8);
}
