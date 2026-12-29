/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20SPHDisplayManagement=0x096a1d70 _ZN9CHBObjectD2Ev=0x080753b4 _ZN25CSPHDisplayManagementStubD2Ev=0x0917a528 _ZN24CSPHSplashscreenCtrlStubD2Ev=0x088d3730 _ZN31CSPHDisplayMgmtInternalCtrlStubD2Ev=0x088d26bc _ZN30CSGDisplayManagementClientBaseD2Ev=0x09081330 _ZN18CPersistenceClientD2Ev=0x0871a394 _ZN20SPHDisplayManagementD0Ev=0x088cd0cc _ZN20SPHDisplayManagementD1Ev=0x088ccf68 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 .LC0=0x096a2180 */
#include "CHBTrace.h"

#pragma interface

class CHBObject
{
public:
    virtual ~CHBObject();
    int m_4[4];
};

class CSPHDisplayManagementStub
{
public:
    virtual ~CSPHDisplayManagementStub();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    int m_4[26];
};

class CSPHSplashscreenCtrlStub
{
public:
    virtual ~CSPHSplashscreenCtrlStub();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    int m_4[26];
};

class CSPHDisplayMgmtInternalCtrlStub
{
public:
    virtual ~CSPHDisplayMgmtInternalCtrlStub();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    int m_4[26];
};

class CSGDisplayManagementClientBase
{
public:
    virtual ~CSGDisplayManagementClientBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    int m_4[3];
    void request(int attribute, int value) __asm__("FUN_090814ac");
};

class CDisplayStateListener
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    int m_4[2];
};

class CPersistenceClient
{
public:
    virtual ~CPersistenceClient();
    int m_4[3];
};

class CSPHPersistenceClientBaseBroker
{
public:
    void cancel(int id, CPersistenceClient *client) __asm__("FUN_08719604");
};

void releasePersistenceProxy(const char *name) __asm__("FUN_08719578");
extern const CHBTraceInfo traceDisplayManagement __asm__("d_09d017ac");

class SPHDisplayManagement : public CHBObject,
                             public CSPHDisplayManagementStub,
                             public CSPHSplashscreenCtrlStub,
                             public CSPHDisplayMgmtInternalCtrlStub,
                             public CSGDisplayManagementClientBase,
                             public CDisplayStateListener,
                             public CPersistenceClient
{
public:
    virtual ~SPHDisplayManagement();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    CSPHPersistenceClientBaseBroker *m_broker;
};

SPHDisplayManagement::~SPHDisplayManagement()
{
    CHBTrace trace(&traceDisplayManagement);
    SPHDisplayManagement *self = this;
    m_broker->cancel(-2147483647, self);
    releasePersistenceProxy("PersistencePresCtrl");
    request(-2147483645, 0);
}
