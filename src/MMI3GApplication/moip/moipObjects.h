#ifndef MOIPOBJECTS_H
#define MOIPOBJECTS_H

#pragma interface
#include "../object/CHBString.h"

class CHBObject {
public:
    CHBObject();
    virtual ~CHBObject();

    int m_4[4];
};

class CNavSubSystemBaseConfig : public CHBObject {
public:
    CNavSubSystemBaseConfig();
    virtual ~CNavSubSystemBaseConfig();

    CHBString m_string1;
    int m_24[4];
    CHBString m_string2;
};

class CNavDevCtrlBaseConfig : public CHBObject {
public:
    CNavDevCtrlBaseConfig();
    virtual ~CNavDevCtrlBaseConfig();

    CHBString m_string;
};

class CCOMConnection {
public:
    CCOMConnection();
    virtual ~CCOMConnection();
};

class CTcpClientSocket : public CCOMConnection {
public:
    CTcpClientSocket();
    virtual ~CTcpClientSocket();
};

#endif
