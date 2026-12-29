/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10initSignalPi=0x08e85a30 _Z14scoutSchedulerv=0x081ffd9c _ZN20CSpeechGrammarLoaderC1Ev=0x08208110 _ZN28CSectionOptionsSpeechGrammarC1Eii=0x082080b8 _ZTV20CSpeechGrammarLoader=0x0941c130 */
#pragma interface

class CScoutScheduler;

CScoutScheduler *scoutScheduler();
void initSignal(int *signal);

extern int grammarSignal __asm__("d_09b0dac0");

class CSectionOptionsSpeechGrammar {
public:
    CSectionOptionsSpeechGrammar(int size, int count);

private:
    int m_0[4];
};

class CSpeechGrammarLoader {
public:
    CSpeechGrammarLoader();
    virtual ~CSpeechGrammarLoader();

private:
    CScoutScheduler *m_scheduler;
    int m_8;
    CSectionOptionsSpeechGrammar m_options;
};

CSpeechGrammarLoader::CSpeechGrammarLoader() : m_scheduler(scoutScheduler()), m_8(0), m_options(30, 1)
{
    initSignal(&grammarSignal);
}
