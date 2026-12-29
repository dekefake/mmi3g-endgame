/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CRtlRoute {
public:
    void update() __asm__("FUN_08eccc1c");
};

extern SData g_data __asm__("d_09cb81c7");
extern const char s_noRoute[] __asm__("s_09463efc");
extern SData g_data2 __asm__("d_09cb81c8");
extern const char s_oFFMap[] __asm__("s_09463f08");
extern SData g_data3 __asm__("d_09cb81c6");
extern const char s_calcErrorNoRoute[] __asm__("s_09463f90");
extern CRtlRoute g_rtlRoute __asm__("d_09d2a574");

int switchMode(int, int, SData *, const char *) __asm__("FUN_082b4364");
void setOffroadSymbol(int cause, int state) __asm__("FUN_082b43c0");
void setOffroadState(int cause, int state) __asm__("FUN_082b43e0");
void setOffroadEntry(int cause, int state) __asm__("FUN_082b456c");
void traceTripRecord(int, int, int) __asm__("FUN_08ed74cc");
int startWay(int way, int option, int id) __asm__("FUN_08ecbf70");
int resetTargets() __asm__("FUN_08ed20ec");

void setOffroadSymbol(int cause, int state)
{
    switchMode(cause, state, &g_data, s_noRoute);
}

void setOffroadState(int cause, int state)
{
    switchMode(cause, state, &g_data2, s_oFFMap);
}

void setOffroadEntry(int cause, int state)
{
    switchMode(cause, state, &g_data3, s_calcErrorNoRoute);
}

int startWay(int way, int option, int id)
{
    traceTripRecord(way, option, id);
    return 0;
}

int resetTargets()
{
    g_rtlRoute.update();
    return 0;
}
