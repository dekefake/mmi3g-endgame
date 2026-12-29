#ifndef BROWSEROBJECTS_H
#define BROWSEROBJECTS_H

#pragma interface
#include "../object/Browser7Base.h"
#include "../object/CHBString.h"

class CBrowserHeaders {
public:
    CBrowserHeaders();
    ~CBrowserHeaders();

    int m_0;
};

class BDE {
public:
    BDE();
    virtual ~BDE();

    int m_4;
    CHBString m_string1;
    CHBString m_string2;
    CBrowserHeaders m_browserHeaders;
};

#endif
