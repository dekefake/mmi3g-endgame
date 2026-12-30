/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CBthsHmiCtrlListener;

class CBthsHmiCtrl {
public:
    int handle(int, int value) __asm__("FUN_08fbbb98");
    int update() __asm__("FUN_08fbbc92");
    int handle2(int value) __asm__("FUN_08fbbcbc");
    int handle3(int, int value) __asm__("FUN_08fbbfc4");
    int handle4(int value) __asm__("FUN_08fbc168");
    int update2() __asm__("FUN_08fbc4e6");
    int handle5(int, int, int value) __asm__("FUN_08fbc9f0");

    int m_pad[6];
    int m_value;
    int m_pad2;
    CBthsHmiCtrlListener *m_bthsHmiCtrlListener;
};

class CBthsHmiCtrlListener {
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
    virtual int v13(int, int, int);
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int v18(int);
    virtual void v19();
    virtual void v20();
    virtual int v21(const char *, int, int);
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual int v26(int, int);
    virtual int v27(int, int, int);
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
    virtual int v45(int, int, int);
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
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual int v106(int, int);
};

extern const char s1234[] __asm__("s_09952ee4");

int CBthsHmiCtrl::handle(int, int value)
{
    if (m_value) {
        CBthsHmiCtrlListener *bthsHmiCtrlListener = m_bthsHmiCtrlListener;
        if (bthsHmiCtrlListener)
            bthsHmiCtrlListener->v13(42, 1, value);
    }
    return 1;
}

int CBthsHmiCtrl::update()
{
    if (m_value) {
        CBthsHmiCtrlListener *bthsHmiCtrlListener = m_bthsHmiCtrlListener;
        if (bthsHmiCtrlListener)
            bthsHmiCtrlListener->v26(255, 2);
    }
    return 1;
}

int CBthsHmiCtrl::handle2(int value)
{
    if (m_value) {
        CBthsHmiCtrlListener *bthsHmiCtrlListener = m_bthsHmiCtrlListener;
        if (bthsHmiCtrlListener)
            bthsHmiCtrlListener->v27(255, 2, value);
    }
    return 1;
}

int CBthsHmiCtrl::handle3(int, int value)
{
    if (m_value) {
        CBthsHmiCtrlListener *bthsHmiCtrlListener = m_bthsHmiCtrlListener;
        if (bthsHmiCtrlListener)
            bthsHmiCtrlListener->v45(255, 2, value);
    }
    return 1;
}

int CBthsHmiCtrl::handle4(int value)
{
    if (m_value) {
        CBthsHmiCtrlListener *bthsHmiCtrlListener = m_bthsHmiCtrlListener;
        if (bthsHmiCtrlListener)
            bthsHmiCtrlListener->v21(s1234, 2, value);
    }
    return 1;
}

int CBthsHmiCtrl::update2()
{
    if (m_value) {
        CBthsHmiCtrlListener *bthsHmiCtrlListener = m_bthsHmiCtrlListener;
        if (bthsHmiCtrlListener)
            bthsHmiCtrlListener->v18(2);
    }
    return 1;
}

int CBthsHmiCtrl::handle5(int, int, int value)
{
    if (m_value) {
        CBthsHmiCtrlListener *bthsHmiCtrlListener = m_bthsHmiCtrlListener;
        if (bthsHmiCtrlListener)
            bthsHmiCtrlListener->v106(2, value);
    }
    return 1;
}
