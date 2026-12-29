/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSensorPhalanx.h"

struct SSensorLogState {
    int m_0[1060];
    short m_level;
};

struct SPositionLog {
    int m_kind;
    char m_4[2];
    char m_text[3];
};

extern char textFirstKind[] __asm__("d_09a1c5a0");
extern char textSecondKind[] __asm__("d_09a1c5a4");
const SSensorLogState *sensorLog() __asm__("FUN_09374d28");
int compareText(const char *first, const char *second, int size) __asm__("FUN_08e7ca38");
int writeLog(CSensorTelegramSource *source, const CSensorPositionTelegram *telegram,
    int size) __asm__("FUN_09383e84");

void CSensorTelegramSource::log(const CSensorPositionTelegram *telegram, int size)
{
    const SPositionLog *position = (const SPositionLog *)telegram;
    if (sensorLog()->m_level > 0) {
        if (sensorLog()->m_level <= 2) {
            if (position->m_kind == 4) {
                if (!compareText(textFirstKind, position->m_text, 3))
                    return;
                if (!compareText(textSecondKind, position->m_text, 3))
                    return;
            }
        }
        writeLog(this, telegram, size);
    }
}
