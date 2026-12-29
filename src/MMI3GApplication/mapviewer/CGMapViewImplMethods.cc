/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CGMapViewImpl {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1c() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual void vf2c() = 0;
    virtual void vf30() = 0;
    virtual void vf34() = 0;
    virtual void vf38() = 0;
    virtual void vf3c() = 0;
    virtual void vf40() = 0;
    virtual void vf44() = 0;
    void vf1c4() __asm__("FUN_08d3f034");
    void vf134() __asm__("FUN_08d3ff44");
};

class CNavDeviceAnswerIgnorer {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_08d4028c");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char mapViewImplFile[] __asm__("s_098349e0");

void CGMapViewImpl::vf1c4()
{
    vf44();
}

void CGMapViewImpl::vf134()
{
    hbAssertFailed(2723, mapViewImplFile);
}

void CNavDeviceAnswerIgnorer::count(const CNavStatisticsEvent *event)
{
}
