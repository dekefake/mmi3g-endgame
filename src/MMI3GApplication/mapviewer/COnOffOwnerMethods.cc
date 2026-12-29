/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;
class COnOffOwnerObject2Data;
class COnOffOwnerObject4Data;
class COnOffOwnerObjectData;

class CHBRootService {
public:
    void dispatch(const CNavStatisticsEvent *event) __asm__("FUN_08c73f96");
};

class COnOffOwner {
public:
    void doProcessDisconnected() __asm__("FUN_0806b238");
    void processDisconnected() __asm__("FUN_08c73e48");
    void vf24() __asm__("FUN_08c73e5c");
};

class COnOffOwnerObject {
public:
    void vf08() __asm__("FUN_08c74564");

    int m_0[4];
    COnOffOwnerObjectData *m_16;
};

class COnOffOwnerObject2 {
public:
    void vf08() __asm__("FUN_08c7454c");

    int m_0[4];
    COnOffOwnerObject2Data *m_16;
};

class COnOffOwnerObject2Data {
public:
    void vf08() __asm__("FUN_08c73f6a");
};

class COnOffOwnerObject3 {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_08c74534");

    int m_0[4];
    CHBRootService *m_16;
};

class COnOffOwnerObject4 {
public:
    void vf08() __asm__("FUN_08c7451c");

    int m_0[4];
    COnOffOwnerObject4Data *m_16;
};

class COnOffOwnerObject4Data {
public:
    void vf08() __asm__("FUN_08c73f80");
};

class COnOffOwnerObjectData {
public:
    void vf08() __asm__("FUN_08c73f54");
};

void hbExit(int code) __asm__("FUN_0806b224");

void COnOffOwner::processDisconnected()
{
    doProcessDisconnected();
}

void COnOffOwner::vf24()
{
    hbExit(-1);
}

void COnOffOwnerObject4::vf08()
{
    m_16->vf08();
}

void COnOffOwnerObject3::count(const CNavStatisticsEvent *event)
{
    m_16->dispatch(event);
}

void COnOffOwnerObject2::vf08()
{
    m_16->vf08();
}

void COnOffOwnerObject::vf08()
{
    m_16->vf08();
}
