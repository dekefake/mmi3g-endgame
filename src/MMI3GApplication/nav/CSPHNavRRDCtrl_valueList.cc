/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 */
#pragma interface

#include "CHBString.h"

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

private:
    int m_data[4];
};

class CSPHNavRRDListener {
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
    virtual void v35(const CPersistenceIntArray &values);
};

class CSPHNavRRDCtrl {
public:
    void onValueList() __asm__("FUN_08592f28");

private:
    int isAnchorInThePOIList(const CHBString &anchor, int &index) __asm__("FUN_0859293c");
    void startCalculationFrom(int index) __asm__("FUN_08592f04");

    int m_0;
    CSPHNavRRDListener *m_listener;
    int m_8[6];
    int m_isWaiting;
    int m_36[22];
    CHBString m_anchor;
};

void CSPHNavRRDCtrl::onValueList()
{
    if (m_isWaiting) {
        m_isWaiting = 0;
        int index = 0;
        if (isAnchorInThePOIList(m_anchor, index))
            startCalculationFrom(index);
        else
            m_listener->v35(CPersistenceIntArray());
    }
}
