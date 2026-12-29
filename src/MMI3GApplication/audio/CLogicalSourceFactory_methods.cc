/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CAudioBaseAC1Ei=0x08383a68 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN23CGResourcePrioManagerLCC1Ei=0x08388474 _ZTV11CAudioBaseA=0x094e2c10 _ZTV23CGResourcePrioManagerLC=0x094e44d4 */
#pragma interface

class CAudioMixer;
class CAudioVector;

class CAudioBaseA {
public:
    CAudioBaseA(int value);
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
};

class CAudioTransitionHandler {
public:
    void calculateNewState() __asm__("FUN_083872a4");
    void calculate() __asm__("FUN_08387470");
    void resetMixer() __asm__("FUN_08386854");

    char m_unused0[24];
    CAudioVector *m_24;
    char m_unused28[4];
    CAudioMixer *m_32;
};

class CAudioMixer {
public:
    void resetTransitionTable() __asm__("FUN_083792a4");
};

class CAudioVector {
public:
    int cleanup() __asm__("FUN_0837f5e0");
    int initAudioVector() __asm__("FUN_0837f714");
};

class CMostEventClient {
public:
    CMostEventClient();
    ~CMostEventClient();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    char m_unused4[12];
};

class CHBTimerListener {
public:
    CHBTimerListener();
    ~CHBTimerListener();
    virtual void vf00();
};

class CGResourcePrioManagerLC : public CMostEventClient, public CHBTimerListener {
public:
    CGResourcePrioManagerLC(int value);
    void init(int) __asm__("FUN_08388378");
};

class SData {
public:
    char m_unused0[16];
    CAudioVector *m_16;
    char m_unused20[12];
    CAudioTransitionHandler *m_32;
};

class CAudioChannels {
public:
    int storeSettings(int) __asm__("FUN_08385c88");
};

class SData2 {
public:
    char m_unused0[32];
    unsigned short m_32;
};

class SData3 {
public:
    char m_unused0[32];
    unsigned short m_32;
};

void amMgrDefault(SData *data) __asm__("FUN_0838053c");
int hbCalloc(int, int) __asm__("FUN_0805e840");
CAudioChannels *audioContext() __asm__("FUN_08384cc8");
int acClampChannel(CAudioChannels *, int) __asm__("FUN_08385e64");
int audioContext2(SData2 *object) __asm__("FUN_08385ed0");
int audioContext3(SData3 *object) __asm__("FUN_083860f8");
void amClearSlots(CAudioVector *) __asm__("FUN_0837dc98");

void amMgrDefault(SData *data)
{
    data->m_32->resetMixer();
    data->m_16->initAudioVector();
}

CAudioBaseA::CAudioBaseA(int value)
{
    m_4 = hbCalloc(26, 4);
    m_8 = value;
    m_12 = 0;
}

int audioContext2(SData2 *object)
{
    CAudioChannels *audioChannels = audioContext();
    return acClampChannel(audioChannels, object->m_32);
}

int audioContext3(SData3 *object)
{
    CAudioChannels *audioChannels = audioContext();
    return audioChannels->storeSettings(object->m_32);
}

void CAudioTransitionHandler::calculate()
{
    m_32->resetTransitionTable();
    amClearSlots(m_24);
    calculateNewState();
    m_24->cleanup();
}

CGResourcePrioManagerLC::CGResourcePrioManagerLC(int value)
{
    init(0);
}
