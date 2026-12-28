/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c */

#define DAY_MILLISECONDS 86400000

typedef struct Moment {
    int day;
    int milliseconds;
} Moment;

int yearsBefore(int day) __asm__("FUN_08a69638");
int yearsBefore(int day)
{
    int years = 0;

    day -= 366;
    if (day >= 0)
        years = day / 365 + 1;
    return years;
}

static inline int momentOrder(const Moment *a, const Moment *b)
{
    if (a->day < b->day)
        return -1;
    if (a->day > b->day)
        return 1;
    if (a->milliseconds < b->milliseconds)
        return -1;
    return a->milliseconds > b->milliseconds;
}

int compareMoments(const Moment *a, const Moment *b, int relation) __asm__("FUN_08a69fa0");
int compareMoments(const Moment *a, const Moment *b, int relation)
{
    int order = momentOrder(a, b);

    switch (relation) {
    case 0:
        return order == -1;
    case 1:
        return order == 1;
    case 2:
        return order == -1 || order == 0;
    case 3:
        return order == 0 || order == 1;
    case 4:
        return order == 0;
    case 5:
        return order != 0;
    }
    return 0;
}

void normalizeMoment(Moment *moment) __asm__("FUN_08a697cc");
void normalizeMoment(Moment *moment)
{
    int milliseconds = moment->milliseconds;
    int days;

    if (milliseconds >= DAY_MILLISECONDS)
        days = milliseconds / DAY_MILLISECONDS;
    else if (milliseconds < 0)
        days = ~(~milliseconds / DAY_MILLISECONDS);
    else
        return;
    moment->day += days;
    moment->milliseconds = milliseconds - days * DAY_MILLISECONDS;
}

int isLeapYear(int year) __asm__("FUN_08a69778");
int isLeapYear(int year)
{
    int leap = 0;

    if (!(year & 3) && (year % 100 || !(year % 400)))
        leap = 1;
    return leap;
}

typedef struct CalendarDate CalendarDate;

int zoneOffset(const Moment *moment) __asm__("FUN_08a6998c");
void splitMoment(const Moment *moment, CalendarDate *date) __asm__("FUN_08a699a4");
void localDate(const Moment *moment, CalendarDate *date) __asm__("FUN_08a69b88");
void localDate(const Moment *moment, CalendarDate *date)
{
    Moment local = *moment;

    local.milliseconds -= zoneOffset(moment) * 60000;
    normalizeMoment(&local);
    splitMoment(&local, date);
}

int secondsBetween(const Moment *a, const Moment *b) __asm__("FUN_08a6ad88");
