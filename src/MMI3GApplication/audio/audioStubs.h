#ifndef AUDIOSTUBS_H
#define AUDIOSTUBS_H

#pragma interface
#include "../object/AudioPilotInfo.h"
#include "../object/BalanceInfo.h"
#include "../object/BassInfo.h"
#include "../object/CBalanceData.h"
#include "../object/CBassData.h"
#include "../object/CEntSourceList.h"
#include "../object/CFaderData.h"
#include "../object/CForegroundData.h"
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CSGDriveControlStub1.h"
#include "../object/CSoundPosition.h"
#include "../object/CSurroundData.h"
#include "../object/CTrebleData.h"
#include "../object/CVolumeData.h"
#include "../object/FaderInfo.h"
#include "../object/InputGainOffsetInfo.h"
#include "../object/LowerInfo.h"
#include "../object/RangeInfo.h"
#include "../object/SinkInfo.h"
#include "../object/SoundSetInfo.h"
#include "../object/SoundSetListInfo.h"
#include "../object/SubwooferInfo.h"
#include "../object/SurroundLevelInfo.h"
#include "../object/TrebleInfo.h"
#include "../object/VolumeInfo.h"

class CSGAudioManagementBase : public CHBStubBase {
public:
    CSGAudioManagementBase();
    virtual ~CSGAudioManagementBase();

    int m_108;
    CForegroundData m_foregroundData;
    CVolumeData m_volumeData;
    CTrebleData m_trebleData;
    CBassData m_bassData;
    CBalanceData m_balanceData;
    CFaderData m_faderData;
    CSurroundData m_surroundData;
    CEntSourceList m_entSourceList;
};

class CSPHNavDiagInfoStub : public CHBStubBase {
public:
    CSPHNavDiagInfoStub();
    virtual ~CSPHNavDiagInfoStub();
};

class CSPHTmcStub : public CHBStubBase {
public:
    CSPHTmcStub();
    virtual ~CSPHTmcStub();

    int m_108[6];
    CHBString m_string;
};

class CSPHSoundStub : public CHBStubBase {
public:
    CSPHSoundStub();
    virtual ~CSPHSoundStub();

    LowerInfo m_lowerInfo;
    CSoundPosition m_soundPosition;
    TrebleInfo m_trebleInfo;
    BassInfo m_bassInfo;
    BalanceInfo m_balanceInfo;
    FaderInfo m_faderInfo;
    SubwooferInfo m_subwooferInfo;
    AudioPilotInfo m_audioPilotInfo;
    SurroundLevelInfo m_surroundLevelInfo;
    VolumeInfo m_volumeInfo;
    SoundSetInfo m_soundSetInfo;
    InputGainOffsetInfo m_inputGainOffsetInfo;
    RangeInfo m_rangeInfo1;
    RangeInfo m_rangeInfo2;
    RangeInfo m_rangeInfo3;
    RangeInfo m_rangeInfo4;
    RangeInfo m_rangeInfo5;
    RangeInfo m_rangeInfo6;
    RangeInfo m_rangeInfo7;
    RangeInfo m_rangeInfo8;
    int m_240;
    SoundSetListInfo m_soundSetListInfo;
    SinkInfo m_sinkInfo;
};

#endif
