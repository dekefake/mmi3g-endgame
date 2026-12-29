/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGNavAppRequestData {
    void set1152(const int &value) { m_1152 = value; }
    void set1548(const int &value) { m_1548 = value; }
    int m_0[288];
    int m_1152;
    int m_1156[98];
    int m_1548;
};

struct CSGNavAppRequest : public CHBRequestMessage {
    CSGNavAppRequestData &data() { return m_data; }

    CSGNavAppRequestData m_data;
};

class CSGNavAppProxy : public CHBRequestProxy {
public:
    void requestRG_DeleteRoute(int value) __asm__("FUN_08106694");
    void requestRG_RestartRoute(int value) __asm__("FUN_081066cc");
    void requestRG_StartRoute(int value) __asm__("FUN_08106810");

private:
    CSGNavAppRequest *createMessage(int kind) __asm__("FUN_08105c90");
};

void CSGNavAppProxy::requestRG_DeleteRoute(int value)
{
    CSGNavAppRequest *message = createMessage(39);
    message->data().set1152(value);
    post(message);
}

void CSGNavAppProxy::requestRG_RestartRoute(int value)
{
    CSGNavAppRequest *message = createMessage(6);
    message->data().set1548(value);
    post(message);
}

void CSGNavAppProxy::requestRG_StartRoute(int value)
{
    CSGNavAppRequest *message = createMessage(38);
    message->data().set1152(value);
    post(message);
}
