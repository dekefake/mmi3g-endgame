#ifndef CBTPROFILESERVICE_H
#define CBTPROFILESERVICE_H

#pragma interface

#include "CHBString.h"

class CBTProfileString {
public:
    CBTProfileString(const char *text);
    ~CBTProfileString() {}

private:
    const char *m_text;
};

class CBTProfileService {
public:
    CBTProfileService(const CBTProfileString &name, const unsigned short &serviceClass);
    virtual ~CBTProfileService();

    CHBString m_name;
    unsigned short m_serviceClass;
};

#endif
