/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09461ec8 */
class CRemainingWay;
class CRemainingWayState;
class SLanguageDriver;
class STraceChannel;

class SLanguageDriver {
public:
    int m_0[7];
    int (*m_28)();
};

class CRemainingWay {
public:
    int forward() __asm__("FUN_082ac2fc");
    bool check() __asm__("FUN_082ac320");
    bool getInsertState() __asm__("FUN_082ad094");
    void activateSpeech() __asm__("FUN_082adad8");
    int value() __asm__("FUN_082b0848");
    bool hasTmcRoute() __asm__("FUN_082b1da0");
    bool isState() __asm__("FUN_082b2b6c");

    int m_0;
    int m_4;
};

class STraceChannel {
public:
    void print(const char *format) __asm__("FUN_08e832b0");
};

class CRemainingWayState {
public:
    int m_0[9];
    int m_36;
};

void finishSpeech() __asm__("FUN_082a7c24");
int activateSpeech() __asm__("FUN_082a7c44");
int doCheck(int, CRemainingWay *) __asm__("FUN_082ac2fc");
int getInsertState() __asm__("FUN_08e8be80");
int hasTmcRoute() __asm__("FUN_08f47678");
extern SLanguageDriver *activeLanguage __asm__("d_09a32e48");
extern STraceChannel tracePosition __asm__("d_09cb7b24");
extern CRemainingWayState s_remainingWayValue __asm__("d_09cb7d18");
extern int displayClear __asm__("d_09cb86ec");

int CRemainingWay::forward()
{
    if (!activeLanguage->m_28)
        return 0;
    return activeLanguage->m_28();
}

bool CRemainingWay::check()
{
    return doCheck(0, this) == 1;
}

bool CRemainingWay::getInsertState()
{
    return ::getInsertState() == 6;
}

void CRemainingWay::activateSpeech()
{
    if (displayClear) {
        tracePosition.print("zfdoit: forced clr display");
        finishSpeech();
        ::activateSpeech();
        displayClear = 0;
    }
}

int CRemainingWay::value()
{
    return s_remainingWayValue.m_36;
}

bool CRemainingWay::hasTmcRoute()
{
    return 0 >= ::hasTmcRoute();
}

bool CRemainingWay::isState()
{
    return m_4 == 2;
}
