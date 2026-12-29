#ifndef CGMMEMOSTDEVCONFIG_H
#define CGMMEMOSTDEVCONFIG_H

#pragma interface
#include "CHBString.h"
#include "CSyncSourceMap.h"

class CGMmeMostDevConfig {
public:
    CGMmeMostDevConfig();
    virtual ~CGMmeMostDevConfig();

    int m_4;
    CSyncSourceMap m_syncSourceMap;
    CHBString m_string1;
    CHBString m_string2;
};

#endif
