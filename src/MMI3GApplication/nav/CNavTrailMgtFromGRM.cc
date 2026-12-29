/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CNavTrailIdD1Ev=0x08e59598 _ZN11CNavTrailIdC1EPKi=0x08e596b0 */
#include "CHBTrace.h"

#pragma interface

class CHBMessageAddress;
class CNavTrailId;
class CNavTrailMgtFromGRMData;
class SNavCoreMessage;

class CNavTrailMgtFromGRM {
public:
    void readTrailDelete(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081f5124");
    void readTrailVisibility(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081f5190");
    void readTrailStoreMetaInfo(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081f51fc");

    int m_pad;
    CNavTrailMgtFromGRMData *m_navTrailMgtFromGRMData;
};

class CNavTrailMgtFromGRMListener {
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
    virtual void v11(CHBMessageAddress *, CNavTrailId *);
    virtual void v12(CHBMessageAddress *, CNavTrailId *);
    virtual void v13(CHBMessageAddress *, CNavTrailId *);
};

class CNavTrailMgtFromGRMDataBase {
public:
    virtual void update();

    int m_pad[4];
};

class CNavTrailMgtFromGRMData : public CNavTrailMgtFromGRMDataBase, public CNavTrailMgtFromGRMListener {
public:
};

class CNavTrailId {
public:
    ~CNavTrailId();
    CNavTrailId(const int *);

    int m_pad[5];
};

class SNavCoreMessage {
public:
    int m_pad[5];
    int m_value;
};

extern const CHBTraceInfo traceReadHRITrailDelete __asm__("d_09a76b0c");
extern const CHBTraceInfo traceReadHRITrailVisibility __asm__("d_09a76b18");
extern const CHBTraceInfo traceReadHRITrailStoreMetaInfo __asm__("d_09a76b24");

void CNavTrailMgtFromGRM::readTrailDelete(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CHBTrace trace(&traceReadHRITrailDelete);
    CNavTrailId navTrailId(&navCoreMessage->m_value);
    CNavTrailMgtFromGRMData *navTrailMgtFromGRMData = m_navTrailMgtFromGRMData;
    navTrailMgtFromGRMData->v13(&messageAddress, &navTrailId);
}

void CNavTrailMgtFromGRM::readTrailVisibility(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CHBTrace trace(&traceReadHRITrailVisibility);
    CNavTrailId navTrailId(&navCoreMessage->m_value);
    CNavTrailMgtFromGRMData *navTrailMgtFromGRMData = m_navTrailMgtFromGRMData;
    navTrailMgtFromGRMData->v12(&messageAddress, &navTrailId);
}

void CNavTrailMgtFromGRM::readTrailStoreMetaInfo(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CHBTrace trace(&traceReadHRITrailStoreMetaInfo);
    CNavTrailId navTrailId(&navCoreMessage->m_value);
    CNavTrailMgtFromGRMData *navTrailMgtFromGRMData = m_navTrailMgtFromGRMData;
    navTrailMgtFromGRMData->v11(&messageAddress, &navTrailId);
}
