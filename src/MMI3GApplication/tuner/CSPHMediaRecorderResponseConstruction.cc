/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN19SRecorderVolumeInfoD1Ev=0x0918efa0 _ZN16SRecorderMessageD1Ev=0x0918ef10 _ZN17SRecorderProgressD1Ev=0x0918ee40 _ZN27CSPHMediaRecorderAttribute8D1Ev=0x0918edd8 _ZN9CHBStringD1Ev=0x08077774 _ZN12CRecorderJobD1Ev=0x0918ed40 _ZN14SRecorderMediaD1Ev=0x0918ecb6 _ZN14CMediaTypeListD1Ev=0x0879d8cc _ZN16CDeviceEntryListD2Ev=0x08776dc0 _ZN25CSPHMediaRecorderResponseD1Ev=0x09192124 */
#include "CHBString.h"

class CDeviceEntryList {
public:
    ~CDeviceEntryList();

    int m_0[9];
};

class CMediaTypeList {
public:
    ~CMediaTypeList();

    int m_0;
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CRecorderJob {
public:
    ~CRecorderJob();

    int m_0;
};

class CSPHMediaRecorderAttribute8 {
public:
    ~CSPHMediaRecorderAttribute8();

    int m_0;
};

class SRecorderVolumeInfo {
public:
    ~SRecorderVolumeInfo();

    int m_0;
};

class SRecorderMessage {
public:
    ~SRecorderMessage();

    int m_0;
};

class SRecorderProgress {
public:
    ~SRecorderProgress();

    int m_0;
};

class SRecorderMedia {
public:
    ~SRecorderMedia();

    int m_0;
};

class CSPHMediaRecorderResponse : public CDeviceEntryList {
public:
    ~CSPHMediaRecorderResponse();

private:
    CMediaTypeList m_36;
    int m_40[11];
    SRecorderMedia m_84;
    int m_88[2];
    CPlaylistEntryList m_96;
    int m_100[13];
    CRecorderJob m_152;
    int m_156[5];
    CHBString m_176;
    CHBString m_180;
    CSPHMediaRecorderAttribute8 m_184;
    int m_188[3];
    SRecorderProgress m_200;
    int m_204[7];
    SRecorderMessage m_232;
    int m_236[7];
    SRecorderVolumeInfo m_264;
    int m_268[5];
    CPlaylistEntryList m_288;
};

CSPHMediaRecorderResponse::~CSPHMediaRecorderResponse()
{
}
