/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CWavePlayerPlayStatesBaseC2Ei=0x0904e9cc _ZN22CGWavePlayerPlayStatesC2Eii=0x08551164 _ZN16CWaveplayerBaseCC2Eii=0x0904ebf8 _ZN16CWaveplayerBaseDC2Eii=0x0904eea0 _ZN19CMostStandardFblockC2Ev=0x08e449d4 _ZN18CAvSourceMethod103C1Ev=0x0904ef84 _ZN19CMostEmptyRecord107C1Ev=0x0904fe90 _ZN20CAvSourceProperty116C1Ev=0x0904f254 _ZN20CAvSourceProperty200C1Ev=0x0904f46c _ZN20CAvSourceProperty201C1Ev=0x0904f790 _ZN20CAvSourceProperty202C1Ev=0x0904f9b4 _ZTV22CGWavePlayerErrorState=0x095570b0 _ZN22CGWavePlayerErrorStateC1Ev=0x0854b410 _ZTV19CGWavePlayerAborted=0x095591bc _ZN19CGWavePlayerAbortedC1Ei=0x0854ee64 _ZTV18CGWavePlayerPaused=0x09559230 _ZN18CGWavePlayerPausedC1Ei=0x0854f128 _ZTV24CGWavePlayerRequestPause=0x095592a4 _ZN24CGWavePlayerRequestPauseC1Ei=0x0854f3ec _ZTV24CGWavePlayerRequestAbort=0x09559398 _ZN24CGWavePlayerRequestAbortC1Ei=0x0854f6cc _ZTV23CGWavePlayerRequestStop=0x09559490 _ZN23CGWavePlayerRequestStopC1Ei=0x0854f9ac _ZTV19CGWavePlayerPlaying=0x09559868 _ZN19CGWavePlayerPlayingC1Ei=0x0855000c _ZTV23CGWavePlayerRequestPlay=0x09559ae4 _ZN23CGWavePlayerRequestPlayC1Ei=0x085505a0 _ZTV19CGWavePlayerStopped=0x0955a150 _ZN19CGWavePlayerStoppedC1Ei=0x08550c4c _ZTV24CGWavePlayerDeInitDevice=0x099858ac _ZN24CGWavePlayerDeInitDeviceC1Ei=0x0904ea20 _ZTV22CGWavePlayerInitDevice=0x099858c8 _ZN22CGWavePlayerInitDeviceC1Ei=0x0904eb0c _ZTV32CGWavePlayerChannelsNotAvailable=0x09985900 _ZN32CGWavePlayerChannelsNotAvailableC1Ei=0x0904ece0 _ZTV29CGWavePlayerChannelsAvailable=0x0998591c _ZN29CGWavePlayerChannelsAvailableC1Ei=0x0904edc0 _ZTV36CAvSourceMethod103MostStandardFblock=0x09985c18 _ZN36CAvSourceMethod103MostStandardFblockC1Ei=0x09050120 */
#pragma interface

class CWavePlayerPlayStatesBase {
public:
    CWavePlayerPlayStatesBase(int a0);
    virtual ~CWavePlayerPlayStatesBase();
};

class CGWavePlayerPlayStates {
public:
    CGWavePlayerPlayStates(int a0, int a1);
    virtual ~CGWavePlayerPlayStates();
};

class CWaveplayerBaseC {
public:
    CWaveplayerBaseC(int a0, int a1);
    virtual ~CWaveplayerBaseC();
};

class CWaveplayerBaseD {
public:
    CWaveplayerBaseD(int a0, int a1);
    virtual ~CWaveplayerBaseD();
};

class CMostStandardFblock {
public:
    CMostStandardFblock();
    virtual ~CMostStandardFblock();
};

class CAvSourceMethod103 {
public:
    CAvSourceMethod103();
    char m_0;
};

class CMostEmptyRecord107 {
public:
    CMostEmptyRecord107();
    char m_0;
};

class CAvSourceProperty116 {
public:
    CAvSourceProperty116();
    char m_0;
};

class CAvSourceProperty200 {
public:
    CAvSourceProperty200();
    char m_0;
};

class CAvSourceProperty201 {
public:
    CAvSourceProperty201();
    char m_0;
};

class CAvSourceProperty202 {
public:
    CAvSourceProperty202();
    char m_0;
};

class CGWavePlayerErrorState : public CWavePlayerPlayStatesBase {
public:
    CGWavePlayerErrorState();
    virtual ~CGWavePlayerErrorState();
};

class CGWavePlayerAborted : public CGWavePlayerPlayStates {
public:
    CGWavePlayerAborted(int b);
    virtual ~CGWavePlayerAborted();
};

class CGWavePlayerPaused : public CGWavePlayerPlayStates {
public:
    CGWavePlayerPaused(int b);
    virtual ~CGWavePlayerPaused();
};

