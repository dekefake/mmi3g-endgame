/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo traceDetailInfo __asm__("d_09cf8d48");
extern const char s_detailInfo[] __asm__("s_095f721c");

class CDVDPlayerStub {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62();
    virtual void responseDetailInfo(const void *info);
};

struct CDVDPlayerState {
    char m_pad[312];
    int m_312;
};

class CDVDPlayerPresCtrl {
public:
    void requestDetailInfo(const long long &entryId) __asm__("FUN_08790408");

    int m_0;
    int m_4;
    CDVDPlayerStub *m_stub;
    int m_12;
    CDVDPlayerState *m_state;
    char m_pad20[1948];
    int m_1968;
};

void CDVDPlayerPresCtrl::requestDetailInfo(const long long &entryId)
{
    CHBTrace trace(&traceDetailInfo);
    trace.info(s_detailInfo, entryId);
    if (m_state->m_312 == 2)
        m_stub->responseDetailInfo(&m_1968);
}
