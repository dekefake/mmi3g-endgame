/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CSmsJobListC2Ev=0x08967e40 _ZN16CSmsNameResolverC1EP26CSmsPresentationController=0x08969fb0 _ZN15CSmsGenJobQueueC1Ev=0x0896e750 _ZN25CSPHAddressbookClientBaseC2EPKv=0x09122888 _ZTV16CSmsNameResolver=0x096edc38 */
#include "CHBTrace.h"

#pragma interface

class CSmsPresentationController;

class CSPHAddressbookClientBase {
public:
    CSPHAddressbookClientBase(const void *);
    CSPHAddressbookClientBase();
    virtual void v0();
    void request(int, bool) __asm__("FUN_09122a70");

    int m_pad[3];
};

class CSmsNameResolverData {
public:
    virtual void v0();
};

class CSmsNameResolver : public CSPHAddressbookClientBase, public CSmsNameResolverData {
public:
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
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    CSmsNameResolver(CSmsPresentationController *smsPresentationController);
    int m_pad[2];
    CSmsPresentationController *m_smsPresentationController;
};

class CSmsJobList {
public:
    CSmsJobList();

    int m_pad[3];
};

class CSmsGenJobQueue : public CSmsJobList {
public:
    CSmsGenJobQueue();

    int m_value;
};

extern const char sAddressbookPresCtrl[] __asm__("d_096edd54");
extern const CHBTraceInfo traceCSmsPresCntrlAddrbookClient __asm__("d_09d058f8");
extern const CHBTraceInfo traceCSmsGenJobQueue __asm__("d_09d05c34");

void resize(CSmsGenJobQueue *, int, const int &) __asm__("FUN_0896e6e4");

CSmsNameResolver::CSmsNameResolver(CSmsPresentationController *smsPresentationController)
    : CSPHAddressbookClientBase(sAddressbookPresCtrl)
{
    m_smsPresentationController = smsPresentationController;
    CHBTrace trace(&traceCSmsPresCntrlAddrbookClient);
    request(0x80000007, 1);
}

CSmsGenJobQueue::CSmsGenJobQueue()
{
    CHBTrace trace(&traceCSmsGenJobQueue);
    int value = 0;
    resize(this, 0, value);
    m_value = 0;
}
