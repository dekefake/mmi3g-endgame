/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CBTDeviceRecordsC1Ev=0x08f832f8 _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN22CPBluetoothDevicesBaseC1Eii=0x08f83fc4 _ZTV22CPBluetoothDevicesBase=0x0993731c */
#pragma interface

class CAMWorker;

class CMostEventClient {
public:
    CMostEventClient();
    ~CMostEventClient();
    virtual void vf00();

    char m_unused4[12];
};

class CBTDeviceRecords {
public:
    CBTDeviceRecords();
    ~CBTDeviceRecords();

    char m_data0[40];
};

class CPBluetoothDevicesBase : public CMostEventClient {
public:
    CPBluetoothDevicesBase(int value, int value2);

    CAMWorker *m_16;
    int m_20;
    int m_24;
    CBTDeviceRecords m_28;
    int m_68;
};

class CAMWorker {
public:
    void start() __asm__("FUN_08c6e434");
};

CAMWorker *instance(int, CPBluetoothDevicesBase *, int) __asm__("FUN_08f83eb8");
void ampLCAttach(CAMWorker *, CPBluetoothDevicesBase *) __asm__("FUN_08c6f1bc");

CPBluetoothDevicesBase::CPBluetoothDevicesBase(int value, int value2)
    : m_16(instance(value, this, 0)), m_20(value2), m_24(0), m_68(0)
{
    ampLCAttach(m_16, this);
    m_16->start();
}
