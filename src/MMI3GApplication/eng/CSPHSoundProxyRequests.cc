/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPHSoundRequestData {
    void set32(const short &value) { m_32 = value; }
    void set12(const short &value) { m_12 = value; }
    void set6(const char &value) { m_6 = value; }
    void set4(const short &value) { m_4 = value; }
    int m_0;
    short m_4;
    char m_6;
    char m_7[1];
    int m_8;
    short m_12;
    char m_14[2];
    int m_16;
    int m_20;
    char m_24[4];
    CHBString m_28;
    short m_32;
};

struct CSPHSoundRequest : public CHBRequestMessage {
    CSPHSoundRequestData &data() { return m_data; }

    CSPHSoundRequestData m_data;
};

class CSPHSoundProxy : public CHBRequestProxy {
public:
    void requestVolumeSettings(const int &value1, short value2) __asm__("FUN_091acf54");
    void sendIncreaseVolume(const int &value1, char value2) __asm__("FUN_091acfcc");
    void sendDecreaseVolume(const int &value1, char value2) __asm__("FUN_091ad010");
    void sendSetBass(const int &value1, short value2) __asm__("FUN_091ad054");
    void sendIncreaseBass(const int &value1, char value2) __asm__("FUN_091ad0cc");
    void sendDecreaseBass(const int &value1, char value2) __asm__("FUN_091ad110");
    void sendSetTreble(const int &value1, short value2) __asm__("FUN_091ad154");
    void sendIncreaseTreble(const int &value1, char value2) __asm__("FUN_091ad1cc");
    void sendDecreaseTreble(const int &value1, char value2) __asm__("FUN_091ad210");
    void requestSetFader(const int &value1, short value2) __asm__("FUN_091ad254");
    void sendIncreaseFader(const int &value1, char value2) __asm__("FUN_091ad2cc");
    void sendDecreaseFader(const int &value1, char value2) __asm__("FUN_091ad310");
    void requestSetBalance(const int &value1, short value2) __asm__("FUN_091ad354");
    void sendIncreaseBalance(const int &value1, char value2) __asm__("FUN_091ad3cc");
    void sendDecreaseBalance(const int &value1, char value2) __asm__("FUN_091ad410");
    void sendSetSubwoofer(const int &value1, short value2) __asm__("FUN_091ad454");
    void sendSetSurroundLevel(const int &value1, short value2) __asm__("FUN_091ad4cc");
    void sendSetVolumeLeveling(const int &value1, short value2) __asm__("FUN_091ad544");
    void sendSetSoundSet(const int &value1, const int &value2) __asm__("FUN_091ad5bc");
    void sendSetDynSoundControl(const int &value1, short value2) __asm__("FUN_091ad630");
    void requestSetGainOffset(const int &value1, short value2) __asm__("FUN_091ad6a8");
    void sendSetLoweringEntertainment(const int &value1, const int &value2, short value3) __asm__("FUN_091ad720");
    void sendGetLoweringEntertainment(const int &value1, const int &value2) __asm__("FUN_091ad770");
    void sendGetMenuVolEntRange(const int &value) __asm__("FUN_091ad88c");
    void sendCreateExportFile(const CHBString &value1, short value2) __asm__("FUN_091ad8c4");
    void sendImportFile(const CHBString &value1, short value2) __asm__("FUN_091ad918");

private:
    CSPHSoundRequest *createMessage(int kind) __asm__("FUN_091acf04");
};

void CSPHSoundProxy::requestVolumeSettings(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(15);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHSoundProxy::sendIncreaseVolume(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::sendDecreaseVolume(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(1);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::sendSetBass(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(2);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHSoundProxy::sendIncreaseBass(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(24);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::sendDecreaseBass(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(28);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::sendSetTreble(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(3);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHSoundProxy::sendIncreaseTreble(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(27);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::sendDecreaseTreble(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(31);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::requestSetFader(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(4);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHSoundProxy::sendIncreaseFader(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(26);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::sendDecreaseFader(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(30);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::requestSetBalance(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(5);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHSoundProxy::sendIncreaseBalance(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(25);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::sendDecreaseBalance(const int &value1, char value2)
{
    CSPHSoundRequest *message = createMessage(29);
    message->data().m_0 = value1;
    message->data().set6(value2);
    post(message);
}

void CSPHSoundProxy::sendSetSubwoofer(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(19);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHSoundProxy::sendSetSurroundLevel(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(12);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHSoundProxy::sendSetVolumeLeveling(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(13);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHSoundProxy::sendSetSoundSet(const int &value1, const int &value2)
{
    CSPHSoundRequest *message = createMessage(14);
    message->data().m_0 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSPHSoundProxy::sendSetDynSoundControl(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(11);
    message->data().m_0 = value1;
    message->data().set12(value2);
    post(message);
}

void CSPHSoundProxy::requestSetGainOffset(const int &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(32);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHSoundProxy::sendSetLoweringEntertainment(const int &value1, const int &value2, short value3)
{
    CSPHSoundRequest *message = createMessage(16);
    message->data().m_16 = value1;
    message->data().m_20 = value2;
    message->data().set4(value3);
    post(message);
}

void CSPHSoundProxy::sendGetLoweringEntertainment(const int &value1, const int &value2)
{
    CSPHSoundRequest *message = createMessage(18);
    message->data().m_0 = value1;
    message->data().m_20 = value2;
    post(message);
}

void CSPHSoundProxy::sendGetMenuVolEntRange(const int &value)
{
    CSPHSoundRequest *message = createMessage(40);
    message->data().m_20 = value;
    post(message);
}

void CSPHSoundProxy::sendCreateExportFile(const CHBString &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(37);
    message->data().m_28 = value1;
    message->data().set32(value2);
    post(message);
}

void CSPHSoundProxy::sendImportFile(const CHBString &value1, short value2)
{
    CSPHSoundRequest *message = createMessage(38);
    message->data().m_28 = value1;
    message->data().set32(value2);
    post(message);
}
