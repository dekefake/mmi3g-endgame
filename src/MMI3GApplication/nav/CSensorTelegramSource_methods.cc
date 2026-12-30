/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
class CSensorDataWriter;

class SData {
public:
    char m_data0[4];
};

class CSensorGps {
public:
    int save(CSensorDataWriter &sensorDataWriter) __asm__("FUN_09380288");

    char m_unused0[480];
    SData m_480;
};

class CSensorGyroQuality {
public:
    int save2(CSensorDataWriter &sensorDataWriter) __asm__("FUN_09381ec0");

    char m_unused0[4];
    SData m_4;
    SData m_8;
};

class CSensorTelegramSource {
public:
    void *finish(void *telegram, int size, void *target) __asm__("FUN_09382290");
    int initialize() __asm__("FUN_093822f4");

    char m_unused0[8];
    int m_8;
};

class CSensorDataWriter {
public:
    int update(int, int, SData *) __asm__("FUN_09375d7c");
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int sensorPhalanx(CSensorTelegramSource *) __asm__("FUN_09374d28");

int CSensorGps::save(CSensorDataWriter &sensorDataWriter)
{
    return sensorDataWriter.update(1300, 4, &m_480);
}

int CSensorGyroQuality::save2(CSensorDataWriter &sensorDataWriter)
{
    sensorDataWriter.update(400, 2, &m_4);
    sensorDataWriter.update(405, 4, &m_8);
    return sensorDataWriter.update(32767, 2, &m_4);
}

void *CSensorTelegramSource::finish(void *telegram, int size, void *target)
{
    memcpy(target, telegram, size + 4);
    return target;
}

int CSensorTelegramSource::initialize()
{
    int result = sensorPhalanx(this);
    m_8 = result + 4316;
    return result;
}
