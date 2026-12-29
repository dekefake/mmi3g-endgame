/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CASWDLBthsUpdateListener;

class CASWDLBthsUpdate {
public:
    int handle(int, int, int value) __asm__("FUN_08fbbc40");
    int handle2(int, int value) __asm__("FUN_08fbbc66");
    int update() __asm__("FUN_08fbbce8");
    int handle3(int value) __asm__("FUN_08fbbd1e");
    int update2() __asm__("FUN_08fbbd46");
    int update3() __asm__("FUN_08fbbd6c");
    int handle4(int value) __asm__("FUN_08fbbdc2");
    int handle5(int value) __asm__("FUN_08fbbdec");
    int handle6(int value) __asm__("FUN_08fbbe46");
    int update4() __asm__("FUN_08fbbf76");
    int handle7(int value) __asm__("FUN_08fbbf9c");
    int handle8(int value) __asm__("FUN_08fbbff0");
    int update5() __asm__("FUN_08fbc0c0");
    int handle9(int value) __asm__("FUN_08fbc10e");
    int handle10(int value) __asm__("FUN_08fbc138");
    int handle11(int value) __asm__("FUN_08fbc198");
    int handle12(int, int, int value) __asm__("FUN_08fbc1c8");
    int handle13(int value) __asm__("FUN_08fbc1f0");
    int update6() __asm__("FUN_08fbc21a");
    int handle14(int value) __asm__("FUN_08fbc2ac");
    int handle15(int, int, int, int, int value) __asm__("FUN_08fbc33e");
    int handle16(int, int, int value) __asm__("FUN_08fbc368");
    int handle17(int, int, int value) __asm__("FUN_08fbc440");
    int handle18(int, int, int value) __asm__("FUN_08fbc494");
    int handle19(int, int, int value) __asm__("FUN_08fbc5c4");
    int handle20(int, int, int value) __asm__("FUN_08fbc5ee");
    int handle21(int, int, int, int value) __asm__("FUN_08fbc72a");
    int handle22(int, int, int value) __asm__("FUN_08fbc7c8");
    int handle23(int, int, int, int value) __asm__("FUN_08fbc828");
    int handle24(int, int, int, int value) __asm__("FUN_08fbcb14");
    int handle25(int, int, int value) __asm__("FUN_08fbcb3e");

    int m_pad[6];
    int m_value;
    int m_pad2;
    CASWDLBthsUpdateListener *m_swdlBthsUpdateListener;
};

class CASWDLBthsUpdateListener {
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
    virtual int v14(int, int);
    virtual int v15(int, int);
    virtual void v16();
    virtual int v17(int, int);
    virtual void v18();
    virtual int v19(const char *, int, int);
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual int v23(const char *, int, int);
    virtual void v24();
    virtual int v25(int, int);
    virtual int v26(int, int, int);
    virtual void v27();
    virtual int v28(int);
    virtual int v29(int, int, int);
    virtual int v30(int, int, int);
    virtual int v31(int);
    virtual int v32(int, int);
    virtual void v33();
    virtual int v34(int, int, int);
    virtual int v35(int);
    virtual void v36();
    virtual void v37();
    virtual int v38(int);
    virtual int v39(int);
    virtual int v40(int, int, int);
    virtual int v41(int);
    virtual void v42();
    virtual int v43(int, int);
    virtual void v44();
    virtual void v45();
    virtual int v46(int, int);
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
    virtual int v72(int, int);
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
    virtual int v88(int, int);
    virtual void v89();
    virtual void v90();
    virtual int v91(int, int);
    virtual int v92(int, int);
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual int v131(int, int);
    virtual void v132();
    virtual void v133();
    virtual int v134(int, int);
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual int v140(int, int);
    virtual void v141();
    virtual void v142();
    virtual int v143(int, int);
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual int v147(int, int);
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual int v153(int, int);
};

extern const char s1234[] __asm__("s_09952ee4");

int CASWDLBthsUpdate::handle(int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v15(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle2(int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v26(255, 2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::update()
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v28(2);
    }
    return 1;
}

int CASWDLBthsUpdate::handle3(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v32(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::update2()
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v38(2);
    }
    return 1;
}

int CASWDLBthsUpdate::update3()
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v35(2);
    }
    return 1;
}

int CASWDLBthsUpdate::handle4(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v34(0, 2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle5(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v29(5, 2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle6(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v40(0, 2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::update4()
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v41(2);
    }
    return 1;
}

int CASWDLBthsUpdate::handle7(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v43(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle8(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v46(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::update5()
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v39(2);
    }
    return 1;
}

int CASWDLBthsUpdate::handle9(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v17(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle10(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v19(s1234, 2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle11(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v23(s1234, 2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle12(int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v25(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle13(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v30(99, 2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::update6()
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v31(2);
    }
    return 1;
}

int CASWDLBthsUpdate::handle14(int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v14(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle15(int, int, int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v140(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle16(int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v143(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle17(int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v147(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle18(int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v153(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle19(int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v72(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle20(int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v72(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle21(int, int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v92(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle22(int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v88(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle23(int, int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v91(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle24(int, int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v131(2, value);
    }
    return 1;
}

int CASWDLBthsUpdate::handle25(int, int, int value)
{
    if (m_value) {
        CASWDLBthsUpdateListener *swdlBthsUpdateListener = m_swdlBthsUpdateListener;
        if (swdlBthsUpdateListener)
            swdlBthsUpdateListener->v134(2, value);
    }
    return 1;
}
