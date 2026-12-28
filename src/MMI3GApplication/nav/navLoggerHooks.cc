/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin */
/* asmtree-syms: memset=0x0804b7cc __sdivsi3_i4=0x08048e3c __udivsi3_i4=0x08048e3c */
#include "navSignPosts.h"

struct SLoggerHooks {
    unsigned int m_enabled;
    int m_4;
    int (*m_isActive)(int channel);
    int (*m_show)(struct SDisplay *display);
    int (*m_isDue)(int force);
    void (*m_flush)(int force);
};

extern SLoggerHooks *const s_loggerHooks __asm__("d_09467248");
extern bool s_isLoggerReady __asm__("d_09cc6cfa");
extern unsigned char s_loggerRequest __asm__("d_09cc6cf4");
extern short s_loggerCount __asm__("d_09cc6cf8");
extern char s_loggerEntries[1856] __asm__("d_09cc65b4");

int lockLogger() __asm__("FUN_08e88dc8");
int unlockLogger() __asm__("FUN_08e88de0");

void initLogger(int force) __asm__("FUN_082c0144");
int isLogging(unsigned int kind, int channel) __asm__("FUN_082c01c0");
int flushLogger(int force, unsigned int kind) __asm__("FUN_082c02a8");

void initLogger(int force)
{
    if (force || !s_isLoggerReady) {
        lockLogger();
        if (force || !s_isLoggerReady) {
            memset(&s_loggerRequest, 0, 1);
            memset(&s_loggerCount, 0, 2);
            memset(s_loggerEntries, 0, 1856);
            s_isLoggerReady = true;
        }
        unlockLogger();
    }
}

int isLogging(unsigned int kind, int channel)
{
    int isActive = 1;
    if (s_loggerHooks->m_enabled & kind) {
        if (!s_loggerHooks->m_isActive(channel))
            isActive = 0;
    }
    return isActive;
}

int flushLogger(int force, unsigned int kind)
{
    SLoggerHooks *const &hooks = s_loggerHooks;
    int isFlushed = 0;
    if (hooks->m_enabled & kind) {
        lockLogger();
        int isForced = 0;
        if (force || ((s_loggerRequest >> 1) & 1))
            isForced = 1;
        int isDue = 0;
        if (isForced || s_loggerRequest || hooks->m_isDue(1))
            isDue = 1;
        s_loggerRequest = 0;
        unlockLogger();
        if (isDue) {
            hooks->m_flush(isForced);
            isFlushed = 1;
        }
    }
    return isFlushed;
}

struct SRoutePlan;

struct SManeuver {
    int m_0;
    int m_kind;
    short m_8;
    short m_a;
    int m_values[3];
    short m_index;
    int m_1c;
    int m_direction;
    int m_24;
    int m_values2[2];
    int m_distance;
    int m_remaining;
    int m_values3[3];
    short m_44;
    short m_exit;
};

struct SDisplay {
    int m_distance;
    int m_fraction;
    int m_total;
    short m_kind;
    short m_index;
    int m_remaining;
    int m_bars;
    short m_percent;
    int m_symbol;
    int m_units;
    char m_text[1472];
    int m_state;
};

extern SDisplay s_display __asm__("d_09cc65b4");
void setManeuver(SDisplay *display, const SManeuver *maneuver, const SRoutePlan *plan, int street) __asm__("FUN_082c0358");
void hideDisplay(SDisplay *display) __asm__("FUN_082c03e4");
void waitDisplay(SDisplay *display) __asm__("FUN_082c03fc");
int hundreds(int value) __asm__("FUN_082c0334");
int unitSystem() __asm__("FUN_08e84e38");
int notifyManeuver(const SManeuver *maneuver, const SRoutePlan *plan, int street, int part, unsigned int kinds) __asm__("FUN_082c0418");

