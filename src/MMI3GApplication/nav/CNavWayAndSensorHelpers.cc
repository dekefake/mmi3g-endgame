/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memmove=0x0804929c */
#include "CSensorQueue.h"

extern "C" void *memmove(void *dst, const void *src, unsigned size);

struct CScoutWayInfo {
    int m_data[17];
};

struct SGuidanceOptions;

extern char guidanceTrace[] __asm__("d_09a32f08");
extern const char sNoVectInfo[] __asm__("s_0945b87c");

int readScoutWay(int way, int segment, CScoutWayInfo *info) __asm__("FUN_082731a4");
void printDebprot(const void *config, const char *format, ...) __asm__("FUN_08e832b0");
SGuidanceOptions *navigationOptions() __asm__("FUN_0829ad48");
int isPositionDriven(SGuidanceOptions *options) __asm__("FUN_082870e8");

int markOwnWay(int way, char *name, int mark) __asm__("FUN_082885e4");
int getSensorSpace() __asm__("FUN_09383088");

int markOwnWay(int way, char *name, int mark)
{
    CScoutWayInfo info;
    int rc = readScoutWay(way, 1, &info);
    if (rc != 0) {
        printDebprot(guidanceTrace, sNoVectInfo, rc, way);
    } else if (isPositionDriven(navigationOptions()) && name[0] != mark) {
        memmove(name + 1, name, 255);
        name[0] = mark;
        name[255] = 0;
    }
    return 0;
}

int getSensorSpace()
{
    if (!sensorQueue.m_isOpen)
        return 0;
    int free = sensorQueue.getFree() - 4;
    return free >= 0 ? free : 0;
}
