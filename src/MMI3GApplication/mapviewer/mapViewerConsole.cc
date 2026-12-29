/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 d_09a31390=0x09a31390 */
#include "CHBString.h"

class CGMapNameCollection {
public:
    void writeStreet(const CHBString &name, const CHBString &fileName) __asm__("FUN_0928135c");
};

struct CScreenPoint {
    int m_x;
    int m_y;
};

struct CConsoleCommand;
struct CConsoleArg;
struct CConsoleResult;

extern CConsoleCommand plotStreetCommand __asm__("d_09d8593c");
extern CConsoleArg plotStreetName __asm__("d_09d8592c");
extern CConsoleArg plotStreetFileName __asm__("d_09d8591c");
extern CConsoleCommand markPositionCommand __asm__("d_09d8a194");
extern CConsoleArg markPositionX __asm__("d_09d8a184");
extern CConsoleArg markPositionY __asm__("d_09d8a174");
extern CConsoleResult markPositionPreviousX __asm__("d_09d8a16c");
extern CConsoleResult markPositionPreviousY __asm__("d_09d8a164");
extern CConsoleCommand setTmcDebugCommand __asm__("d_09d8a7d4");
extern CConsoleArg setTmcDebugEventCode __asm__("d_09d8a7c4");
extern CConsoleResult setTmcDebugPrevious __asm__("d_09d8a7bc");

extern CGMapNameCollection *currentCollection __asm__("d_09a5f2b4");
extern CScreenPoint markedPoint __asm__("d_09d8a1e4");
extern unsigned short tmcDebugEvent __asm__("d_09a5f704");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");
void getArgString(CConsoleCommand *cmd, CConsoleArg *arg, CHBString *out) __asm__("FUN_0807c09c");
void setResult(CConsoleCommand *command, CConsoleResult *result, int value) __asm__("FUN_0807c330");

int plotStreetConsole() __asm__("FUN_092815b0");
int markPositionConsole() __asm__("FUN_09307a80");
int setTmcDebugConsole() __asm__("FUN_093329ac");

int plotStreetConsole()
{
    if (currentCollection) {
        CHBString name;
        CHBString fileName;
        getArgString(&plotStreetCommand, &plotStreetName, &name);
        getArgString(&plotStreetCommand, &plotStreetFileName, &fileName);
        currentCollection->writeStreet(name, fileName);
    }
    return 0;
}

int markPositionConsole()
{
    int x;
    getArgInt(&markPositionCommand, &markPositionX, &x);
    int y;
    getArgInt(&markPositionCommand, &markPositionY, &y);
    setResult(&markPositionCommand, &markPositionPreviousX, markedPoint.m_x);
    setResult(&markPositionCommand, &markPositionPreviousY, markedPoint.m_y);
    markedPoint.m_x = x;
    markedPoint.m_y = y;
    return 0;
}

int setTmcDebugConsole()
{
    int eventCode;
    getArgInt(&setTmcDebugCommand, &setTmcDebugEventCode, &eventCode);
    unsigned short previous = tmcDebugEvent;
    tmcDebugEvent = eventCode;
    setResult(&setTmcDebugCommand, &setTmcDebugPrevious, previous);
    return 0;
}
