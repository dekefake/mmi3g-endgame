/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN11CCodeDialogD1Ev=0x088886d0 _ZN15CADBSpellerBaseD1Ev=0x08888ed4 _ZN15CADBSpellerBaseD2Ev=0x08888e60 _ZN17CADBSpellerResultD1Ev=0x08889f1c _ZN21CAddressbookDeleteAllD1Ev=0x0888a24c _ZN21CAddressbookTEFWriterD1Ev=0x08887328 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN27CAddressbookDeleteVoiceTagsD1Ev=0x08888b48 _ZN30CAddressbookDeleteAllVoiceTagsD1Ev=0x08888388 _ZN36CSPHDtcCollectorDmsSqlClientListenerD2Ev=0x0888c9a0 _ZN9CHBStringD1Ev=0x08077774 _ZTV11CCodeDialog=0x09684b88 _ZTV15CADBSpellerBase=0x09684e7c _ZTV21CAddressbookDeleteAll=0x096850a8 _ZTV21CAddressbookTEFWriter=0x096846a4 _ZTV27CAddressbookDeleteVoiceTags=0x09684d04 _ZTV30CAddressbookDeleteAllVoiceTags=0x09684a24 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CADBSpellerBase;
class CADBSpellerBaseItem;
class CADBSpellerBaseItem2;
class CADBSpellerResult;
class CAddressbookDeleteAll;
class CAddressbookDeleteAllItem;
class CAddressbookDeleteAllVoiceTags;
class CAddressbookDeleteAllVoiceTagsItem;
class CAddressbookDeleteVoiceTags;
class CAddressbookDeleteVoiceTagsItem;
class CAddressbookTEFWriter;
class CAddressbookTEFWriterItem;
class CCodeDialog;
class CCodeDialogItem;
class CHBDmsSqlClientListener;
class CSPHDtcCollectorDmsSqlClientListener;
class CTmcIdList;

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();
};

class CAddressbookTEFWriter : public CHBDmsSqlClientListener {
public:
    virtual ~CAddressbookTEFWriter();

    int m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
    CAddressbookTEFWriterItem *m_20;
};

class CAddressbookTEFWriterItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CSPHDtcCollectorDmsSqlClientListener();
};

class CAddressbookDeleteAllVoiceTags : public CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CAddressbookDeleteAllVoiceTags();

    int m_4[4];
    CAddressbookDeleteAllVoiceTagsItem *m_20;
};

class CAddressbookDeleteAllVoiceTagsItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CCodeDialog : public CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CCodeDialog();

    int m_4[4];
    CCodeDialogItem *m_20;
};

class CCodeDialogItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CTmcIdList {
public:
    ~CTmcIdList();
};

class CAddressbookDeleteVoiceTags : public CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CAddressbookDeleteVoiceTags();

    int m_4[4];
    CAddressbookDeleteVoiceTagsItem *m_20;
    CTmcIdList m_24;
};

class CAddressbookDeleteVoiceTagsItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CADBSpellerResult {
public:
    ~CADBSpellerResult();
};

class CADBSpellerBase : public CHBDmsSqlClientListener {
public:
    virtual ~CADBSpellerBase();

    CADBSpellerResult m_4;
    int m_8[7];
    CADBSpellerBaseItem2 *m_36;
    CADBSpellerBaseItem *m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
};

class CADBSpellerBaseItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CADBSpellerBaseItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c(int, int);
};

class CAddressbookDeleteAll : public CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CAddressbookDeleteAll();

    int m_4[4];
    CAddressbookDeleteAllItem *m_20;
};

class CAddressbookDeleteAllItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

CAddressbookTEFWriter::~CAddressbookTEFWriter()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
}

CAddressbookDeleteAllVoiceTags::~CAddressbookDeleteAllVoiceTags()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
}

CCodeDialog::~CCodeDialog()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
}

CAddressbookDeleteVoiceTags::~CAddressbookDeleteVoiceTags()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
}

CADBSpellerBase::~CADBSpellerBase()
{
    if (m_40) {
        m_40->vf10();
        m_40 = 0;
    }
    if (m_36) {
        m_36->vf2c(0, 0);
        m_36 = 0;
    }
}

CAddressbookDeleteAll::~CAddressbookDeleteAll()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
}
