/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/navcore -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/tmc -Isrc/MMI3GApplication/navcore/names */
#include "dbmCorridor.h"

void reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char errorTraceData[] __asm__("d_09a5b6a4");
extern const char textNoLoader[] __asm__("s_09898af4");
extern const char textLoading[] __asm__("s_09898b80");
void lockDatabase() __asm__("FUN_08ea5a7c");

struct SLoaderState {
    int m_0[3];
    int m_isLoading;
};

void startLoading(SCorridorLoader *loader) __asm__("FUN_08ec3298");
void startLoading(SCorridorLoader *loader)
{
    SLoaderState *state = (SLoaderState *)loader;
    if (!state) {
        reportMessage(errorTraceData, textNoLoader, -1, 247);
    } else if (!state->m_isLoading) {
        reportMessage(0, textLoading);
        lockDatabase();
        state->m_isLoading = 1;
    }
}
