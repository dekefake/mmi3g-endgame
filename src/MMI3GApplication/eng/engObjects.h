#ifndef ENGOBJECTS_H
#define ENGOBJECTS_H

#pragma interface

class CEngineeringAccessPresCtrlBase {
public:
    CEngineeringAccessPresCtrlBase();
    virtual ~CEngineeringAccessPresCtrlBase();

    int m_4[24];
};

class CEngineeringAccessPresCtrlTraceScope : public CEngineeringAccessPresCtrlBase {
public:
    CEngineeringAccessPresCtrlTraceScope();
    virtual ~CEngineeringAccessPresCtrlTraceScope();
};

#endif