int notifyManeuver(const SManeuver *maneuver, const SRoutePlan *plan, int street, int part, unsigned int kinds)
{
    if (!maneuver)
        return 0;
    int isChanged = 0;
    lockLogger();
    int unused = (int)plan & 2;
    unsigned char *request = &s_loggerRequest + (unused >> 2);
    int bits = (int)maneuver & 2;
    const short *index = (const short *)((const char *)maneuver + ((bits >> 2) + 24));
    if (s_loggerHooks->m_enabled & kinds) {
        if (*index != s_loggerCount)
            *request |= 2;
        if ((*request >> 1) & 1)
            isChanged = 1;
    }
    register int (*unlock)() __asm__("r13") = unlockLogger;
    unlock();
    setManeuver(&s_display, maneuver, plan, street);
    SDisplay *display = &s_display;
    display->m_state = maneuver->m_24;
    display->m_units = unitSystem();
    switch (maneuver->m_kind) {
    default:
        hideDisplay(display);
        break;
    case 3:
        hideDisplay(&s_display);
        break;
    case 2:
        if (part) {
            if (maneuver->m_exit >= 0)
                display->m_symbol = 6;
        } else {
            switch (maneuver->m_1c) {
            case 41:
                display->m_symbol = 3;
                switch (maneuver->m_direction) {
                case 30: display->m_symbol = 4; break;
                case 31: display->m_symbol = 5; break;
                case 32: display->m_symbol = 2; break;
                case 33: display->m_symbol = 1; break;
                case 34: display->m_symbol = 7; break;
                case 35: display->m_symbol = 8; break;
                case 36: display->m_symbol = 9; break;
                }
                break;
            case 1:
                if (maneuver->m_a)
                    display->m_symbol = 1;
                else if (maneuver->m_8)
                    display->m_symbol = 7;
                break;
            }
        }
        display->m_percent = -1;
        display->m_bars = -1;
        if (display->m_kind == maneuver->m_1c && display->m_index == maneuver->m_index) {
            int left = maneuver->m_remaining;
            if ((unsigned int)left < 10000) {
                if (!display->m_remaining && left == display->m_remaining)
                    hideDisplay(&s_display);
                else if (left < display->m_remaining || left - display->m_remaining >= 50)
                    display->m_remaining = left;
            } else {
                waitDisplay(&s_display);
            }
        }
        if (display->m_kind != maneuver->m_1c || maneuver->m_index - display->m_index > 0) {
            if ((unsigned int)maneuver->m_remaining - 1 < 9999) {
                display->m_kind = maneuver->m_1c;
                display->m_index = maneuver->m_index;
                display->m_remaining = maneuver->m_remaining;
                int total = maneuver->m_remaining;
                if (total < 80)
                    total = 80;
                display->m_total = total;
            } else if (maneuver->m_remaining == -2) {
                waitDisplay(&s_display);
            } else {
                hideDisplay(&s_display);
            }
        }
        if (display->m_kind > 0) {
            int left = display->m_remaining - 5;
            if (left <= 0) {
                display->m_percent = 0;
                display->m_bars = 0;
            } else {
                display->m_percent = left * 255 / display->m_total;
                if (display->m_percent > 255)
                    display->m_percent = 255;
                if (display->m_percent < 0)
                    display->m_percent = 0;
                switch (display->m_units) {
                case 1:
                    display->m_bars = (unsigned int)(left * 205) >> 11;
                    break;
                case 2:
                case 3:
                    display->m_bars = (unsigned int)(left * 509) >> 13;
                    break;
                }
            }
        }
        int distance = maneuver->m_distance;
        if (distance > 0) {
            SDisplay *out = &s_display;
            switch (display->m_units) {
            case 1:
                out->m_distance = hundreds(distance);
                out->m_fraction = (unsigned int)(distance * 82 + 4100) >> 13;
                break;
            case 2:
                out->m_distance = hundreds((unsigned int)(distance * 35) >> 5);
                out->m_fraction = (unsigned int)(distance * 407 + 32560) >> 16;
                break;
            case 3:
                display->m_distance = hundreds((unsigned int)(distance * 105) >> 5);
                display->m_fraction = (unsigned int)(distance * 407 + 32560) >> 16;
                break;
            }
        }
        break;
    }
    int result = isChanged;
    SLoggerHooks *hooks = s_loggerHooks;
    if (hooks->m_enabled & kinds) {
        if (hooks->m_show(&s_display)) {
            result = 1;
            lockLogger();
            s_loggerRequest |= 1;
            unlock();
        }
        s_loggerCount = maneuver->m_index;
    }
    return result;
}
