/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CNavLocationD1Ev=0x080ff20c _ZN16CGMapNameManagerD1Ev=0x09288f40 _ZN19CGMapNameCollisionsD1Ev=0x092a0c8c _ZN7CHBListI21SGMapSelectionRequestED1Ev=0x09286870 _ZN7CHBListIP20CGMapSelectionLookupED1Ev=0x09286848 _ZN7CHBListIP9CGMapNameED1Ev=0x0805f374 _ZN8CHBMutexD1Ev=0x080847ec _ZTV16CGMapNameManager=0x099fe728 */
#pragma interface
#include "CHBList.h"

class CGMapName;
class CGMapNameDrawContext;
class CGMapSelectionLookup;

class CGMapSelectionListener {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
};

class CGMapNameManagerBase1 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGMapNameManagerBase2 {
public:
    virtual void vf00();
};

class CGMapNameManagerBase3 {
public:
    virtual void vf00();
};

class CGMapNameCollisions {
public:
    ~CGMapNameCollisions();

    int m_0[202];
};

class CHBMutex {
public:
    ~CHBMutex();

    int m_0[2];
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0[8];
};

struct SGMapSelectionRequest {
    int m_0[5];
};

template <> CHBList<CGMapSelectionLookup *>::~CHBList();
template <> CHBList<CGMapName *>::~CHBList();
template <> CHBList<SGMapSelectionRequest>::~CHBList();

class CGMapNameManager : public CGMapSelectionListener, public CGMapNameManagerBase1, public CGMapNameManagerBase2, public CGMapNameManagerBase3 {
public:
    ~CGMapNameManager();
    void releaseNames(CGMapNameDrawContext *context) __asm__("FUN_09286728");
    void clearNames() __asm__("FUN_09286b60");

private:
    int m_16[92];
    CGMapNameCollisions m_collisions;
    CHBMutex m_mutex;
    int m_1200[6];
    CGMapSelectionListener *m_listener;
    int m_1228[3];
    CNavLocation m_1240;
    int m_1272[15];
    CGMapNameDrawContext *m_device;
    int m_1336[26];
    CHBList<CGMapSelectionLookup *> m_lookups;
    int m_1456[14];
    CHBList<CGMapName *> m_items;
    int m_textServer;
    int m_1532[6];
    CHBList<SGMapSelectionRequest> m_requests;
};

CGMapNameManager::~CGMapNameManager()
{
    releaseNames(m_device);
    clearNames();
    m_listener = 0;
    m_textServer = 0;
}
