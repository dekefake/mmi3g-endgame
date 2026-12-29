/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CPlayStateInfoC1Ev=0x0845fb6c _ZTV21CPlaybackNotifierBase=0x0951cc64 _ZN12CSkipPreviewD1Ev=0x0845fd96 _ZN9CHBStringD1Ev=0x08077774 _ZN13CAutoPlayInfoD1Ev=0x0845fcfc _ZN13CPlayPositionD1Ev=0x0845fc40 _ZN13CPlayerStatusD1Ev=0x0845fbb4 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN21CPlaybackNotifierBaseD2Ev=0x084600cc */
#include "CHBString.h"

#pragma interface

class CAutoPlayInfo {
public:
    ~CAutoPlayInfo();

    int m_0;
};

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[27];
};

class CPlayPosition {
public:
    ~CPlayPosition();

    int m_0;
};

class CPlayStateInfo {
public:
    CPlayStateInfo();

    int m_0;
    int m_4;
};

class CSkipPreview {
public:
    ~CSkipPreview();

    int m_0;
};

class CPlayerStatus {
public:
    ~CPlayerStatus();

    int m_0;
};

class CPlaybackNotifierBase : public CHBStubBase {
public:
    virtual ~CPlaybackNotifierBase();

    CPlayerStatus m_112;
    int m_116[2];
    CPlayPosition m_124;
    int m_128[10];
    CAutoPlayInfo m_168;
    int m_172[9];
    CHBString m_208;
    int m_212[4];
    CHBString m_228;
    int m_232[5];
    CSkipPreview m_252;
};

CPlayStateInfo::CPlayStateInfo()
{
    m_0 = 2;
    m_4 = 0;
}

CPlaybackNotifierBase::~CPlaybackNotifierBase()
{
}
