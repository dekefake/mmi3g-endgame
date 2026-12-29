/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHBSqlColumnC1Ev=0x08f5b138 _ZTV14CDMSScriptList=0x099300ec _ZN14CDMSScriptListC2Ev=0x08f5b190 _ZN14CHBVariantListC1Ev=0x08328944 _ZN9CMediaRowC1Ev=0x08f5b518 _ZN9CHBDmsRowC1EPK16CHBDmsColumnInfoRK14CHBVariantList=0x08f5b534 _ZN14CHBVariantListD1Ev=0x083288a0 _ZN9CMediaRowD1Ev=0x08f5b550 _ZN20CHBDmsPendingRequestC1Ev=0x08f5b638 _ZN23CDmsPendingRequestsBaseD2Ev=0x08f5b890 _ZN21CHBDmsPendingRequestsD1Ev=0x08f5b8b8 _ZN14CNavRingIdListC2Ei=0x08072908 _ZN17CHBDmsClientViewsC1Ei=0x08f5b8d0 _ZN18CHBDmsClientTablesC1Eii=0x08f5b958 _ZTV14CHBDmsViewBase=0x0993045c _ZN10CFufObjectD2Ev=0x08084bf8 _ZN14CHBDmsViewBaseD2Ev=0x08f5d598 _ZTV10CHBDmsView=0x099303f4 _ZN12CDmsViewBaseC2Ev=0x08f5d574 _ZN10CHBDmsViewC2Ev=0x08f5d604 _ZN19CHBDmsViewListenersC1Ei=0x08f5dd80 */
#include "CHBString.h"

#pragma interface

class CHBDmsColumnInfo;
class CHBVariantList;

class CDMSScriptList {
public:
    CDMSScriptList();
    virtual ~CDMSScriptList();
};

class CDmsPendingRequestsBase {
public:
    ~CDmsPendingRequestsBase();

    int m_0;
};

class CDmsRowData {
public:
    void init(const CHBVariantList &variantList) __asm__("FUN_08328920");

    int m_0;
};

class CDmsViewBase {
public:
    CDmsViewBase();
    virtual ~CDmsViewBase();
};

class CFufObject {
public:
    virtual ~CFufObject();
};

class CHBDmsClientTables {
public:
    CHBDmsClientTables(int value1, int value2);
    void init(int value2) __asm__("FUN_08f5b8f0");

    int m_0[6];
    int m_24;
};

class CNavRingIdList {
public:
    CNavRingIdList(int value);

    int m_0[3];
};

class CHBDmsClientViews : public CNavRingIdList {
public:
    CHBDmsClientViews(int value);

    int m_12;
};

class CHBDmsPendingRequest {
public:
    CHBDmsPendingRequest();

    int m_0;
    int m_4;
    int m_8;
};

class CHBDmsPendingRequests : public CDmsPendingRequestsBase {
public:
    ~CHBDmsPendingRequests();
};

class CHBDmsRow {
public:
    CHBDmsRow(const CHBDmsColumnInfo *dmsColumnInfo, const CHBVariantList &variantList);

    const CHBDmsColumnInfo *m_0;
    CDmsRowData m_4;
};

class CHBDmsView : public CDmsViewBase {
public:
    CHBDmsView();
    virtual ~CHBDmsView();
};

class CHBDmsViewBase : public CFufObject {
public:
    virtual ~CHBDmsViewBase();
};

class CHBDmsViewListeners : public CNavRingIdList {
public:
    CHBDmsViewListeners(int value);

    int m_12;
};

class CHBSqlColumn {
public:
    CHBSqlColumn();

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CHBVariantList {
public:
    CHBVariantList();
    ~CHBVariantList();

    int m_0;
};

class CMediaRow {
public:
    CMediaRow();
    ~CMediaRow();

    int m_0;
    CHBVariantList m_values;
};

CHBSqlColumn::CHBSqlColumn()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CDMSScriptList::CDMSScriptList()
{
}

CMediaRow::CMediaRow()
    : m_0(0)
{
}

CHBDmsRow::CHBDmsRow(const CHBDmsColumnInfo *dmsColumnInfo, const CHBVariantList &variantList)
{
    m_0 = dmsColumnInfo;
    m_4.init(variantList);
}

CMediaRow::~CMediaRow()
{
    m_0 = 0;
}

CHBDmsPendingRequest::CHBDmsPendingRequest()
{
    m_0 = -1;
    m_4 = 0;
    m_8 = 0;
}

CHBDmsPendingRequests::~CHBDmsPendingRequests()
{
}

CHBDmsClientViews::CHBDmsClientViews(int value)
    : CNavRingIdList(value)
{
    m_12 = 0;
}

CHBDmsClientTables::CHBDmsClientTables(int value1, int value2)
{
    init(value2);
    m_24 = value1;
}

CHBDmsViewBase::~CHBDmsViewBase()
{
}

CHBDmsView::CHBDmsView()
{
}

CHBDmsViewListeners::CHBDmsViewListeners(int value)
    : CNavRingIdList(value)
{
    m_12 = 0;
}
