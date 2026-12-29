/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CASWDLMetaInfoListener=0x095cec44 _ZN22CASWDLMetaInfoListenerC2Ev=0x086ea5a4 _ZN22CASWDLMetaInfoListenerD2Ev=0x086ea5bc _ZTV12CSWSemaphore=0x095ced3c _ZN16CSWSemaphoreBaseC2Ev=0x09088b84 _ZN12CSWSemaphoreC1Ev=0x086eb158 _ZTV19CASWDLContainerData=0x095ced50 _ZN19CASWDLContainerDataC1Ev=0x086eb1fc _ZN19CASWDLContainerDataD1Ev=0x086eb218 */

#pragma interface

class CASWDLContainerData {
public:
    CASWDLContainerData();
    virtual ~CASWDLContainerData();

    int m_4;
    int m_8;
};

class CASWDLMetaInfoListener {
public:
    CASWDLMetaInfoListener();
    virtual ~CASWDLMetaInfoListener();
};

class CSWSemaphoreBase {
public:
    CSWSemaphoreBase();
    virtual ~CSWSemaphoreBase();
};

class CSWSemaphore : public CSWSemaphoreBase {
public:
    CSWSemaphore();
    virtual ~CSWSemaphore();
};

CASWDLMetaInfoListener::CASWDLMetaInfoListener()
{
}

CASWDLMetaInfoListener::~CASWDLMetaInfoListener()
{
}

CSWSemaphore::CSWSemaphore()
{
}

CASWDLContainerData::CASWDLContainerData()
{
    m_4 = 0;
    m_8 = 0;
}

CASWDLContainerData::~CASWDLContainerData()
{
}
