#ifndef CHBFUNCTIONPROPERTYCONSTRUCTORS_H
#define CHBFUNCTIONPROPERTYCONSTRUCTORS_H

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"
#include "CHBParaString.h"

class CMostCommonFunction104 : public CHBFunctionPropUnclassified {
public:
    CMostCommonFunction104();
    virtual ~CMostCommonFunction104();
    virtual void reset();

private:
    CHBParaNumber m_item1;
    CHBParaString m_item2;
};

class CBluetoothFunction423 : public CHBFunctionPropUnclassified {
public:
    CBluetoothFunction423();
    virtual ~CBluetoothFunction423();
    virtual void reset();

private:
    CHBParaBool m_item1;
    CHBParaStream m_item2;
    CHBParaNumber m_item3;
    CHBParaNumber m_item4;
    CHBParaString m_item5;
};

class CBluetoothFunctionC10 : public CHBFunctionPropUnclassified {
public:
    CBluetoothFunctionC10();
    virtual ~CBluetoothFunctionC10();
    virtual void reset();

private:
    CHBParaString m_item1;
    CHBParaString m_item2;
    CHBParaString m_item3;
};

class CObjectPushFunctionC00 : public CHBFunctionPropUnclassified {
public:
    CObjectPushFunctionC00();
    virtual ~CObjectPushFunctionC00();
    virtual void reset();

private:
    CHBParaNumber m_item1;
    CHBParaNumber m_item2;
    CHBParaString m_item3;
    CHBParaNumber m_item4;
};

#endif
