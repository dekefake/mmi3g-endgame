/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CTmcPositionC1Ev=0x080d4288 _ZTV19CTmcBuilderListener=0x093e2cbc _ZN19CTmcBuilderListenerC2Ev=0x080d4348 _ZN19CTmcBuilderListenerD2Ev=0x080d4360 _ZTV15CTmcStorageBase=0x093e2d70 _ZN15CTmcStorageBaseC2Ev=0x080d45b8 _ZN15CTmcStorageBaseD2Ev=0x080d45d4 _ZN19CTmcSourceSelectionC1Ev=0x080d4ce8 _ZN10CTmcHandleC2Ev=0x080d4244 _ZN14CTmcFilterDataC1Ev=0x080d4256 _ZN15CTmcFilterData2C1Ev=0x080d4268 _ZN10CTmcFilterC1Ev=0x080d4d00 _ZN9CHBStringD1Ev=0x08077774 _ZN15CTmcStretchListD1Ev=0x080d5254 _ZN18CTmcQuantifierListD1Ev=0x080d522c _ZN19CTmcEventPhraseListD1Ev=0x080d51d4 _ZN17CTmcEventPartListD1Ev=0x080d517c _ZN11CTmcMessageD1Ev=0x080d538c _ZN15CHBRecordColumnD2Ev=0x0805f374 _ZN17CTmcStorageIdListD1Ev=0x080d8e14 */
#include "CHBString.h"

#pragma interface

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CTmcBuilderListener {
public:
    CTmcBuilderListener();
    virtual ~CTmcBuilderListener();
};

class CTmcEventPartList {
public:
    ~CTmcEventPartList();

    int m_0;
};

class CTmcEventPhraseList {
public:
    ~CTmcEventPhraseList();

    int m_0;
};

class CTmcHandle {
public:
    CTmcHandle();

    int m_0;
};

class CTmcFilterData {
public:
    CTmcFilterData();

    int m_0;
};

class CTmcFilterData2 {
public:
    CTmcFilterData2();

    int m_0;
};

class CTmcFilter : public CTmcHandle {
public:
    CTmcFilter();

    CTmcFilterData m_4;
    CTmcFilterData2 m_8;
    int m_12[2];
    CHBString m_20;
};

class CTmcStretchList {
public:
    ~CTmcStretchList();

    int m_0;
};

class CTmcQuantifierList {
public:
    ~CTmcQuantifierList();

    int m_0;
};

class CTmcMessage {
public:
    ~CTmcMessage();

    int m_0[5];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CTmcEventPartList m_32;
    int m_36[4];
    CTmcEventPhraseList m_52;
    int m_56[4];
    CTmcQuantifierList m_72;
    int m_76[3];
    CTmcStretchList m_88;
    int m_92[14];
    CHBString m_148;
};

class CTmcPosition {
public:
    CTmcPosition();

    short m_0;
    short m_2;
    int m_4;
    int m_8;
};

class CTmcSourceSelection {
public:
    CTmcSourceSelection();

    int m_0[4];
    CHBString m_16;
};

class CTmcStorageBase {
public:
    CTmcStorageBase();
    virtual ~CTmcStorageBase();

    int m_4;
    int m_8;
};

class CTmcStorageIdList : public CHBRecordColumn {
public:
    ~CTmcStorageIdList();
};

CTmcPosition::CTmcPosition()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CTmcBuilderListener::CTmcBuilderListener()
{
}

CTmcBuilderListener::~CTmcBuilderListener()
{
}

CTmcStorageBase::CTmcStorageBase()
{
    m_4 = 0;
    m_8 = 0;
}

CTmcStorageBase::~CTmcStorageBase()
{
}

CTmcSourceSelection::CTmcSourceSelection()
{
}

CTmcFilter::CTmcFilter()
{
}

CTmcMessage::~CTmcMessage()
{
}

CTmcStorageIdList::~CTmcStorageIdList()
{
}
