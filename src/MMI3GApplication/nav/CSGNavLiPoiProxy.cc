/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGNavLiPoiRequestData {
    void set576(const int &value) { m_576 = value; }
    void set756(const int &value) { m_756 = value; }
    void set804(const int &value) { m_804 = value; }
    int m_0[144];
    int m_576;
    int m_580[44];
    int m_756;
    int m_760[11];
    int m_804;
};

struct CSGNavLiPoiRequest : public CHBRequestMessage {
    CSGNavLiPoiRequestData &data() { return m_data; }

    CSGNavLiPoiRequestData m_data;
};

class CSGNavLiPoiProxy : public CHBRequestProxy {
public:
    void requestETC_SetDemoMode(int value) __asm__("FUN_08175cb4");
    void requestOnOff_ResumeGuidance(int value) __asm__("FUN_08176344");
    void requestRG_Detour_Set(int value) __asm__("FUN_08176bcc");

private:
    CSGNavLiPoiRequest *createMessage(int kind) __asm__("FUN_081755c0");
};

void CSGNavLiPoiProxy::requestETC_SetDemoMode(int value)
{
    CSGNavLiPoiRequest *message = createMessage(16);
    message->data().set576(value);
    post(message);
}

void CSGNavLiPoiProxy::requestOnOff_ResumeGuidance(int value)
{
    CSGNavLiPoiRequest *message = createMessage(65);
    message->data().set756(value);
    post(message);
}

void CSGNavLiPoiProxy::requestRG_Detour_Set(int value)
{
    CSGNavLiPoiRequest *message = createMessage(58);
    message->data().set804(value);
    post(message);
}
