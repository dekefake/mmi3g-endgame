/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;
class SData3;

class SData4 {
public:
    char m_unused0[4];
    int m_4;
};

class SData5 {
public:
    char m_unused0[4];
    int m_4;
};

class SData {
public:
    char m_unused0[6];
    short m_6;
};

extern SData2 g_data __asm__("d_094699a0");
extern SData2 g_data2 __asm__("d_094699a4");
extern SData3 g_data3 __asm__("d_09cb7b54");
extern const char s_speechSystemMessageDNotValid[] __asm__("s_094699a8");
extern SData2 g_data4 __asm__("d_09469f3c");
extern SData2 g_data5 __asm__("d_0946a7ec");
extern const char s_speechManeuverDNotValid[] __asm__("s_0946a7f0");
extern SData2 g_data6 __asm__("d_0946a810");

int putText(int, SData2 *) __asm__("FUN_082cd150");
int putText2(int value2, int value) __asm__("FUN_082cf99c");
int rgTrace(SData3 *, const char *, int) __asm__("FUN_08e832b0");
void navEmitTtsFallback(SData4 *prompt, int out) __asm__("FUN_082cf9b8");
int putText3(int value2, int value) __asm__("FUN_082d0558");
int putText4(int value2, int value) __asm__("FUN_082d07c4");
int putText5(int value2, int value) __asm__("FUN_082d07e0");
void unknownManeuverPhrase(SData5 *phrase, int text) __asm__("FUN_082d1410");
int putText6(int value2, int value) __asm__("FUN_082d14a8");
bool checkSpeechResult(int, int) __asm__("FUN_082aca10");
bool checkSpeechResult2(int value, int value2) __asm__("FUN_082d5018");
bool checkSpeechResult3(int value, int value2) __asm__("FUN_082db348");
bool checkSpeechResult4(int value, int value2) __asm__("FUN_082db364");
int dutchSystemActionText(int, int, int) __asm__("FUN_082db9e4");
int dutchSystemActionText2(int value, int value2) __asm__("FUN_082dbd58");
int dutchSystemActionText3(int value, int value2) __asm__("FUN_082dbd74");
bool appendDutchToken(SData *, int, int) __asm__("FUN_082dc14c");
bool appendDutchToken2(SData *data, int value, int value2) __asm__("FUN_082dcae8");
bool appendDutchToken3(SData *data, int value, int value2) __asm__("FUN_082dcb08");

int putText2(int value2, int value)
{
    return putText(value, &g_data);
}

void navEmitTtsFallback(SData4 *prompt, int out)
{
    putText(out, &g_data2);
    rgTrace(&g_data3, s_speechSystemMessageDNotValid, prompt->m_4);
}

int putText3(int value2, int value)
{
    return putText(value, &g_data4);
}

int putText4(int value2, int value)
{
    return putText(value, &g_data4);
}

int putText5(int value2, int value)
{
    return putText(value, &g_data4);
}

void unknownManeuverPhrase(SData5 *phrase, int text)
{
    putText(text, &g_data5);
    rgTrace(&g_data3, s_speechManeuverDNotValid, phrase->m_4);
}

int putText6(int value2, int value)
{
    return putText(value, &g_data6);
}

bool checkSpeechResult2(int value, int value2)
{
    return checkSpeechResult(value - 3, value2);
}

bool checkSpeechResult3(int value, int value2)
{
    return checkSpeechResult(value - 3, value2 - 1);
}

bool checkSpeechResult4(int value, int value2)
{
    return checkSpeechResult(value - 3, value2 - 1);
}

int dutchSystemActionText2(int value, int value2)
{
    return dutchSystemActionText(1, value, value2);
}

int dutchSystemActionText3(int value, int value2)
{
    return dutchSystemActionText(2, value, value2);
}

bool appendDutchToken2(SData *data, int value, int value2)
{
    data->m_6 = 1;
    return appendDutchToken(data, value, value2);
}

bool appendDutchToken3(SData *data, int value, int value2)
{
    data->m_6 = 2;
    return appendDutchToken(data, value, value2);
}
