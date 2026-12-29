#ifndef CNAVIGATIONVIEW18_H
#define CNAVIGATIONVIEW18_H

#pragma interface
#include "CHBParaTag.h"
#include "CHBRecordColumn.h"
#include "CSelectionBase.h"

class CNavigationView18 : public CSelectionBase {
public:
    CNavigationView18();
    virtual ~CNavigationView18();

    int m_336[3];
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
    CHBParaTag m_paraTag5;
    CHBParaTag m_paraTag6;
    CHBParaTag m_paraTag7;
    CHBParaTag m_paraTag8;
    CHBParaTag m_paraTag9;
    CHBParaTag m_paraTag10;
    CHBRecordColumn m_recordColumn;
};

#endif
