/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSensorChannel;
class CTwidFlags;

class CSensorChannel {
public:
    static void traceLevel(CSensorChannel *sensorChannel) __asm__("FUN_08e83160");

    unsigned m_channel : 5;
    unsigned m_0_5 : 17;
    unsigned m_traceLevel : 2;
};

class CTwidFlags {
public:
    static int optionCounter(int value) __asm__("FUN_08ed36ec");
};

int *optionCounter(int) __asm__("FUN_08ed345c");
int traceLevel(int) __asm__("FUN_08e854cc");

extern int optionChanges __asm__("d_09a5bf98");

void CSensorChannel::traceLevel(CSensorChannel *sensorChannel)
{
    if (sensorChannel)
        sensorChannel->m_traceLevel = ::traceLevel(sensorChannel->m_channel);
}

int CTwidFlags::optionCounter(int value)
{
    if (value == -1)
        return optionChanges;
    return *::optionCounter(value);
}
