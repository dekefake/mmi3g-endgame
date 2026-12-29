/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: __udivdi3_i4=0x0804c428 _ZN5CDateC1Ethh=0x0832a8e2 _ZN5CTimeC1Ehhhj=0x0832a96c _ZN5CDateC1Ev=0x0832ab32 */
#include "CDateTime.h"

extern unsigned long long microsecondsPerDay __asm__("d_09a334e0");

int isLeapYear(unsigned short year) __asm__("FUN_0832ab54");
const unsigned short *monthStarts(unsigned short year) __asm__("FUN_0832aba8");
void splitTime(unsigned long long value, CTime &time) __asm__("FUN_0832a9c4");
void splitDays(unsigned days, CDate &date) __asm__("FUN_0832ae20");

unsigned long long CTime::value() const
{
    unsigned seconds = hour * 3600 + minute * 60 + second;
    return seconds * 1000000ULL + microsecond;
}

void CDateTime::setTime(const CTime &time)
{
    unsigned long long day = m_value / microsecondsPerDay * microsecondsPerDay;
    unsigned long long value = day;
    for (int pass = 0; pass < 1; pass++)
        value += time.value();
    m_value = value;
}

void splitTime(unsigned long long value, CTime &time)
{
    unsigned long long rest = value - value / 1000000 * 1000000;
    time.microsecond = rest;
    unsigned seconds = value / 1000000;
    time.hour = seconds / 3600;
    seconds %= 3600;
    time.minute = seconds / 60;
    time.second = seconds % 60;
}

void CDateTime::time(CTime &time) const
{
    splitTime(m_value - m_value / microsecondsPerDay * microsecondsPerDay, time);
}

CDate::CDate(unsigned short y, unsigned char m, unsigned char d) : year(y), month(m), day(d)
{
}

CDate::CDate() : year(2001), month(1), day(1)
{
}

int isLeapYear(unsigned short year)
{
    int isLeap = 0;
    if (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0))
        isLeap = 1;
    return isLeap;
}

unsigned CDate::days() const
{
    unsigned short years = year - 2001;
    unsigned days = years / 400u * 146097;
    years %= 400;
    days += years / 100u * 36524;
    years %= 100;
    days += years / 4 * 1461;
    years %= 4;
    days += years * 365;
    return monthStarts(year)[month - 1] + days + day - 1;
}

void CDateTime::set(const CDate &date, const CTime &time)
{
    for (int pass = 0; pass < 1; pass++)
        m_value = (unsigned long long)date.days() * microsecondsPerDay + time.value();
}

void CDateTime::set(unsigned short year, unsigned char month, unsigned char day, unsigned char hour,
                    unsigned char minute, unsigned char second, unsigned microsecond)
{
    CDate date(year, month, day);
    CTime time(hour, minute, second, microsecond);
    set(date, time);
}

void CDateTime::setDate(const CDate &date)
{
    const unsigned long long day = microsecondsPerDay;
    unsigned long long time = m_value - m_value / day * day;
    for (int pass = 0; pass < 1; pass++) {
        unsigned long long days = date.days();
        m_value = days * day + time;
    }
}

void splitDays(unsigned days, CDate &date)
{
    unsigned years = days / 146097 * 400 + 2001;
    days %= 146097;
    years += days / 36524 * 100;
    days %= 36524;
    years += days / 1461 * 4;
    days %= 1461;
    unsigned count = days / 365;
    if (count == 4)
        count = 3;
    date.year = years + count;
    days -= count * 365;
    const unsigned short *starts = monthStarts(date.year);
    date.month = 1;
    while (days >= starts[date.month])
        date.month++;
    date.day = days - starts[date.month - 1] + 1;
}

void CDateTime::split(CDate &date, CTime &time) const
{
    splitDays(m_value / microsecondsPerDay, date);
    splitTime(m_value - m_value / microsecondsPerDay * microsecondsPerDay, time);
}

void CDateTime::date(CDate &date) const
{
    splitDays(m_value / microsecondsPerDay, date);
}
