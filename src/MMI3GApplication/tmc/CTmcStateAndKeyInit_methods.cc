/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CScoutWayStreamBaseC1Ev=0x08258578 _ZTV19CScoutWayStreamBase=0x0942ce20 */
#pragma interface

class CScoutWayStreamBase {
public:
    CScoutWayStreamBase();
    virtual void vf00();
    int resize() __asm__("FUN_082584c8");

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    char m_unused24[256];
    int m_280;
    int m_284;
};

class SData {
public:
    int m_0;
};

class CTmcTableQueue {
public:
    void removeExpired() __asm__("FUN_0825a168");
};

class SData2 {
public:
    char m_unused0[80];
    int m_80;
    int m_84;
};

int tmcNextListMapping(int, SData *, int) __asm__("FUN_082565a4");
int tmcFirstListMapping(int list, SData *index, int mapping) __asm__("FUN_082565e0");
void tmcRemoveNewMessages(CTmcTableQueue *) __asm__("FUN_0825a1e0");
int tmcRemoveActiveMessages(CTmcTableQueue *) __asm__("FUN_0825a24c");
int stepBTmc_5(CTmcTableQueue *tmcTableQueue) __asm__("FUN_0825a324");
int openJobs(SData2 *, int) __asm__("FUN_0825d33c");
void tmcInitialiseSelection(SData2 *selection) __asm__("FUN_0825d3bc");
bool tmcSendSources(int, int) __asm__("FUN_0825d910");
bool tmcSelectedStates(int selection) __asm__("FUN_0825dd2c");

int tmcFirstListMapping(int list, SData *index, int mapping)
{
    index->m_0 = 0;
    return tmcNextListMapping(list, index, mapping);
}

CScoutWayStreamBase::CScoutWayStreamBase()
    : m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_280(0), m_284(0)
{
    resize();
}

int stepBTmc_5(CTmcTableQueue *tmcTableQueue)
{
    tmcTableQueue->removeExpired();
    tmcRemoveNewMessages(tmcTableQueue);
    return tmcRemoveActiveMessages(tmcTableQueue);
}

void tmcInitialiseSelection(SData2 *selection)
{
    selection->m_80 = 0;
    selection->m_84 = 0;
    openJobs(selection, 0);
}

bool tmcSelectedStates(int selection)
{
    return tmcSendSources(selection, 0);
}
