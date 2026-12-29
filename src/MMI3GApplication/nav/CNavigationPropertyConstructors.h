#ifndef CNAVIGATIONPROPERTYCONSTRUCTORS_H
#define CNAVIGATIONPROPERTYCONSTRUCTORS_H

#pragma interface
#include "CHBFunctionPropSingle.h"
#include "CHBFunctionPropUnclassified.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"
#include "CHBParaString.h"

class CNavigationFunctionF30 : public CHBFunctionPropUnclassified {
public:
    CNavigationFunctionF30();
    virtual ~CNavigationFunctionF30();
    virtual void reset();

private:
    CHBParaNumber m_item1;
    CHBParaNumber m_item2;
    CHBParaString m_item3;
    CHBParaString m_item4;
};

class CNavigationFunction27B : public CHBFunctionPropSingle {
public:
    CNavigationFunction27B();
    virtual ~CNavigationFunction27B();
    virtual void reset();

private:
    CHBParaString m_item1;
};

class CNavigationFunction47B : public CHBFunctionPropSingle {
public:
    CNavigationFunction47B();
    virtual ~CNavigationFunction47B();
    virtual void reset();

private:
    CHBParaString m_item1;
};

class CNavigationFunction27C : public CHBFunctionPropSingle {
public:
    CNavigationFunction27C();
    virtual ~CNavigationFunction27C();
    virtual void reset();

private:
    CHBParaString m_item1;
};

class CNavigationFunction47D : public CHBFunctionPropSingle {
public:
    CNavigationFunction47D();
    virtual ~CNavigationFunction47D();
    virtual void reset();

private:
    CHBParaString m_item1;
};

class CNavigationFunctionF8D : public CHBFunctionPropUnclassified {
public:
    CNavigationFunctionF8D();
    virtual ~CNavigationFunctionF8D();
    virtual void reset();

private:
    CHBParaString m_item1;
};

class CNavigationFunctionF9A : public CHBFunctionPropUnclassified {
public:
    CNavigationFunctionF9A();
    virtual ~CNavigationFunctionF9A();
    virtual void reset();

private:
    CHBParaString m_item1;
    CHBParaStream m_item2;
};

class CNavigationFunctionF9B : public CHBFunctionPropUnclassified {
public:
    CNavigationFunctionF9B();
    virtual ~CNavigationFunctionF9B();
    virtual void reset();

private:
    CHBParaString m_item1;
    CHBParaStream m_item2;
};

class CNavigationFunctionD3D : public CHBFunctionPropUnclassified {
public:
    CNavigationFunctionD3D();
    virtual ~CNavigationFunctionD3D();
    virtual void reset();

private:
    CHBParaNumber m_item1;
    CHBParaNumber m_item2;
    CHBParaNumber m_item3;
    CHBParaNumber m_item4;
    CHBParaNumber m_item5;
    CHBParaString m_item6;
    CHBParaString m_item7;
    CHBParaNumber m_item8;
};

class CNavigationFunctionF4D : public CHBFunctionPropUnclassified {
public:
    CNavigationFunctionF4D();
    virtual ~CNavigationFunctionF4D();
    virtual void reset();

private:
    CHBParaNumber m_item1;
    CHBParaNumber m_item2;
    CHBParaNumber m_item3;
    CHBParaString m_item4;
};

#endif
