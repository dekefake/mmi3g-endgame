/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CPIPodDiagBigB=0x09595008 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN14CPIPodDiagBigBC1ERK14CPIPodNamePair=0x085e5f68 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

#pragma interface

class CPIPodNamePair;

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual ~CHBWorkerThread();

    int m_4[10];
};

class CPIPodDiagBigB : public CHBWorkerThread {
public:
    CPIPodDiagBigB(const CPIPodNamePair &iPodNamePair);
    virtual ~CPIPodDiagBigB();

private:
    int m_44;
    CHBString m_48;
};

class CPIPodNamePair {
public:
    int m_0;
    int m_4;
    CHBString m_8;
};

CPIPodDiagBigB::CPIPodDiagBigB(const CPIPodNamePair &iPodNamePair)
{
    m_44 = iPodNamePair.m_0;
    m_48 = iPodNamePair.m_8;
}
