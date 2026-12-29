/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CPMMESyncClient=0x095ffba8 _ZN13CDSyncSubCtrlC2Ev=0x0878a3f0 _ZN15CPMMESyncClientC1EP14CPMMEMediaBase=0x0879cb68 _ZTV15CPMMEMediaModel=0x095ffc58 _ZN17CDvdDriveListenerC2Ev=0x0844d5b4 _ZN15CPMMEMediaModelC1EP11SDriveModeli=0x0879d104 */

#pragma interface

class CPMMEMediaBase;
class SDriveModel;

class CDSyncSubCtrl {
public:
    CDSyncSubCtrl();
    virtual ~CDSyncSubCtrl();
};

class CDvdDriveListener {
public:
    CDvdDriveListener();
    virtual ~CDvdDriveListener();

    int m_4[3];
};

class CPMMEMediaModel : public CDvdDriveListener {
public:
    CPMMEMediaModel(SDriveModel *driveModel, int value);
    virtual ~CPMMEMediaModel();

    int m_16;
    SDriveModel *m_20;
    int m_24;
};

class CPMMESyncClient : public CDSyncSubCtrl {
public:
    CPMMESyncClient(CPMMEMediaBase *mmeMediaBase);
    virtual ~CPMMESyncClient();

    CPMMEMediaBase *m_4;
    int m_8;
};

CPMMESyncClient::CPMMESyncClient(CPMMEMediaBase *mmeMediaBase)
{
    m_4 = mmeMediaBase;
    m_8 = 0;
}

CPMMEMediaModel::CPMMEMediaModel(SDriveModel *driveModel, int value)
{
    m_16 = value;
    m_20 = driveModel;
    m_24 = 0;
}
