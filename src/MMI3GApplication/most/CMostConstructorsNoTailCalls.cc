/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN23CSyncResourceDescriptorC2Ev=0x090434c8 _ZN28CGSyncSinkResourceDescriptorC1Ev=0x0904a6e0 _ZN37CtemicbluetoothdiagnoseserviceRequestC1ER14CHBInputStream=0x089cbdf4 _ZTV28CGSyncSinkResourceDescriptor=0x09984808 */
#pragma interface

class CGSyncSinkResourceDescriptor;
class CHBInputStream;
class CNavStringList;
class CSyncResourceDescriptor;
class CtemicbluetoothdiagnoseserviceRequest;

class CNavStringList {
public:
    CNavStringList();
};

class CtemicbluetoothdiagnoseserviceRequest {
public:
    CtemicbluetoothdiagnoseserviceRequest(CHBInputStream &stream);

    int m_0;
    CNavStringList m_4;
};

class CHBInputStream {
public:
    int doCtemicbluetoothdiagnoseserviceRequest(CtemicbluetoothdiagnoseserviceRequest *) __asm__("FUN_089cbd8c");
};

class CSyncResourceDescriptor {
public:
    CSyncResourceDescriptor();
    virtual ~CSyncResourceDescriptor();
};

class CGSyncSinkResourceDescriptor : public CSyncResourceDescriptor {
public:
    virtual ~CGSyncSinkResourceDescriptor();
    CGSyncSinkResourceDescriptor();
    void doSetWidth(unsigned char width) __asm__("FUN_09043540");

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CtemicbluetoothdiagnoseserviceRequest::CtemicbluetoothdiagnoseserviceRequest(CHBInputStream &stream)
{
    stream.doCtemicbluetoothdiagnoseserviceRequest(this);
}

CGSyncSinkResourceDescriptor::CGSyncSinkResourceDescriptor()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    doSetWidth(1);
}
