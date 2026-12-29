/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWayReader;
class SData;

class SData2 {
public:
    char m_unused0[81992];
    CWayReader *m_81992;
};

class CWayReader {
public:
    int getCurrentPosition() __asm__("FUN_08eccd98");
    int timeAt(int) __asm__("FUN_08ecf7c4");
};

extern SData g_data __asm__("d_09a5be28");
extern const char s_acdbmPrepareFullStartFe[] __asm__("s_09887aa8");
extern const char s_disabled[] __asm__("s_09887ad0");
extern int g_value __asm__("d_09a5bde8");

int seekWay(CWayReader *, int) __asm__("FUN_08ecccf4");
int readRouteId(SData2 *list, int index) __asm__("FUN_08297668");
int getFeatureViews() __asm__("FUN_08eac4c4");
void removeBlockViews(int) __asm__("FUN_08eac52c");
int setNavGlobal51(int) __asm__("FUN_08eac514");
void prepareLoading() __asm__("FUN_08eac658");
void rgTrace(SData *, const char *, const char *) __asm__("FUN_08e832b0");
void beginStartChunks() __asm__("FUN_08eadd10");

int readRouteId(SData2 *list, int index)
{
    int result = list->m_81992->getCurrentPosition();
    seekWay(list->m_81992, index);
    int result2 = list->m_81992->timeAt(63);
    seekWay(list->m_81992, result);
    return result2;
}

void prepareLoading()
{
    removeBlockViews(getFeatureViews());
    setNavGlobal51(0);
}

void beginStartChunks()
{
    rgTrace(&g_data, s_acdbmPrepareFullStartFe, s_disabled);
    g_value = 0;
}
