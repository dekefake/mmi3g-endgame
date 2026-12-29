#ifndef NAMEDOBJECTS_H
#define NAMEDOBJECTS_H

#pragma interface

class CHBNamedObject {
public:
    CHBNamedObject();
    virtual ~CHBNamedObject();
};

class CBSSValue : public CHBNamedObject {
public:
    CBSSValue();
    virtual ~CBSSValue();
};

class CTTSDomain : public CHBNamedObject {
public:
    CTTSDomain();
    virtual ~CTTSDomain();
};

class CGcfResult : public CHBNamedObject {
public:
    CGcfResult();
    virtual ~CGcfResult();
};

class CResObj45 : public CHBNamedObject {
public:
    CResObj45();
    virtual ~CResObj45();
};

class CRsnObj45 : public CHBNamedObject {
public:
    CRsnObj45();
    virtual ~CRsnObj45();
};

class CGcfServiceAction : public CHBNamedObject {
public:
    CGcfServiceAction();
    virtual ~CGcfServiceAction();
};

class CGcfClirMode : public CHBNamedObject {
public:
    CGcfClirMode();
    virtual ~CGcfClirMode();
};

class CGcfForwardReason : public CHBNamedObject {
public:
    CGcfForwardReason();
    virtual ~CGcfForwardReason();
};

class CGcfStatus : public CHBNamedObject {
public:
    CGcfStatus();
    virtual ~CGcfStatus();
};

class CGcfCallClass : public CHBNamedObject {
public:
    CGcfCallClass();
    virtual ~CGcfCallClass();
};

class CGcfServiceState : public CHBNamedObject {
public:
    CGcfServiceState();
    virtual ~CGcfServiceState();
};

#endif
