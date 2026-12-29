/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SensorWheelState {
    char pad0[1160];
    int timer[734];
    unsigned short tick;
    char pad1[258];
    int active;
};

extern const char s_noWheelData[] __asm__("s_09a1b224");

extern "C" {
int timerActive(void *timer) __asm__("FUN_09375f48");
int timerStartTick(void *timer) __asm__("FUN_09375f34");
void logSensorWarning(SensorWheelState *state, int level, const char *fmt, int timeout) __asm__("FUN_08ede47c");
}

int checkWheelDataTimeout(SensorWheelState *state) __asm__("FUN_09378e20");
int checkWheelDataTimeout(SensorWheelState *state)
{
    if (!state->active)
        return 0;
    if (timerActive(state->timer)) {
        unsigned short now = state->tick;
        unsigned short start = timerStartTick(state->timer);
        if ((unsigned short)(now - start) > 3000u) {
            logSensorWarning(state, 3, s_noWheelData, 3000);
            state->active = 0;
        }
    }
    return state->active;
}
