/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class STmcTableKey;

class TmcMessageData {
public:
};

class STmcMessageData : public TmcMessageData {
public:
};

int tmcNextDataMessage(int, int, TmcMessageData *, void *, unsigned) __asm__("FUN_0825421c");
int tmcFirstMessage(int value, STmcMessageData *tmcMessageData, STmcTableKey *tmcTableKey, unsigned value2) __asm__("FUN_08254594");

int tmcFirstMessage(int value, STmcMessageData *tmcMessageData, STmcTableKey *tmcTableKey, unsigned value2)
{
    return tmcNextDataMessage(value, 0, tmcMessageData, tmcTableKey, value2);
}
