/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
class SData3;
class CRouteCalcState;
class SData;
class SData2;

class CRouteCalcContext {
public:
    CRouteCalcState *instance() __asm__("FUN_082e970c");
};

extern SData g_data __asm__("d_09a32d70");
extern SData2 g_data2 __asm__("d_09cafd18");
extern SData3 g_data3 __asm__("d_09cb7b44");
extern const char s_iPDWatchAllInfosDeleted[] __asm__("s_0945dbc0");
extern const char s_zFSSAGEACTIONNichtBehandelt[] __asm__("s_09461c28");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int rgTrace(SData3 *, const char *, int) __asm__("FUN_08e832b0");
void notePhase(int cause) __asm__("FUN_0829c624");
int setSpeechError(int, const char *) __asm__("FUN_082aba08");
void unknownRoad() __asm__("FUN_082aca2c");
int doChange(CRouteCalcContext &, CRouteCalcState &) __asm__("FUN_082bc6cc");
void openWindow(CRouteCalcContext &window) __asm__("FUN_082bc720");

void notePhase(int cause)
{
    memset(&g_data, 0, 12);
    memset(&g_data2, 0, 12);
    rgTrace(&g_data3, s_iPDWatchAllInfosDeleted, cause);
}

void unknownRoad()
{
    setSpeechError(1, s_zFSSAGEACTIONNichtBehandelt);
}

void openWindow(CRouteCalcContext &window)
{
    doChange(window, *window.instance());
}
