/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CASWDLMetaInfoListener=0x095cec44 _ZN22CASWDLMetaInfoListenerD1Ev=0x086ea5d4 _ZN22CASWDLMetaInfoListenerD0Ev=0x086ea5ec _ZdlPv=0x0807e414 _ZTV1G=0x095ced2c _ZN1GD0Ev=0x086eb128 _ZTV19CASWDLContainerData=0x095ced50 _ZN19CASWDLContainerDataD0Ev=0x086eb230 */

#pragma interface

class CASWDLContainerData {
public:
    virtual ~CASWDLContainerData();
};

class CASWDLMetaInfoListener {
public:
    virtual ~CASWDLMetaInfoListener();
};

class CDSIMutex {
public:
    void unlock() __asm__("FUN_0807c6cc");
};

class G {
public:
    virtual ~G();

    CDSIMutex *m_4;
};

CASWDLMetaInfoListener::~CASWDLMetaInfoListener()
{
}

G::~G()
{
    m_4->unlock();
}

CASWDLContainerData::~CASWDLContainerData()
{
}
