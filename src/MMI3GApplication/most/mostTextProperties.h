#ifndef MOSTTEXTPROPERTIES_H
#define MOSTTEXTPROPERTIES_H

#pragma interface
#include "../object/CBluetoothFblockAccessibleMode.h"
#include "../object/CBluetoothFblockConnectionRole.h"
#include "../object/CBluetoothFblockInquiryMode.h"
#include "../object/CBluetoothFblockSecurityMode.h"
#include "../object/CHBParaString.h"
#include "../object/CHBParaTag.h"
#include "../object/CMMIStateProperty.h"
#include "../object/CMostFlagField.h"
#include "../object/CMostTextProperty.h"
#include "../object/CMostUserFriendlyNameFunction.h"
#include "../object/CNavigationView4.h"
#include "../object/CNavigationView7.h"
#include "../object/CNetworkMasterProperty.h"
#include "../object/CShutDownStateProperty.h"
#include "../object/CSystemStateProperty.h"

class CRecorderProperty300 : public CMostTextProperty {
public:
    CRecorderProperty300();
    virtual ~CRecorderProperty300();

    int m_224[7];
    CHBParaTag m_paraTag;
};

class CNavFunction23c : public CMostTextProperty {
public:
    CNavFunction23c();
    virtual ~CNavFunction23c();

    int m_224[7];
    CHBParaTag m_paraTag;
};

class CNavFunctionf55 : public CMostTextProperty {
public:
    CNavFunctionf55();
    virtual ~CNavFunctionf55();

    int m_224[7];
    CHBParaTag m_paraTag;
};

class CNavFunction27b : public CMostTextProperty {
public:
    CNavFunction27b();
    virtual ~CNavFunction27b();

    int m_224[7];
    CHBParaString m_paraString;
};

class CNavFunction47b : public CMostTextProperty {
public:
    CNavFunction47b();
    virtual ~CNavFunction47b();

    int m_224[7];
    CHBParaString m_paraString;
};

class CNavFunction27c : public CMostTextProperty {
public:
    CNavFunction27c();
    virtual ~CNavFunction27c();

    int m_224[7];
    CHBParaString m_paraString;
};

class CNavFunction47d : public CMostTextProperty {
public:
    CNavFunction47d();
    virtual ~CNavFunction47d();

    int m_224[7];
    CHBParaString m_paraString;
};

class CNavFunction44d : public CMostTextProperty {
public:
    CNavFunction44d();
    virtual ~CNavFunction44d();

    int m_224[7];
    CHBParaTag m_paraTag;
};

class CMostTelephoneFunction202 : public CMostTextProperty {
public:
    CMostTelephoneFunction202();
    virtual ~CMostTelephoneFunction202();

    int m_224[7];
    CHBParaTag m_paraTag;
};

class CMostTelephoneFunction252 : public CMostTextProperty {
public:
    CMostTelephoneFunction252();
    virtual ~CMostTelephoneFunction252();

    int m_224[7];
    CHBParaString m_paraString;
};

class CTelephoneFunction400 : public CMostTextProperty {
public:
    CTelephoneFunction400();
    virtual ~CTelephoneFunction400();

    int m_224[7];
    CHBParaTag m_paraTag;
};

class CTelephoneFunction420 : public CMostTextProperty {
public:
    CTelephoneFunction420();
    virtual ~CTelephoneFunction420();

    int m_224[7];
    CMostFlagField m_mostFlagField;
};

class CMostTelephoneFunction422 : public CMostTextProperty {
public:
    CMostTelephoneFunction422();
    virtual ~CMostTelephoneFunction422();

    int m_224[7];
    CHBParaString m_paraString;
};

class CTelephoneFunction423 : public CMostTextProperty {
public:
    CTelephoneFunction423();
    virtual ~CTelephoneFunction423();

    int m_224[7];
    CHBParaTag m_paraTag;
};

class CTelephoneFunction426 : public CMostTextProperty {
public:
    CTelephoneFunction426();
    virtual ~CTelephoneFunction426();

    int m_224[7];
    CHBParaTag m_paraTag;
};

class CTelephoneFunction427 : public CMostTextProperty {
public:
    CTelephoneFunction427();
    virtual ~CTelephoneFunction427();

    int m_224[7];
    CHBParaTag m_paraTag;
};

class CMostTelephoneFunction441 : public CMostTextProperty {
public:
    CMostTelephoneFunction441();
    virtual ~CMostTelephoneFunction441();

    int m_224[7];
    CHBParaString m_paraString;
};

class CTelephoneFunction446 : public CMostTextProperty {
public:
    CTelephoneFunction446();
    virtual ~CTelephoneFunction446();

    int m_224[7];
    CMostFlagField m_mostFlagField;
};

#endif
