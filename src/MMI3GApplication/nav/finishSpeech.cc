/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z12finishSpeechv=0x082a7c24 */

void resetSpeech() __asm__("FUN_082a7b84");

struct SSpeechState {
    int m_0[7];
    int m_28;
};

extern SSpeechState speechState __asm__("d_09cb8d9c");

void finishSpeech()
{
    resetSpeech();
    speechState.m_28 = 0;
}
