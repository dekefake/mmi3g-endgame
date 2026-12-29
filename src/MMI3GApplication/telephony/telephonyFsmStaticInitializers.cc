/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo s_SuppServicesFSMEntryExitTrace __asm__("d_09d834b8");
extern const char s_SuppServicesFSMEntryExitTraceName[] __asm__("s_099e429c");
extern CHBTraceInfo s_SuppServicesFSMEntryExitTrace2 __asm__("d_09d834ac");
extern const char s_SuppServicesFSMEntryExitTrace2Name[] __asm__("s_099e42e4");
void initializeSuppServicesFSMEntryExitStatics(int initialize, int priority) __asm__("FUN_0921a4dc");

void initializeSuppServicesFSMEntryExitStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_SuppServicesFSMEntryExitTrace, s_SuppServicesFSMEntryExitTraceName);
    if (int c = g)
        construct(s_SuppServicesFSMEntryExitTrace2, s_SuppServicesFSMEntryExitTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_SuppServicesFSMEntryExitTrace2);
    if (int c = g)
        destroy(s_SuppServicesFSMEntryExitTrace);
}

extern CHBTraceInfo s_CallListFSMEntryExitTrace __asm__("d_09d834d4");
extern const char s_CallListFSMEntryExitTraceName[] __asm__("s_099e4d58");
extern CHBTraceInfo s_CallListFSMEntryExitTrace2 __asm__("d_09d834c8");
extern const char s_CallListFSMEntryExitTrace2Name[] __asm__("s_099e4d98");
void initializeCallListFSMEntryExitStatics(int initialize, int priority) __asm__("FUN_0921d258");

void initializeCallListFSMEntryExitStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CallListFSMEntryExitTrace, s_CallListFSMEntryExitTraceName);
    if (int c = g)
        construct(s_CallListFSMEntryExitTrace2, s_CallListFSMEntryExitTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CallListFSMEntryExitTrace2);
    if (int c = g)
        destroy(s_CallListFSMEntryExitTrace);
}

extern CHBTraceInfo s_PhonebookDownloadCtrlFSMEntryExitTrace __asm__("d_09d834f0");
extern const char s_PhonebookDownloadCtrlFSMEntryExitTraceName[] __asm__("s_099e5894");
extern CHBTraceInfo s_PhonebookDownloadCtrlFSMEntryExitTrace2 __asm__("d_09d834e4");
extern const char s_PhonebookDownloadCtrlFSMEntryExitTrace2Name[] __asm__("s_099e58e0");
void initializePhonebookDownloadCtrlFSMEntryExitStatics(int initialize, int priority) __asm__("FUN_09221788");

void initializePhonebookDownloadCtrlFSMEntryExitStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_PhonebookDownloadCtrlFSMEntryExitTrace, s_PhonebookDownloadCtrlFSMEntryExitTraceName);
    if (int c = g)
        construct(s_PhonebookDownloadCtrlFSMEntryExitTrace2, s_PhonebookDownloadCtrlFSMEntryExitTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_PhonebookDownloadCtrlFSMEntryExitTrace2);
    if (int c = g)
        destroy(s_PhonebookDownloadCtrlFSMEntryExitTrace);
}

extern CHBTraceInfo s_TelephonyFSMEntryExitTrace __asm__("d_09d8350c");
extern const char s_TelephonyFSMEntryExitTraceName[] __asm__("s_099e6fc8");
extern CHBTraceInfo s_TelephonyFSMEntryExitTrace2 __asm__("d_09d83500");
extern const char s_TelephonyFSMEntryExitTrace2Name[] __asm__("s_099e7008");
void initializeTelephonyFSMEntryExitStatics(int initialize, int priority) __asm__("FUN_09228fa0");

void initializeTelephonyFSMEntryExitStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_TelephonyFSMEntryExitTrace, s_TelephonyFSMEntryExitTraceName);
    if (int c = g)
        construct(s_TelephonyFSMEntryExitTrace2, s_TelephonyFSMEntryExitTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_TelephonyFSMEntryExitTrace2);
    if (int c = g)
        destroy(s_TelephonyFSMEntryExitTrace);
}
