/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CHBMessageAddress;
class SNavCoreMessage;

class CSNCWPNavigationImplListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31(CHBMessageAddress *, const int *);
    virtual void v32(CHBMessageAddress *, const int *);
    virtual void v33();
    virtual void v34(CHBMessageAddress *);
};

class CSNCWPNavigationImplBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSNCWPNavigationImpl : public CSNCWPNavigationImplBase, public CSNCWPNavigationImplListener {
public:
    void readWPTrackpointDataClean(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081f5e54");
    void readWPTrackpointSetOperatingMode(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081f5ea8");
    void readWPWayPointCleanAttribute(SNavCoreMessage *, CHBMessageAddress &messageAddress) __asm__("FUN_081f5f80");
};

class SNavCoreMessage {
public:
    int m_pad[3];
    int m_value;
};

extern const CHBTraceInfo traceReadWPWayPointCleanAttribute __asm__("d_09a76bc4");
extern const CHBTraceInfo traceReadWPTrackpointSetOperatingMode __asm__("d_09a76bdc");
extern const CHBTraceInfo traceReadWPTrackpointDataClean __asm__("d_09a76be8");

void CSNCWPNavigationImpl::readWPTrackpointDataClean(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CHBTrace trace(&traceReadWPTrackpointDataClean);
    int value = navCoreMessage->m_value;
    v31(&messageAddress, &value);
}

void CSNCWPNavigationImpl::readWPTrackpointSetOperatingMode(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CHBTrace trace(&traceReadWPTrackpointSetOperatingMode);
    int value = navCoreMessage->m_value;
    v32(&messageAddress, &value);
}

void CSNCWPNavigationImpl::readWPWayPointCleanAttribute(SNavCoreMessage *, CHBMessageAddress &messageAddress)
{
    CHBTrace trace(&traceReadWPWayPointCleanAttribute);
    v34(&messageAddress);
}
