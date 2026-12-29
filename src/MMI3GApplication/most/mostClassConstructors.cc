/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CHBMMIStorage=0x093d2ac8 _ZN13CHBMMIStorageC1Ev=0x0805eb14 _ZTV11CHBTextData=0x093d2b30 _ZN11CHBTextDataC1Ev=0x0805f670 _ZTV17CHBBrokerListener=0x093d3600 _ZN17CHBBrokerListenerC1Ev=0x08060430 _ZTV16CtemicMostHandle=0x09727cbc _ZN16CtemicMostHandleC1Ev=0x089ed594 _ZTV27CSyncSourceResourceInfoBase=0x099827dc _ZN27CSyncSourceResourceInfoBaseC1Ev=0x090433a4 _ZN10CMostBase1C2Ev=0x08065494 _ZTV29CMostConfigManagerLocalObject=0x093d38a8 _ZN29CMostConfigManagerLocalObjectC1Ev=0x08065524 _ZN10CMostBase2C2Ev=0x08083068 _ZTV18CObjectThreadLocal=0x093d515c _ZN18CObjectThreadLocalC1Ev=0x08075684 _ZN10CMostBase3C2Ev=0x0808cf60 _ZTV30CMostConfigManagerLocalObject2=0x093d38d4 _ZN30CMostConfigManagerLocalObject2C1Ev=0x0808cf90 _ZN10CMostBase4C2Ev=0x0808cf90 _ZTV31CMostConfigManagerLocalObject_2=0x093d38a8 _ZN31CMostConfigManagerLocalObject_2C1Ev=0x0808cfb4 */

#pragma interface

class CHBMMIStorage {
public:
    CHBMMIStorage();
    virtual void vf0();

private:
    int m_4;
};

class CHBTextData {
public:
    CHBTextData();
    virtual void vf0();
};

class CHBBrokerListener {
public:
    CHBBrokerListener();
    virtual void vf0();

private:
    int m_4;
};

class CtemicMostHandle {
public:
    CtemicMostHandle();
    virtual void vf0();

private:
    int m_4;
};

class CSyncSourceResourceInfoBase {
public:
    CSyncSourceResourceInfoBase();
    virtual void vf0();

private:
    int m_4;
};

class CMostBase1 {
public:
    CMostBase1();
    virtual void vf0();
};

class CMostConfigManagerLocalObject : public CMostBase1 {
public:
    CMostConfigManagerLocalObject();
    virtual void vf0();
};

class CMostBase2 {
public:
    CMostBase2();
    virtual void vf0();
};

class CObjectThreadLocal : public CMostBase2 {
public:
    CObjectThreadLocal();
    virtual void vf0();
};

class CMostBase3 {
public:
    CMostBase3();
    virtual void vf0();
};

class CMostConfigManagerLocalObject2 : public CMostBase3 {
public:
    CMostConfigManagerLocalObject2();
    virtual void vf0();
};

class CMostBase4 {
public:
    CMostBase4();
    virtual void vf0();
};

class CMostConfigManagerLocalObject_2 : public CMostBase4 {
public:
    CMostConfigManagerLocalObject_2();
    virtual void vf0();
};
CHBMMIStorage::CHBMMIStorage() : m_4(1)
{
}

CHBTextData::CHBTextData()
{
}

CHBBrokerListener::CHBBrokerListener() : m_4(1)
{
}

CtemicMostHandle::CtemicMostHandle() : m_4(0)
{
}

CSyncSourceResourceInfoBase::CSyncSourceResourceInfoBase() : m_4(1)
{
}

CMostConfigManagerLocalObject::CMostConfigManagerLocalObject()
{
}

CObjectThreadLocal::CObjectThreadLocal()
{
}

CMostConfigManagerLocalObject2::CMostConfigManagerLocalObject2()
{
}

CMostConfigManagerLocalObject_2::CMostConfigManagerLocalObject_2()
{
}
