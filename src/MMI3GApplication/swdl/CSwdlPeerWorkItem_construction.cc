/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN16IASWDLDeviceInfoC1Ei=0x086c4e2c _ZN17CSwdlPeerWorkItemC1EP5SData=0x086bda7c _ZTV16IASWDLDeviceInfo=0x095c6f4c _ZTV17CSwdlPeerWorkItem=0x095c6580 */
#pragma interface

class SData;

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual void vf00();

    char m_unused4[40];
};

class CSwdlPeerWorkItem : public CHBWorkerThread {
public:
    CSwdlPeerWorkItem(SData *data);

    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
};

class IASWDLDeviceInfo {
public:
    IASWDLDeviceInfo(int value);
    virtual void vf00();

    int m_4;
};

class SData {
public:
    int m_0;
};

extern int g_value __asm__("d_09a394e4");

int swdlConfiguration(IASWDLDeviceInfo *) __asm__("FUN_08681224");

CSwdlPeerWorkItem::CSwdlPeerWorkItem(SData *data)
    : m_44(data->m_0), m_48(0), m_52(0), m_56(0), m_60(0), m_64(0)
{
}

IASWDLDeviceInfo::IASWDLDeviceInfo(int value)
    : m_4(value)
{
    g_value = swdlConfiguration(this);
}
