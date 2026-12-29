/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Clock {
    int m_low;
    int m_high;
};

struct ClockParts {
    int m_year;
    int m_month;
    int m_day;
    int m_f12;
    int m_f16;
    int m_hour;
    int m_minute;
    int m_second;
    int m_milli;
};

char *nfStrcpy(char *target, const char *text) __asm__("FUN_08a69328");
int nfStrlen(const char *text) __asm__("FUN_08a69288");
char *nfStrncpy(char *target, const char *text, int size) __asm__("FUN_08a69388");
void clockFromParts(struct ClockParts *parts, struct Clock *clock) __asm__("FUN_08a69be0");
int zoneOffset(void) __asm__("FUN_08a6998c");
void clockNormalize(struct Clock *clock) __asm__("FUN_08a697cc");
int readLocalTime(int *year, int *month, int *day, int *hour, int *minute, int *second, int *milli) __asm__("FUN_08f8dce4");

char *nfStrcat(char *target, const char *text) __asm__("FUN_08a69350");
char *nfStrncat(char *target, const char *text, int size) __asm__("FUN_08a693e0");
void clockFromLocal(struct ClockParts *parts, struct Clock *clock) __asm__("FUN_08a69e68");
int readClock(struct Clock *clock) __asm__("FUN_08a69f3c");

char *nfStrcat(char *target, const char *text)
{
    nfStrcpy(&target[nfStrlen(target)], text);
    return target;
}

char *nfStrncat(char *target, const char *text, int size)
{
    nfStrncpy(&target[nfStrlen(target)], text, size);
    return target;
}

void clockFromLocal(struct ClockParts *parts, struct Clock *clock)
{
    clockFromParts(parts, clock);
    clock->m_high += zoneOffset() * 60000;
    clockNormalize(clock);
}

int readClock(struct Clock *clock)
{
    struct ClockParts parts;
    int result;

    if (readLocalTime(&parts, &parts.m_month, &parts.m_day, &parts.m_hour, &parts.m_minute, &parts.m_second, &parts.m_milli)) {
        clock->m_high = 0;
        clock->m_low = 0;
        result = 0;
    } else {
        clockFromLocal(&parts, clock);
        result = 1;
    }
    return result;
}
