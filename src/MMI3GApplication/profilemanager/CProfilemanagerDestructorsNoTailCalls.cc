/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CProfileManagerSetPinD1Ev=0x0889d628 _ZN22CProfileManagerCommandD2Ev=0x088a05d0 _ZN22CProfileManagerSavePinD1Ev=0x0889d278 _ZN22CProfileManagerSetNameD1Ev=0x0889da94 _ZN22CProfileManagerSetViewD1Ev=0x0889de70 _ZN27CProfileManagerRebuildOrderD1Ev=0x0889ad4c _ZN28CProfileManagerCreateProfileD1Ev=0x0889f5cc _ZN28CProfileManagerDeleteProfileD1Ev=0x0889ec3c _ZN28CProfileManagerUpdateProfileD1Ev=0x0889f0b4 _ZN30CProfileManagerCreateMEstorageD1Ev=0x0889fdf0 _ZN30CProfileManagerMoveHomeProfileD1Ev=0x0889bcd8 _ZN30CProfileManagerTidyOutStoragesD1Ev=0x0889b998 _ZN31CProfileManagerCreateLOCstorageD1Ev=0x088a01d8 _ZN31CProfileManagerCreateSIMstorageD1Ev=0x0889fa00 _ZN32CProfileManagerCompleteDbStartupD1Ev=0x0889b020 _ZN32CProfileManagerDeleteAllProfilesD1Ev=0x0889e3b0 _ZN9CHBStringD1Ev=0x08077774 _ZTV21CProfileManagerSetPin=0x0968f0d4 _ZTV22CProfileManagerSavePin=0x0968ef80 _ZTV22CProfileManagerSetName=0x0968f240 _ZTV22CProfileManagerSetView=0x0968f39c _ZTV27CProfileManagerRebuildOrder=0x0968e230 _ZTV28CProfileManagerCreateProfile=0x0968fc88 _ZTV28CProfileManagerDeleteProfile=0x0968f868 _ZTV28CProfileManagerUpdateProfile=0x0968fa68 _ZTV30CProfileManagerCreateMEstorage=0x0968ff58 _ZTV30CProfileManagerMoveHomeProfile=0x0968e874 _ZTV30CProfileManagerTidyOutStorages=0x0968e66c _ZTV31CProfileManagerCreateLOCstorage=0x096900c0 _ZTV31CProfileManagerCreateSIMstorage=0x0968fdf0 _ZTV32CProfileManagerCompleteDbStartup=0x0968e380 _ZTV32CProfileManagerDeleteAllProfiles=0x0968f5e8 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CProfileManagerCommand;
class CProfileManagerCompleteDbStartup;
class CProfileManagerCompleteDbStartupItem;
class CProfileManagerCreateLOCstorage;
class CProfileManagerCreateLOCstorageItem;
class CProfileManagerCreateMEstorage;
class CProfileManagerCreateMEstorageItem;
class CProfileManagerCreateProfile;
class CProfileManagerCreateProfileItem;
class CProfileManagerCreateSIMstorage;
class CProfileManagerCreateSIMstorageItem;
class CProfileManagerDeleteAllProfiles;
class CProfileManagerDeleteAllProfilesItem;
class CProfileManagerDeleteProfile;
class CProfileManagerDeleteProfileItem;
class CProfileManagerMoveHomeProfile;
class CProfileManagerMoveHomeProfileItem;
class CProfileManagerMoveHomeProfileItem2;
class CProfileManagerRebuildOrder;
class CProfileManagerRebuildOrderItem;
class CProfileManagerSavePin;
class CProfileManagerSavePinItem;
class CProfileManagerSetName;
class CProfileManagerSetNameItem;
class CProfileManagerSetPin;
class CProfileManagerSetPinItem;
class CProfileManagerSetView;
class CProfileManagerSetViewItem;
class CProfileManagerSetViewItem2;
class CProfileManagerTidyOutStorages;
class CProfileManagerTidyOutStoragesItem;
class CProfileManagerUpdateProfile;
class CProfileManagerUpdateProfileItem;

class CProfileManagerCommand {
public:
    virtual ~CProfileManagerCommand();
};

class CProfileManagerRebuildOrder : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerRebuildOrder();

    int m_4[2];
    CProfileManagerRebuildOrderItem *m_12;
};

class CProfileManagerRebuildOrderItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerCompleteDbStartup : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerCompleteDbStartup();

    int m_4[2];
    CProfileManagerCompleteDbStartupItem *m_12;
};

class CProfileManagerCompleteDbStartupItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerTidyOutStorages : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerTidyOutStorages();

    int m_4[2];
    CProfileManagerTidyOutStoragesItem *m_12;
};

class CProfileManagerTidyOutStoragesItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerMoveHomeProfile : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerMoveHomeProfile();

    int m_4[2];
    CProfileManagerMoveHomeProfileItem *m_12;
    CProfileManagerMoveHomeProfileItem2 *m_16;
};

class CProfileManagerMoveHomeProfileItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerMoveHomeProfileItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerSavePin : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerSavePin();

    int m_4[2];
    CProfileManagerSavePinItem *m_12;
};

class CProfileManagerSavePinItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerSetPin : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerSetPin();

    int m_4[2];
    CProfileManagerSetPinItem *m_12;
    int m_16;
    CHBString m_20;
};

class CProfileManagerSetPinItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerSetName : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerSetName();

    int m_4[2];
    CProfileManagerSetNameItem *m_12;
    int m_16;
    CHBString m_20;
};

class CProfileManagerSetNameItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerSetView : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerSetView();

    int m_4[2];
    CProfileManagerSetViewItem *m_12;
    CProfileManagerSetViewItem2 *m_16;
};

class CProfileManagerSetViewItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerSetViewItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerDeleteAllProfiles : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerDeleteAllProfiles();

    int m_4[2];
    CProfileManagerDeleteAllProfilesItem *m_12;
    int m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

class CProfileManagerDeleteAllProfilesItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerDeleteProfile : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerDeleteProfile();

    int m_4[2];
    CProfileManagerDeleteProfileItem *m_12;
};

class CProfileManagerDeleteProfileItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerUpdateProfile : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerUpdateProfile();

    int m_4[2];
    CProfileManagerUpdateProfileItem *m_12;
};

class CProfileManagerUpdateProfileItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerCreateProfile : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerCreateProfile();

    int m_4[2];
    CProfileManagerCreateProfileItem *m_12;
    int m_16;
    CHBString m_20;
};

class CProfileManagerCreateProfileItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerCreateSIMstorage : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerCreateSIMstorage();

    int m_4[2];
    CProfileManagerCreateSIMstorageItem *m_12;
    CHBString m_16;
};

class CProfileManagerCreateSIMstorageItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerCreateMEstorage : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerCreateMEstorage();

    int m_4[2];
    CProfileManagerCreateMEstorageItem *m_12;
    CHBString m_16;
};

class CProfileManagerCreateMEstorageItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CProfileManagerCreateLOCstorage : public CProfileManagerCommand {
public:
    virtual ~CProfileManagerCreateLOCstorage();

    int m_4[2];
    CProfileManagerCreateLOCstorageItem *m_12;
};

class CProfileManagerCreateLOCstorageItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

CProfileManagerRebuildOrder::~CProfileManagerRebuildOrder()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerCompleteDbStartup::~CProfileManagerCompleteDbStartup()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerTidyOutStorages::~CProfileManagerTidyOutStorages()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerMoveHomeProfile::~CProfileManagerMoveHomeProfile()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
    if (m_16) {
        m_16->vf10();
        m_16 = 0;
    }
}

CProfileManagerSavePin::~CProfileManagerSavePin()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerSetPin::~CProfileManagerSetPin()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerSetName::~CProfileManagerSetName()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerSetView::~CProfileManagerSetView()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
    if (m_16) {
        m_16->vf10();
        m_16 = 0;
    }
}

CProfileManagerDeleteAllProfiles::~CProfileManagerDeleteAllProfiles()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerDeleteProfile::~CProfileManagerDeleteProfile()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerUpdateProfile::~CProfileManagerUpdateProfile()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerCreateProfile::~CProfileManagerCreateProfile()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerCreateSIMstorage::~CProfileManagerCreateSIMstorage()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerCreateMEstorage::~CProfileManagerCreateMEstorage()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}

CProfileManagerCreateLOCstorage::~CProfileManagerCreateLOCstorage()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}
