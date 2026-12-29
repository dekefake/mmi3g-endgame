/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSyncSinkEntryD1Ev=0x09037276 _ZN14SJobIndexEntryD1Ev=0x090468ba _ZN14SMostListItem1D1Ev=0x0874b416 _ZN14SMostListItem2D1Ev=0x0874bc06 _ZN14SPriorityEntryD1Ev=0x0874a786 _ZN21SResourceManagerEntryD1Ev=0x09046896 _ZN22CLogDevControllerEntryD1Ev=0x09038b6a _ZN22SRPMTimerListenerEntryD1Ev=0x0904aed6 _ZN7CHBListI14CSyncSinkEntryED1Ev=0x09037298 _ZN7CHBListI14SJobIndexEntryED1Ev=0x0904699c _ZN7CHBListI14SMostListItem1ED1Ev=0x09033ffc _ZN7CHBListI14SMostListItem2ED1Ev=0x0903cfa8 _ZN7CHBListI14SPriorityEntryED1Ev=0x090436fc _ZN7CHBListI21SResourceManagerEntryED1Ev=0x090469f4 _ZN7CHBListI22CLogDevControllerEntryED1Ev=0x09038b78 _ZN7CHBListI22SRPMTimerListenerEntryED1Ev=0x0904aee4 _ZdaPv=0x0807e79c */
#include "CHBSortedList.h"

struct SMostListItem1 {
    ~SMostListItem1();

    int m_0[3];
};
template CHBList<SMostListItem1>::~CHBList();

struct CSyncSinkEntry {
    ~CSyncSinkEntry();

    int m_0[2];
};
template CHBList<CSyncSinkEntry>::~CHBList();

struct SMostListItem2 {
    ~SMostListItem2();

    int m_0[2];
};
template CHBList<SMostListItem2>::~CHBList();

struct SPriorityEntry {
    ~SPriorityEntry();

    int m_0[2];
};
template CHBList<SPriorityEntry>::~CHBList();

struct CLogDevControllerEntry {
    ~CLogDevControllerEntry();

    int m_0[2];
};
template CHBList<CLogDevControllerEntry>::~CHBList();

struct SJobIndexEntry {
    ~SJobIndexEntry();

    int m_0[2];
};
template CHBList<SJobIndexEntry>::~CHBList();

struct SResourceManagerEntry {
    ~SResourceManagerEntry();

    int m_0[2];
};
template CHBList<SResourceManagerEntry>::~CHBList();

struct SRPMTimerListenerEntry {
    ~SRPMTimerListenerEntry();

    int m_0[2];
};
template CHBList<SRPMTimerListenerEntry>::~CHBList();
