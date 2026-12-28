/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
#include "navNumberSpeech.h"

extern const char sTos[] __asm__("s_09471294");
extern const char sTas[] __asm__("s_0947129c");
extern const char sTosFinal[] __asm__("s_094712a4");
extern const char sE[] __asm__("s_094712ac");
extern const char sCemFinal[] __asm__("s_094712b0");
extern const char sCem[] __asm__("s_094712b8");
extern const char sCento[] __asm__("s_094712bc");
extern const char sDuzen[] __asm__("s_094712c4");
extern const char sTrezen[] __asm__("s_094712d0");
extern const char sQuatrocen[] __asm__("s_094712dc");
extern const char sQuinhen[] __asm__("s_094712ec");
extern const char sSeiscen[] __asm__("s_094712f8");
extern const char sSetecen[] __asm__("s_09471304");
extern const char sOitocen[] __asm__("s_09471310");
extern const char sNovecen[] __asm__("s_0947131c");
extern const char sVinteFinal[] __asm__("s_09471328");
extern const char sVinte[] __asm__("s_09471330");
extern const char sVinteE[] __asm__("s_09471338");
extern const char sTaFinal[] __asm__("s_09471340");
extern const char sTa[] __asm__("s_09471348");
extern const char sTaE[] __asm__("s_0947134c");
extern const char *const digits[] __asm__("d_0947183c");
extern const char *const finalDigits[] __asm__("d_09471864");
extern const char *const feminineDigits[] __asm__("d_0947188c");
extern const char *const teens[] __asm__("d_09471898");
extern const char *const finalTeens[] __asm__("d_094718c0");
extern const char *const tensWords[] __asm__("d_094718e8");

void appendPortugueseNumber(CSpeechText *text, int isFinal, int value, int isMasculine) __asm__("FUN_082da4e8");

static inline int isBoth(int first, int second)
{
    return first & second;
}

void appendPortugueseNumber(CSpeechText *text, int isFinal, int value, int isMasculine)
{
    int hundreds = value / 100 % 10;
    int tens = value / 10 % 10;
    int ones = value % 10;
    const char *ending;
    if (hundreds != 0) {
        ending = isMasculine ? sTos : sTas;
        if (isFinal)
            ending = sTosFinal;
        const char *joint = sE;
        switch (hundreds) {
        case 1:
            if (tens == 0 && ones == 0) {
                appendText(text, isFinal ? sCemFinal : sCem);
                ending = 0;
            } else {
                ending = sCento;
                joint = 0;
            }
            break;
        case 2:
            appendText(text, sDuzen);
            break;
        case 3:
            appendText(text, sTrezen);
            break;
        case 4:
            appendText(text, sQuatrocen);
            break;
        case 5:
            appendText(text, sQuinhen);
            break;
        case 6:
            appendText(text, sSeiscen);
            break;
        case 7:
            appendText(text, sSetecen);
            break;
        case 8:
            appendText(text, sOitocen);
            break;
        case 9:
            appendText(text, sNovecen);
            break;
        }
        if (ending)
            appendText(text, ending);
        if (tens != 0 || ones != 0) {
            if (joint)
                appendText(text, joint);
        }
    }
    switch (tens) {
    case 1:
        ending = isFinal ? finalTeens[ones] : teens[ones];
        appendText(text, ending);
        return;
    case 2:
        if (ones == 0) {
            appendText(text, isFinal ? sVinteFinal : sVinte);
            return;
        }
        appendText(text, sVinteE);
        break;
    case 0:
        break;
    default:
        appendText(text, tensWords[tens]);
        if (ones == 0) {
            appendText(text, isFinal ? sTaFinal : sTa);
            return;
        }
        appendText(text, sTaE);
        break;
    }
    if ((ones == 0) & (value != 0))
        return;
    if (isBoth(!isMasculine, ones <= 2))
        ending = feminineDigits[ones];
    else if (isFinal)
        ending = finalDigits[ones];
    else
        ending = digits[ones];
    appendText(text, ending);
}
