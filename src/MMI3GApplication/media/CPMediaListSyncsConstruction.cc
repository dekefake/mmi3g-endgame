/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN7SyncJobD1Ev=0x0879ea1c _ZTV16CPMediaListSyncs=0x09600654 _ZN19CMediastoreListenerC2Ev=0x084666e0 _ZN1YC1Ev=0x0879e9e4 _ZN19CMediaListSyncsDataC1Ev=0x0879ea34 _ZN19CPlaybackDeviceListC1Ev=0x0876e58c _ZN16CPMediaListSyncsC1EP16SMediastoreModel=0x0879edc0 */
#include "CHBString.h"

#pragma interface

class SMediastoreModel;

class CMediaListSyncsData {
public:
    CMediaListSyncsData();

    int m_0;
};

class CMediastoreListener {
public:
    CMediastoreListener();
    virtual ~CMediastoreListener();

    int m_4[3];
};

class Y {
public:
    Y();

    int m_0;
};

class CPlaybackDeviceList {
public:
    CPlaybackDeviceList();

    int m_0;
};

class CPMediaListSyncs : public CMediastoreListener {
public:
    CPMediaListSyncs(SMediastoreModel *mediastoreModel);
    virtual ~CPMediaListSyncs();

    int m_16;
    int m_20;
    int m_24;
    Y m_28;
    int m_32[11];
    CMediaListSyncsData m_76;
    int m_80[14];
    SMediastoreModel *m_136;
    CPlaybackDeviceList m_140;
    int m_144[7];
    int m_listener;
};

class SyncJob {
public:
    ~SyncJob();

    int m_0[7];
    CHBString m_28;
};

SyncJob::~SyncJob()
{
}

CPMediaListSyncs::CPMediaListSyncs(SMediastoreModel *mediastoreModel)
    : m_16(0), m_20(0), m_24(0), m_136(mediastoreModel), m_listener(0)
{
}
