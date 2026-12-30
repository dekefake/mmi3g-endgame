/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGSoundRequestData {
    void set26(const short &value) { m_26 = value; }
    void set24(const char &value) { m_24 = value; }
    void set14(const char &value) { m_14 = value; }
    int m_0;
    int m_4;
    int m_8;
    char m_12[2];
    char m_14;
    char m_15[5];
    int m_20;
    char m_24;
    char m_25[1];
    short m_26;
    int m_28;
    int m_32;
};

struct CSGSoundRequest : public CHBRequestMessage {
    CSGSoundRequestData &data() { return m_data; }

    CSGSoundRequestData m_data;
};

class CSGSoundProxy : public CHBRequestProxy {
public:
    void setMovingLenses(const int &value) __asm__("FUN_08395814");
    void setHandDrive(const int &value) __asm__("FUN_08395894");
    void getLoweringEntertainment(const int &value1, const int &value2, const int &value3) __asm__("FUN_08395498");
    void setSubwoofer(const int &value1, const int &value2, char value3) __asm__("FUN_083954e4");
    void getSubwoofer(const int &value1, const int &value2) __asm__("FUN_08395530");
    void getDynSoundControl(const int &value1, const int &value2) __asm__("FUN_083955b8");
    void setSoundSet(const int &value1, const int &value2, const int &value3) __asm__("FUN_083955f4");
    void getSoundSet(const int &value1, const int &value2) __asm__("FUN_08395640");
    void setSurroundLevel(const int &value1, const int &value2, char value3) __asm__("FUN_0839567c");
    void getSurroundLevel(const int &value1, const int &value2) __asm__("FUN_083956c8");
    void setVolumeLeveling(const int &value1, const int &value2, char value3) __asm__("FUN_08395704");
    void getVolumeLeveling(const int &value1, const int &value2) __asm__("FUN_08395750");
    void getInputGainOffset(const int &value1, const int &value2) __asm__("FUN_0839578c");
    void setInputGainOffset(const int &value1, const int &value2, short value3) __asm__("FUN_083957c8");

private:
    CSGSoundRequest *createMessage(int kind) __asm__("FUN_083953f0");
};

void CSGSoundProxy::setMovingLenses(const int &value)
{
    CSGSoundRequest *message = createMessage(16);
    message->data().m_28 = value;
    post(message);
}

void CSGSoundProxy::setHandDrive(const int &value)
{
    CSGSoundRequest *message = createMessage(18);
    message->data().m_32 = value;
    post(message);
}

void CSGSoundProxy::getLoweringEntertainment(const int &value1, const int &value2, const int &value3)
{
    CSGSoundRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    message->data().m_8 = value3;
    post(message);
}

void CSGSoundProxy::setSubwoofer(const int &value1, const int &value2, char value3)
{
    CSGSoundRequest *message = createMessage(2);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    message->data().set14(value3);
    post(message);
}

void CSGSoundProxy::getSubwoofer(const int &value1, const int &value2)
{
    CSGSoundRequest *message = createMessage(4);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}

void CSGSoundProxy::getDynSoundControl(const int &value1, const int &value2)
{
    CSGSoundRequest *message = createMessage(7);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}

void CSGSoundProxy::setSoundSet(const int &value1, const int &value2, const int &value3)
{
    CSGSoundRequest *message = createMessage(8);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    message->data().m_20 = value3;
    post(message);
}

void CSGSoundProxy::getSoundSet(const int &value1, const int &value2)
{
    CSGSoundRequest *message = createMessage(9);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}

void CSGSoundProxy::setSurroundLevel(const int &value1, const int &value2, char value3)
{
    CSGSoundRequest *message = createMessage(10);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    message->data().set24(value3);
    post(message);
}

void CSGSoundProxy::getSurroundLevel(const int &value1, const int &value2)
{
    CSGSoundRequest *message = createMessage(11);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}

void CSGSoundProxy::setVolumeLeveling(const int &value1, const int &value2, char value3)
{
    CSGSoundRequest *message = createMessage(12);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    message->data().set24(value3);
    post(message);
}

void CSGSoundProxy::getVolumeLeveling(const int &value1, const int &value2)
{
    CSGSoundRequest *message = createMessage(13);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}

void CSGSoundProxy::getInputGainOffset(const int &value1, const int &value2)
{
    CSGSoundRequest *message = createMessage(15);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}

void CSGSoundProxy::setInputGainOffset(const int &value1, const int &value2, short value3)
{
    CSGSoundRequest *message = createMessage(14);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    message->data().set26(value3);
    post(message);
}
