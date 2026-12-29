/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CGWavePlayerStateMachine=0x0955a75c _ZN27CWavePlayerStateMachineBaseC2Ev=0x0904e98c _ZN24CGWavePlayerStateMachineC1EP17CGWavePlayerState=0x085516bc */

#pragma interface

class CGWavePlayerState;

class CWavePlayerStateMachineBase {
public:
    CWavePlayerStateMachineBase();
    virtual ~CWavePlayerStateMachineBase();
};

class CGWavePlayerStateMachine : public CWavePlayerStateMachineBase {
public:
    CGWavePlayerStateMachine(CGWavePlayerState *wavePlayerState);
    virtual ~CGWavePlayerStateMachine();
    int savePlayState() __asm__("FUN_08551754");
};

CGWavePlayerStateMachine::CGWavePlayerStateMachine(CGWavePlayerState *wavePlayerState)
{
}

int CGWavePlayerStateMachine::savePlayState()
{
    return 0;
}
