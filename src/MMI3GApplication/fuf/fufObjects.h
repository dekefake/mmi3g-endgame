#ifndef FUFOBJECTS_H
#define FUFOBJECTS_H

#pragma interface
#include "../object/CFufObject.h"

class CConstituentPathBase {
public:
    CConstituentPathBase();
    virtual ~CConstituentPathBase();

    int m_4[18];
};

class CFeatureStringRef {
public:
    CFeatureStringRef();
    ~CFeatureStringRef();

    int m_0;
};

class CConstituentPath : public CConstituentPathBase {
public:
    CConstituentPath();
    virtual ~CConstituentPath();

    CFeatureStringRef m_featureStringRef;
};

class CSetElementsBase {
public:
    CSetElementsBase();
    virtual ~CSetElementsBase();
};

class CTraversorId {
public:
    CTraversorId();
    ~CTraversorId();

    int m_0;
};

class CSetElements : public CSetElementsBase {
public:
    CSetElements();
    virtual ~CSetElements();

    CTraversorId m_traversorId;
};

class CFeatureNodeBase : public CFufObject {
public:
    CFeatureNodeBase();
    virtual ~CFeatureNodeBase();
};

class CPatternHead : public CFufObject {
public:
    CPatternHead();
    virtual ~CPatternHead();
};

#endif
