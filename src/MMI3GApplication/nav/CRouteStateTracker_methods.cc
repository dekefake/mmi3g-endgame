/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CRoundaboutObject13C1EP16SGuidanceOptions=0x082d28f4 _ZN6SData2C2Ev=0x082bb608 _ZTV19CRoundaboutObject13=0x0946aad8 */
#pragma interface

class SGuidanceOptions;
class SData;

class SData2 {
public:
    SData2();
    virtual void vf00();
};

class CRoundaboutObject13 : public SData2 {
public:
    CRoundaboutObject13(SGuidanceOptions *guidanceOptions);

    SGuidanceOptions *m_4;
    int m_8;
    int m_12;
    int m_16;
};

class SGuidanceOptions {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CRoundaboutObject13 *);
    int getValue2(int) __asm__("FUN_0829ac84");
};

class CLaneSetManeuverRecord {
public:
    int getValue(int) __asm__("FUN_082d19fc");

    int m_0;
    int m_4;
};

extern SData g_data __asm__("d_09cb7b44");
extern const char s_routeStateTrackerSS[] __asm__("s_0946a900");

void rgTrace(SData *, const char *, int, int) __asm__("FUN_08e832b0");
void startTask(CLaneSetManeuverRecord *task) __asm__("FUN_082d1a64");
void selectConfig(CRoundaboutObject13 *) __asm__("FUN_082d2890");
bool checkSpeechResult(int, int) __asm__("FUN_082aca10");
bool checkSpeechResult2(int value, int value2) __asm__("FUN_082d3738");
bool checkSpeechResult3(int value, int value2) __asm__("FUN_082d5268");
bool checkSpeechResult4(int value, int value2) __asm__("FUN_082d6e00");

void startTask(CLaneSetManeuverRecord *task)
{
    int result = task->getValue(task->m_0);
    rgTrace(&g_data, s_routeStateTrackerSS, result, task->getValue(1));
    task->m_4 = 0;
    task->m_0 = 1;
}

CRoundaboutObject13::CRoundaboutObject13(SGuidanceOptions *guidanceOptions)
    : m_4(guidanceOptions)
{
    int result = guidanceOptions->getValue2(6);
    m_12 = 0;
    m_16 = 0;
    m_8 = result;
    selectConfig(this);
    m_4->vf08(this);
}

bool checkSpeechResult2(int value, int value2)
{
    return checkSpeechResult(value - 3, value2 - 1);
}

bool checkSpeechResult3(int value, int value2)
{
    return checkSpeechResult(value - 3, value2 - 1);
}

bool checkSpeechResult4(int value, int value2)
{
    return checkSpeechResult(value - 3, value2);
}
