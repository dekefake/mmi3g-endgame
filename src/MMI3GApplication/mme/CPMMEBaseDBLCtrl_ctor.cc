/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z14lookupMmeProxyPKc=0x08465ab4 _Z20lookupMedialistProxyPKc=0x0918d630 _ZN13CDSyncSubCtrlC2Ev=0x0878a3f0 _ZN14CMmeQueryStateC1Ev=0x087d1f10 _ZN15CMedialistProxy16requestAttributeEjP33CSPHMedialistNotificationListener=0x0918d6a4 _ZN15CMmeDvdListenerC2Ev=0x08456734 _ZN16CMmeQueryEntriesC1Ev=0x087d3028 _ZN16CPMMEBaseDBLCtrlC1EP19CPMMEPlayerPresCtrlP13CPMMEDatabase=0x087d304c _ZN33CSPHMedialistNotificationListenerC2Ev=0x0918de14 _ZTV16CPMMEBaseDBLCtrl=0x09627e28 _ZTV17CMmeQueryListener=0x09930108 */
#pragma interface

class CMmeProxy;
class CPMMEPlayerPresCtrl;
class CPMMEDatabase;

class CDSyncSubCtrl {
public:
    CDSyncSubCtrl();
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
};

class CMmeDvdListener {
public:
    CMmeDvdListener();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();

private:
    int m_4[3];
};

class CMmeQueryListener {
public:
    CMmeQueryListener() {}
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
};

class CSPHMedialistNotificationListener {
public:
    CSPHMedialistNotificationListener();
    virtual void onMedialist();

private:
    int m_4[3];
};

class CMedialistProxy {
public:
    void requestAttribute(unsigned attribute, CSPHMedialistNotificationListener *listener);
};

CMmeProxy *lookupMmeProxy(const char *name);
CMedialistProxy *lookupMedialistProxy(const char *name);

extern const char mmeDevCtrlName[] __asm__("s_096282e0");
extern const char medialistName[] __asm__("s_096282ec");

class CMmeQueryState {
public:
    CMmeQueryState();

private:
    int m_0[46];
};

class CMmeQueryEntries {
public:
    CMmeQueryEntries();

private:
    int m_0[26];
};

class CPMMEBaseDBLCtrl : public CDSyncSubCtrl, public CMmeDvdListener, public CMmeQueryListener, public CSPHMedialistNotificationListener {
public:
    CPMMEBaseDBLCtrl(CPMMEPlayerPresCtrl *presCtrl, CPMMEDatabase *database);

private:
    int m_40;
    CMmeProxy *m_mme;
    CMedialistProxy *m_medialist;
    CPMMEPlayerPresCtrl *m_presCtrl;
    CMmeQueryState m_state;
    int m_240;
    int m_244;
    int m_248;
    CMmeQueryEntries m_entries;
    CPMMEDatabase *m_database;
    int m_360;
    int m_364;
    int m_368;
    int m_372;
    int m_376;
    int m_380;
    int m_384;
    int m_388;
};

CPMMEBaseDBLCtrl::CPMMEBaseDBLCtrl(CPMMEPlayerPresCtrl *presCtrl, CPMMEDatabase *database)
    : m_40(0), m_mme(lookupMmeProxy(mmeDevCtrlName)), m_medialist(lookupMedialistProxy(medialistName)),
      m_presCtrl(presCtrl), m_240(0), m_244(0), m_248(0), m_database(database), m_360(0), m_364(0), m_368(0), m_372(0),
      m_376(0), m_380(0), m_384(0), m_388(0)
{
    m_medialist->requestAttribute(0xc0000000, this);
    m_medialist->requestAttribute(0xc0000001, this);
}
