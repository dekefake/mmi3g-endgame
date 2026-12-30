/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CGWavePlayerAllocatedC1EP19CGWavePlayerDevImplP17CGWavePlayerStateS3_S3_=0x0904e43c _ZN27CGWavePlayerRequestAllocateC1EP19CGWavePlayerDevImplP17CGWavePlayerStateS3_S3_=0x0904e574 _ZN29CGWavePlayerRequestDeallocateC1EP19CGWavePlayerDevImplP17CGWavePlayerStateS3_S3_=0x0904e648 _ZN23CGWavePlayerDeallocatedC1EP19CGWavePlayerDevImplP17CGWavePlayerStateS3_S3_=0x0904e71c _ZN25CGWavePlayerAllocatedBaseC2EiP19CGWavePlayerDevImplP17CGWavePlayerStateS3_S3_=0x0904e80c _ZTV21CGWavePlayerAllocated=0x09985734 _ZTV27CGWavePlayerRequestAllocate=0x09985778 _ZTV29CGWavePlayerRequestDeallocate=0x099857bc _ZTV23CGWavePlayerDeallocated=0x09985800 */
#pragma interface

class CGWavePlayerDevImpl;
class CGWavePlayerState;

class CGWavePlayerAllocatedBase {
public:
    CGWavePlayerAllocatedBase(int, CGWavePlayerDevImpl *, CGWavePlayerState *, CGWavePlayerState *, CGWavePlayerState *);
    CGWavePlayerAllocatedBase();
    virtual void v0();
};

class CGWavePlayerAllocated : public CGWavePlayerAllocatedBase {
public:
    CGWavePlayerAllocated(CGWavePlayerDevImpl *wavePlayerDevImpl, CGWavePlayerState *wavePlayerState, CGWavePlayerState *wavePlayerState2, CGWavePlayerState *wavePlayerState3);
};

class CGWavePlayerRequestAllocate : public CGWavePlayerAllocatedBase {
public:
    CGWavePlayerRequestAllocate(CGWavePlayerDevImpl *wavePlayerDevImpl, CGWavePlayerState *wavePlayerState, CGWavePlayerState *wavePlayerState2, CGWavePlayerState *wavePlayerState3);
};

class CGWavePlayerRequestDeallocate : public CGWavePlayerAllocatedBase {
public:
    CGWavePlayerRequestDeallocate(CGWavePlayerDevImpl *wavePlayerDevImpl, CGWavePlayerState *wavePlayerState, CGWavePlayerState *wavePlayerState2, CGWavePlayerState *wavePlayerState3);
};

class CGWavePlayerDeallocated : public CGWavePlayerAllocatedBase {
public:
    CGWavePlayerDeallocated(CGWavePlayerDevImpl *wavePlayerDevImpl, CGWavePlayerState *wavePlayerState, CGWavePlayerState *wavePlayerState2, CGWavePlayerState *wavePlayerState3);
};

CGWavePlayerAllocated::CGWavePlayerAllocated(CGWavePlayerDevImpl *wavePlayerDevImpl, CGWavePlayerState *wavePlayerState, CGWavePlayerState *wavePlayerState2, CGWavePlayerState *wavePlayerState3)
    : CGWavePlayerAllocatedBase(4, wavePlayerDevImpl, wavePlayerState, wavePlayerState2, wavePlayerState3)
{
}

CGWavePlayerRequestAllocate::CGWavePlayerRequestAllocate(CGWavePlayerDevImpl *wavePlayerDevImpl, CGWavePlayerState *wavePlayerState, CGWavePlayerState *wavePlayerState2, CGWavePlayerState *wavePlayerState3)
    : CGWavePlayerAllocatedBase(4, wavePlayerDevImpl, wavePlayerState, wavePlayerState2, wavePlayerState3)
{
}

CGWavePlayerRequestDeallocate::CGWavePlayerRequestDeallocate(CGWavePlayerDevImpl *wavePlayerDevImpl, CGWavePlayerState *wavePlayerState, CGWavePlayerState *wavePlayerState2, CGWavePlayerState *wavePlayerState3)
    : CGWavePlayerAllocatedBase(4, wavePlayerDevImpl, wavePlayerState, wavePlayerState2, wavePlayerState3)
{
}

CGWavePlayerDeallocated::CGWavePlayerDeallocated(CGWavePlayerDevImpl *wavePlayerDevImpl, CGWavePlayerState *wavePlayerState, CGWavePlayerState *wavePlayerState2, CGWavePlayerState *wavePlayerState3)
    : CGWavePlayerAllocatedBase(4, wavePlayerDevImpl, wavePlayerState, wavePlayerState2, wavePlayerState3)
{
}
