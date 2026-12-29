/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STimeSpec;

class CSGTimeClockHBTime {
public:
    int setTime(const int seconds) __asm__("FUN_089c61a4");
    int setTime(const STimeSpec *time) __asm__("FUN_089c622c");
    int getTimeSpec(STimeSpec *time) __asm__("FUN_089c6388");
};

class STimeSpec {
public:
    int m_0;
};

int currentTime(STimeSpec *now) __asm__("FUN_08555bec");

int CSGTimeClockHBTime::setTime(const STimeSpec *time)
{
    return setTime(time->m_0);
}

int CSGTimeClockHBTime::getTimeSpec(STimeSpec *time)
{
    return currentTime(time);
}
