#ifndef MMESTUBS_H
#define MMESTUBS_H

#pragma interface
#include "../object/CDeviceEntryList.h"
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CMediaTypeList.h"
#include "../object/CPlaylistEntryList.h"
#include "../object/CRecorderJob.h"
#include "../object/CSGMmeDVDStub.h"
#include "../object/CSPHMediaRecorderAttribute8.h"
#include "../object/SRecorderMedia.h"
#include "../object/SRecorderMessage.h"
#include "../object/SRecorderProgress.h"
#include "../object/SRecorderVolumeInfo.h"

class CSPHMediaRecorderStub : public CHBStubBase {
public:
    CSPHMediaRecorderStub();
    virtual ~CSPHMediaRecorderStub();

    CDeviceEntryList m_deviceEntryList;
    CMediaTypeList m_mediaTypeList;
    int m_188;
    SRecorderMedia m_sRecorderMedia;
    CPlaylistEntryList m_playlistEntryList;
    int m_244[4];
    CRecorderJob m_recorderJob;
    CHBString m_string1;
    CHBString m_string2;
    CSPHMediaRecorderAttribute8 m_sphMediaRecorderAttribute8;
    SRecorderProgress m_sRecorderProgress;
    SRecorderMessage m_sRecorderMessage;
    SRecorderVolumeInfo m_sRecorderVolumeInfo;
};

#endif
