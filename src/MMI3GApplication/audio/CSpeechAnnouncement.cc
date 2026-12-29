/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSecDriver;
class CSpeechAnnouncement;

class CSpeechAnnouncement {
public:
    void setManeuver(int maneuver, unsigned index) __asm__("FUN_082f1a08");
    void setDirection(int direction, unsigned index) __asm__("FUN_082f1adc");
    void setTurnCount(int count, unsigned index) __asm__("FUN_082f1b8e");
    void setRoad(int road, unsigned index) __asm__("FUN_082f1bc4");
    int secDriver() __asm__("FUN_082f1d28");
    int hasDistance() const __asm__("FUN_082f7f7c");
    const char *numberPrefix() const __asm__("FUN_082f3714");
    const char *numberSuffix() const __asm__("FUN_082f3726");

    int m_0;
    int m_4;
    int m_8;
    int m_12[3];
    int m_24[1];
    int m_28[2];
    int m_36;
    int m_40;
    int m_44[1];
    int m_48[11];
    int m_92[1];
    int m_pad96[3];
    char m_numberPrefix[4];
    char m_numberSuffix[4];
};

class CSecDriver {
public:
    int doSecDriver() __asm__("FUN_082f2054");
};

CSecDriver *secDriver() __asm__("FUN_082f6938");

void CSpeechAnnouncement::setManeuver(int maneuver, unsigned index)
{
    if (!index) {
        m_4 = maneuver;
    } else if (index == 1) {
        m_8 = maneuver;
    }
}

void CSpeechAnnouncement::setDirection(int direction, unsigned index)
{
    if (index <= 1)
        m_24[index] = direction;
}

void CSpeechAnnouncement::setTurnCount(int count, unsigned index)
{
    if (index <= 1)
        m_44[index] = count;
}

void CSpeechAnnouncement::setRoad(int road, unsigned index)
{
    if (index <= 1)
        m_92[index] = road;
}

int CSpeechAnnouncement::secDriver()
{
    CSecDriver *secDriver2 = ::secDriver();
    if (!secDriver2)
        return 0;
    return secDriver2->doSecDriver();
}

int CSpeechAnnouncement::hasDistance() const
{
    return m_36 > 0;
}

const char *CSpeechAnnouncement::numberPrefix() const
{
    return m_numberPrefix;
}

const char *CSpeechAnnouncement::numberSuffix() const
{
    return m_numberSuffix;
}