class CGWavePlayerRequestPause : public CGWavePlayerPlayStates {
public:
    CGWavePlayerRequestPause(int b);
    virtual ~CGWavePlayerRequestPause();
    char m_pad4[8];
    int m_12;
};

class CGWavePlayerRequestAbort : public CGWavePlayerPlayStates {
public:
    CGWavePlayerRequestAbort(int b);
    virtual ~CGWavePlayerRequestAbort();
    char m_pad4[8];
    int m_12;
};

class CGWavePlayerRequestStop : public CGWavePlayerPlayStates {
public:
    CGWavePlayerRequestStop(int b);
    virtual ~CGWavePlayerRequestStop();
    char m_pad4[8];
    int m_12;
};

class CGWavePlayerPlaying : public CGWavePlayerPlayStates {
public:
    CGWavePlayerPlaying(int b);
    virtual ~CGWavePlayerPlaying();
};

class CGWavePlayerRequestPlay : public CGWavePlayerPlayStates {
public:
    CGWavePlayerRequestPlay(int b);
    virtual ~CGWavePlayerRequestPlay();
    char m_pad4[8];
    int m_12;
};

class CGWavePlayerStopped : public CGWavePlayerPlayStates {
public:
    CGWavePlayerStopped(int b);
    virtual ~CGWavePlayerStopped();
};

class CGWavePlayerDeInitDevice : public CWaveplayerBaseC {
public:
    CGWavePlayerDeInitDevice(int b);
    virtual ~CGWavePlayerDeInitDevice();
};

class CGWavePlayerInitDevice : public CWaveplayerBaseC {
public:
    CGWavePlayerInitDevice(int b);
    virtual ~CGWavePlayerInitDevice();
};

class CGWavePlayerChannelsNotAvailable : public CWaveplayerBaseD {
public:
    CGWavePlayerChannelsNotAvailable(int b);
    virtual ~CGWavePlayerChannelsNotAvailable();
};

class CGWavePlayerChannelsAvailable : public CWaveplayerBaseD {
public:
    CGWavePlayerChannelsAvailable(int b);
    virtual ~CGWavePlayerChannelsAvailable();
};

class CAvSourceMethod103MostStandardFblock : public CMostStandardFblock {
public:
    CAvSourceMethod103MostStandardFblock(int b);
    virtual ~CAvSourceMethod103MostStandardFblock();
    void init(int a0) __asm__("FUN_0904ffa0");
    char m_pad4[5848];
    CAvSourceMethod103 m_5852;
    char m_pad5853[479];
    CMostEmptyRecord107 m_6332;
    char m_pad6333[455];
    CAvSourceProperty116 m_6788;
    char m_pad6789[471];
    CAvSourceProperty200 m_7260;
    char m_pad7261[567];
    CAvSourceProperty201 m_7828;
    char m_pad7829[495];
    CAvSourceProperty202 m_8324;
};

CGWavePlayerErrorState::CGWavePlayerErrorState()
    : CWavePlayerPlayStatesBase(20)
{
}

CGWavePlayerAborted::CGWavePlayerAborted(int b)
    : CGWavePlayerPlayStates(15, b)
{
}

CGWavePlayerPaused::CGWavePlayerPaused(int b)
    : CGWavePlayerPlayStates(15, b)
{
}

CGWavePlayerRequestPause::CGWavePlayerRequestPause(int b)
    : CGWavePlayerPlayStates(18, b)
{
    m_12 = 0;
}

CGWavePlayerRequestAbort::CGWavePlayerRequestAbort(int b)
    : CGWavePlayerPlayStates(19, b)
{
    m_12 = 0;
}

CGWavePlayerRequestStop::CGWavePlayerRequestStop(int b)
    : CGWavePlayerPlayStates(17, b)
{
    m_12 = 0;
}

CGWavePlayerPlaying::CGWavePlayerPlaying(int b)
    : CGWavePlayerPlayStates(15, b)
{
}

CGWavePlayerRequestPlay::CGWavePlayerRequestPlay(int b)
    : CGWavePlayerPlayStates(16, b)
{
    m_12 = 0;
}

CGWavePlayerStopped::CGWavePlayerStopped(int b)
    : CGWavePlayerPlayStates(12, b)
{
}

CGWavePlayerDeInitDevice::CGWavePlayerDeInitDevice(int b)
    : CWaveplayerBaseC(11, b)
{
}

CGWavePlayerInitDevice::CGWavePlayerInitDevice(int b)
    : CWaveplayerBaseC(11, b)
{
}

CGWavePlayerChannelsNotAvailable::CGWavePlayerChannelsNotAvailable(int b)
    : CWaveplayerBaseD(6, b)
{
}

CGWavePlayerChannelsAvailable::CGWavePlayerChannelsAvailable(int b)
    : CWaveplayerBaseD(10, b)
{
}

CAvSourceMethod103MostStandardFblock::CAvSourceMethod103MostStandardFblock(int b)
{
    init(b);
}
