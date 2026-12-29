#ifndef DIAGOBJECTS_H
#define DIAGOBJECTS_H

#pragma interface
#include "../object/CGTmcEventCodeList.h"
#include "../object/CHBString.h"
#include "../object/CHBWorkerThread.h"

class CReadThread : public CHBWorkerThread {
public:
    CReadThread();
    virtual ~CReadThread();

    int m_44;
    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
};

class CPIPodDiagBigB : public CHBWorkerThread {
public:
    CPIPodDiagBigB();
    virtual ~CPIPodDiagBigB();

    int m_44;
    CHBString m_string;
};

class CSGTelephonyDeviceConfigBase {
public:
    CSGTelephonyDeviceConfigBase();
    virtual ~CSGTelephonyDeviceConfigBase();
};

class CSGTelephonyDeviceConfigB : public CSGTelephonyDeviceConfigBase {
public:
    CSGTelephonyDeviceConfigB();
    virtual ~CSGTelephonyDeviceConfigB();
};

class CSGTelephonyDeviceConfigA : public CSGTelephonyDeviceConfigBase {
public:
    CSGTelephonyDeviceConfigA();
    virtual ~CSGTelephonyDeviceConfigA();
};

class CDiagFunction {
public:
    CDiagFunction();
    virtual ~CDiagFunction();
};

class CDiagRangeFunction : public CDiagFunction {
public:
    CDiagRangeFunction();
    virtual ~CDiagRangeFunction();
};

class CDiagStateFunction : public CDiagFunction {
public:
    CDiagStateFunction();
    virtual ~CDiagStateFunction();
};

class CRBDiagBlock {
public:
    CRBDiagBlock();
    virtual ~CRBDiagBlock();

    int m_4[9];
};

class CRBDiagConst : public CRBDiagBlock {
public:
    CRBDiagConst();
    virtual ~CRBDiagConst();
};

class CRBDiagCalculate : public CRBDiagBlock {
public:
    CRBDiagCalculate();
    virtual ~CRBDiagCalculate();
};

class CRBDiagExecInfoBase {
public:
    CRBDiagExecInfoBase();
    virtual ~CRBDiagExecInfoBase();
};

class CDiagParameter {
public:
    CDiagParameter();
    ~CDiagParameter();

    int m_0[6];
};

class CDiagParameters {
public:
    CDiagParameters();
    ~CDiagParameters();

    int m_0[14];
};

class CRBDiagServiceKey {
public:
    CRBDiagServiceKey();
    ~CRBDiagServiceKey();

    int m_0;
};

class CRBDiagExecInfo : public CRBDiagExecInfoBase {
public:
    CRBDiagExecInfo();
    virtual ~CRBDiagExecInfo();

    CDiagParameter m_diagParameter;
    CDiagParameters m_diagParameters1;
    CDiagParameters m_diagParameters2;
    int m_140;
    CRBDiagServiceKey m_rbDiagServiceKey;
};

class CRBDiagService : public CRBDiagBlock {
public:
    CRBDiagService();
    virtual ~CRBDiagService();

    int m_40[6];
    CRBDiagExecInfo m_rbDiagExecInfo;
};

class CRBDiagPass : public CRBDiagBlock {
public:
    CRBDiagPass();
    virtual ~CRBDiagPass();

    int m_40[8];
    CGTmcEventCodeList m_tmcEventCodeList;
};

class CRBDiagMessageInfo : public CRBDiagBlock {
public:
    CRBDiagMessageInfo();
    virtual ~CRBDiagMessageInfo();

    int m_40;
    CRBDiagExecInfo m_rbDiagExecInfo;
    int m_192[3];
    CDiagParameters m_diagParameters;
};

class CRBDiagLength : public CRBDiagBlock {
public:
    CRBDiagLength();
    virtual ~CRBDiagLength();
};

#endif
