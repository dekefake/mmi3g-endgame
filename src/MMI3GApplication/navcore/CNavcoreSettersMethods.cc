/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSensorChannel;
class CTextNormalizer;

class CSensorChannel {
public:
    static void setModule(CSensorChannel *sensorChannel, int module) __asm__("FUN_08e834a4");

    unsigned m_0_0 : 15;
    unsigned m_module : 7;
};

class CTextNormalizer {
public:
    static void setValue(CTextNormalizer *textNormalizer, int value) __asm__("FUN_08277edc");

    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
};

void CTextNormalizer::setValue(CTextNormalizer *textNormalizer, int value)
{
    if (textNormalizer) {
        textNormalizer->m_0 = (unsigned)value >> 24;
        textNormalizer->m_1 = (unsigned)value >> 16;
        textNormalizer->m_2 = (unsigned)value >> 8;
        textNormalizer->m_3 = value;
    }
}

void CSensorChannel::setModule(CSensorChannel *sensorChannel, int module)
{
    if (sensorChannel)
        sensorChannel->m_module = module;
}
