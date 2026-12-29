/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;
class SData2;

class SData3 {
public:
    char m_unused0[8];
    unsigned char m_8;
};

extern SData g_data __asm__("d_09469004");
extern SData2 g_data2 __asm__("d_09cb7b54");
extern const char s_cRGSpeechTokenDNotValid[] __asm__("s_09469008");

int putText(int, SData *) __asm__("FUN_082cd150");
int rgTrace(SData2 *, const char *, int) __asm__("FUN_08e832b0");
void unknownToken(SData3 *speech, int text) __asm__("FUN_082ce200");

void unknownToken(SData3 *speech, int text)
{
    putText(text, &g_data);
    rgTrace(&g_data2, s_cRGSpeechTokenDNotValid, speech->m_8);
}
