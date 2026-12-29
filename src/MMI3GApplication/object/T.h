#ifndef T_H
#define T_H

#pragma interface
#include "CHBSqlStringList.h"
#include "CHBString.h"
#include "CPersistenceIntArray.h"
#include "CTmcIdList.h"

class T {
public:
    T();
    virtual ~T();

    int m_4[2];
    CHBString m_string1;
    CHBString m_string2;
    CHBSqlStringList m_sqlStringList;
    CPersistenceIntArray m_persistenceIntArray;
    int m_52[8];
    CHBString m_string3;
    CHBString m_string4;
    int m_92[5];
    CHBString m_string5;
    int m_116;
    CHBString m_string6;
    int m_124[2];
    CHBString m_string7;
    int m_136[3];
    CHBString m_string8;
    int m_152;
    CHBString m_string9;
    CTmcIdList m_tmcIdList;
    CHBString m_string10;
};

#endif
