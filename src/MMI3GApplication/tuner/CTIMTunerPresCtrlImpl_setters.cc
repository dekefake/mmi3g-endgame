/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CTIMDateTimeAttribute {
public:
    int setSecond(unsigned char second) __asm__("FUN_089a37a8");
    int setMinute(unsigned char minute) __asm__("FUN_089a3800");
    int setHour(unsigned char hour) __asm__("FUN_089a3858");
    int setDay(unsigned char day) __asm__("FUN_089a38b0");
    int setMonth(unsigned char month) __asm__("FUN_089a3908");
    int setYear(unsigned short year) __asm__("FUN_089a3960");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[40];
    CHBParaNumber m_second;
    CHBParaNumber m_minute;
    CHBParaNumber m_hour;
    CHBParaNumber m_day;
    CHBParaNumber m_month;
    CHBParaNumber m_year;
};

int CTIMDateTimeAttribute::setSecond(unsigned char second)
{
    int isChanged = m_second.set(second);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CTIMDateTimeAttribute::setMinute(unsigned char minute)
{
    int isChanged = m_minute.set(minute);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CTIMDateTimeAttribute::setHour(unsigned char hour)
{
    int isChanged = m_hour.set(hour);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CTIMDateTimeAttribute::setDay(unsigned char day)
{
    int isChanged = m_day.set(day);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

int CTIMDateTimeAttribute::setMonth(unsigned char month)
{
    int isChanged = m_month.set(month);
    if (!m_mask.isSet(4) && isChanged)
        m_mask.set(4);
    return isChanged;
}

int CTIMDateTimeAttribute::setYear(unsigned short year)
{
    int isChanged = m_year.set(year);
    if (!m_mask.isSet(5) && isChanged)
        m_mask.set(5);
    return isChanged;
}
