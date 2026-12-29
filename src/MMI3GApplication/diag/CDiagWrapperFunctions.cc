/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

#pragma interface

class CDiagConfigEntry;
class CRBDiagExecInfo;

class CDiagConfigMap {
public:
    void insert(CHBString &string, CDiagConfigEntry *diagConfigEntry) __asm__("FUN_08fdac7c");
};

class CRBDiagBlockTable {
public:
    void append(const int *) __asm__("FUN_093a5d3c");
};

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
};

class CRBDiagAsyncSection {
public:
    int remove(int) __asm__("FUN_093aca1c");

    int m_pad[17];
    CHBTimer *m_timer;
};

class CDiagParameters {
public:
    virtual void v0();
    virtual void v1();
    virtual CDiagParameters *v2();
    CDiagParameters &operator=(CDiagParameters &) __asm__("FUN_08fd48cc");
};

class CRBDiagMessageInfo {
public:
    int setParams(CRBDiagExecInfo *, CDiagParameters *diagParameters, CDiagParameters *&) __asm__("FUN_093b1188");

    int m_pad[51];
    CDiagParameters m_diagParameters;
};

class CDiagWrapperData {
public:
    int m_pad;
    int m_value;
};

class CRBDiagInputData {
public:
    int m_pad;
    CRBDiagBlockTable m_rbDiagBlockTable;
};

class CRBDiagDebug {
public:
    int get(CDiagParameters *diagParameters, CDiagParameters *&value) __asm__("FUN_093b6814");
};

int handle2(const int *, const int &, const int &) __asm__("FUN_08075280");
int handle(const int *, const int &) __asm__("FUN_08fd7d04");
int handle3(CDiagConfigMap *, CHBString *, CDiagConfigEntry *const &) __asm__("FUN_08fdac40");
int set(CDiagWrapperData *diagWrapperData, int value, int value2) __asm__("FUN_08fd7d40");
void append(CRBDiagInputData *rbDiagInputData, int value) __asm__("FUN_093a5d58");
int stop(CRBDiagAsyncSection *rbDiagAsyncSection) __asm__("FUN_093acd00");

int set(CDiagWrapperData *diagWrapperData, int value, int value2)
{
    handle(&diagWrapperData->m_value, value);
    return handle2(&diagWrapperData->m_value, value, value2);
}

void CDiagConfigMap::insert(CHBString &string, CDiagConfigEntry *diagConfigEntry)
{
    handle3(this, &string, diagConfigEntry);
}

void append(CRBDiagInputData *rbDiagInputData, int value)
{
    rbDiagInputData->m_rbDiagBlockTable.append(&value);
}

int stop(CRBDiagAsyncSection *rbDiagAsyncSection)
{
    rbDiagAsyncSection->m_timer->stop();
    rbDiagAsyncSection->remove(0);
    return 1;
}

int CRBDiagMessageInfo::setParams(CRBDiagExecInfo *, CDiagParameters *diagParameters, CDiagParameters *&)
{
    if (diagParameters)
        m_diagParameters = *diagParameters;
    return 1;
}

int CRBDiagDebug::get(CDiagParameters *diagParameters, CDiagParameters *&value)
{
    if (diagParameters)
        value = diagParameters->v2();
    return 1;
}
