/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CGMapPositionInfos;

class CObjAccCallbacks {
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
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97(CGMapPositionInfos *);
    void resumeRequest(int) __asm__("FUN_0806f7f0");
};

class CGMapViewImpl : public CObjAccCallbacks {
public:
    void setVisible(int set2) __asm__("FUN_08d3f76c");
    void responseInfoForSelectedPOI(int value, CGMapPositionInfos *mapPositionInfos) __asm__("FUN_08d4545c");
};

extern const CHBTraceInfo traceResponseInfoForSelectedPOI __asm__("d_09d0ed10");
extern const CHBTraceInfo traceSetVisible __asm__("d_09d0ed7c");
extern const char sNotifyListenersMapSet[] __asm__("s_09834fe8");

void set(CGMapViewImpl *, int) __asm__("FUN_08d2a59c");
void traceInfos(void *, CGMapPositionInfos &) __asm__("FUN_08d452e4");

void CGMapViewImpl::setVisible(int set2)
{
    CHBTrace trace(&traceSetVisible);
    trace.info(sNotifyListenersMapSet, set2);
    set(this, set2);
}

void CGMapViewImpl::responseInfoForSelectedPOI(int value, CGMapPositionInfos *mapPositionInfos)
{
    CHBTrace trace(&traceResponseInfoForSelectedPOI);
    traceInfos(this, *mapPositionInfos);
    resumeRequest(value);
    v97(mapPositionInfos);
}
