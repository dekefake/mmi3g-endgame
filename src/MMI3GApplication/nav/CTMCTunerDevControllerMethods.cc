/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSDTPRingEvent;

class CTMCTunerDevController {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5(const CSDTPRingEvent &event) = 0;
    void onRingData(const CSDTPRingEvent &event) __asm__("FUN_081b3ebc");
    void sendStations() __asm__("FUN_081b4a78");
    void requestStations() __asm__("FUN_081b4c30");
};

void CTMCTunerDevController::onRingData(const CSDTPRingEvent &event)
{
    v5(event);
}

void CTMCTunerDevController::requestStations()
{
    sendStations();
}
