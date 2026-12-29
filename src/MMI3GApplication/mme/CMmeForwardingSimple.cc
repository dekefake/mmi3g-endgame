/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

class CFolderCountQuery;
class CGMmePlaybackImpl;
class CMediaDetectorEventReceiver;
class CMediaDetectorEventReceiverItem;
class CMediaDetectorEventReceiverMember;
class CMmeRipAttribute1;
class CMmeRipAttribute1Value;
class CMmeRipJob;
class CMmeRipJobValue;

class CMediaDetectorEventReceiverMember {
public:
    int doCheck() __asm__("FUN_084687a8");
};

class CMediaDetectorEventReceiverItem {
public:
    int m_0[4];
    char m_16;
    CMediaDetectorEventReceiverMember m_17;
};

class CMediaDetectorEventReceiver {
public:
    bool check() __asm__("FUN_083d0888");
};

class CGMmePlaybackImpl {
public:
    void metadata(const int &track, const int &metadata) __asm__("FUN_083fbde4");
    void metadataList(const int &track, const int &length, const int &metadata) __asm__("FUN_083fbc3c");
};

class CMmeRipAttribute1Value {
public:
    int m_0[2];
};

class CMmeRipAttribute1 {
public:
    CMmeRipAttribute1 &operator=(const CMmeRipAttribute1 &v) __asm__("FUN_0845ac78");

    CMmeRipAttribute1Value m_0;
    CMmeRipAttribute1Value m_8;
    CHBString m_16;
    int m_20;
};

class CMmeRipJobValue {
public:
    int m_0[2];
};

class CMmeRipJob {
public:
    CMmeRipJob &operator=(const CMmeRipJob &job) __asm__("FUN_0845d064");

    CMmeRipJobValue m_0;
    CMmeRipJobValue m_8;
    CHBString m_16;
    int m_20;
};

class CFolderCountQuery {
public:
    bool vf24() __asm__("FUN_087d794c");
    bool vf28() __asm__("FUN_087d797c");
    bool vf2c() __asm__("FUN_087d79bc");
    bool vf30() __asm__("FUN_087d79ec");
};

extern CMediaDetectorEventReceiverItem *s_mediaDetectorEventReceiverValue __asm__("d_09cd9fa8");
extern CHBTraceInfo traceFolderCountQuery4 __asm__("d_09cfa778");
extern CHBTraceInfo traceFolderCountQuery3 __asm__("d_09cfa784");
extern CHBTraceInfo traceFolderCountQuery2 __asm__("d_09cfa790");
extern CHBTraceInfo traceFolderCountQuery __asm__("d_09cfa79c");

bool CMediaDetectorEventReceiver::check()
{
    s_mediaDetectorEventReceiverValue->m_17.doCheck();
    return false;
}

void CGMmePlaybackImpl::metadata(const int &track, const int &metadata)
{
    metadataList(track, 1, metadata);
}

CMmeRipAttribute1 &CMmeRipAttribute1::operator=(const CMmeRipAttribute1 &v)
{
    m_0 = v.m_0;
    m_8 = v.m_8;
    m_16.operator=(v.m_16);
    m_20 = v.m_20;
    return *this;
}

CMmeRipJob &CMmeRipJob::operator=(const CMmeRipJob &job)
{
    m_0 = job.m_0;
    m_8 = job.m_8;
    m_16.operator=(job.m_16);
    m_20 = job.m_20;
    return *this;
}

bool CFolderCountQuery::vf24()
{
    CHBTrace trace(&traceFolderCountQuery);
    return false;
}

bool CFolderCountQuery::vf28()
{
    CHBTrace trace(&traceFolderCountQuery2);
    return false;
}

bool CFolderCountQuery::vf2c()
{
    CHBTrace trace(&traceFolderCountQuery3);
    return false;
}

bool CFolderCountQuery::vf30()
{
    CHBTrace trace(&traceFolderCountQuery4);
    return false;
}
