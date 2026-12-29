/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CSuppServicesFSM {
public:
    void trigger(int value) __asm__("FUN_09219f44");
};

class CSuppServicesFSMListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();

    CSuppServicesFSM *m_suppServicesFSM;
};

CSuppServicesFSMListener *handle(const int &) __asm__("FUN_09219f0c");

void CSuppServicesFSM::trigger(int value)
{
    CSuppServicesFSMListener *suppServicesFSMListener = handle(value);
    if (suppServicesFSMListener) {
        suppServicesFSMListener->m_suppServicesFSM = this;
        suppServicesFSMListener->v3();
    }
}
