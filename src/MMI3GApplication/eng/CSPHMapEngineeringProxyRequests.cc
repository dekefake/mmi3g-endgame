/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHMapEngineeringRequestData {
    void set4(const short &value) { m_4 = value; }
    void set2(const short &value) { m_2 = value; }
    void set0(const short &value) { m_0 = value; }
    short m_0;
    short m_2;
    short m_4;
};

struct CSPHMapEngineeringRequest : public CHBRequestMessage {
    CSPHMapEngineeringRequestData &data() { return m_data; }

    CSPHMapEngineeringRequestData m_data;
};

class CSPHMapEngineeringProxy : public CHBRequestProxy {
public:
    void requestSetFrameRate(short value) __asm__("FUN_090607e4");
    void requestSetFrameTime(short value) __asm__("FUN_0906081c");
    void requestSetZoomLevel(short value) __asm__("FUN_09060854");
    void requestSetTileCount(short value) __asm__("FUN_0906088c");
    void requestSetDetailLevel(short value) __asm__("FUN_090608c4");

private:
    CSPHMapEngineeringRequest *createMessage(int kind) __asm__("FUN_09060794");
};

void CSPHMapEngineeringProxy::requestSetFrameRate(short value)
{
    CSPHMapEngineeringRequest *message = createMessage(0);
    message->data().set0(value);
    post(message);
}

void CSPHMapEngineeringProxy::requestSetFrameTime(short value)
{
    CSPHMapEngineeringRequest *message = createMessage(1);
    message->data().set2(value);
    post(message);
}

void CSPHMapEngineeringProxy::requestSetZoomLevel(short value)
{
    CSPHMapEngineeringRequest *message = createMessage(2);
    message->data().set4(value);
    post(message);
}

void CSPHMapEngineeringProxy::requestSetTileCount(short value)
{
    CSPHMapEngineeringRequest *message = createMessage(3);
    message->data().set4(value);
    post(message);
}

void CSPHMapEngineeringProxy::requestSetDetailLevel(short value)
{
    CSPHMapEngineeringRequest *message = createMessage(4);
    message->data().set4(value);
    post(message);
}
