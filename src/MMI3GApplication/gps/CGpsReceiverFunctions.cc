/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGpsReceiver {
public:
    void sendCommand(const char *text) __asm__("FUN_08e792ec");

    int m_pad[121];
    int m_value;
    int m_value2;
};

class CGpsReceiverData {
public:
    int m_pad[33];
};

extern const char sText[] __asm__("s_0986f120");

int formatText(void *, const char *, ...) __asm__("FUN_0804bf58");
unsigned hbStrlen(const char *) __asm__("FUN_0804cc08");
void handle(CGpsReceiverData *, int) __asm__("FUN_08e791d4");
int computeSentenceChecksum(const char *, int, int) __asm__("FUN_08e7bff0");

void CGpsReceiver::sendCommand(const char *text)
{
    int computeSentenceChecksum2 = computeSentenceChecksum(text, m_value, m_value2);
    unsigned hbStrlen2 = hbStrlen(text);
    if ((unsigned)hbStrlen2 <= 120) {
        CGpsReceiverData gpsReceiverData;
        handle(&gpsReceiverData, formatText(&gpsReceiverData, sText, text, computeSentenceChecksum2));
    }
}
