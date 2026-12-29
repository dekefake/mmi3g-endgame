#ifndef CMOSTREMOTEBLOCK_H
#define CMOSTREMOTEBLOCK_H

#pragma interface
#include "CHBDeviceBase.h"
#include "CMostCommonFunction100.h"
#include "CMostCommonFunction101.h"
#include "CMostCommonFunction102.h"
#include "CMostCommonFunction104.h"
#include "CMostCommonFunction105.h"
#include "CMostCommonFunction106.h"
#include "CMostCommonFunctionFE1.h"
#include "CMostCommonFunctionFE2.h"
#include "CMostCommonFunctionFE3.h"
#include "CMostCommonFunctionFE4.h"
#include "CMostCommonFunctionFE5.h"

class CMostRemoteBlock : public CHBDeviceBase {
public:
    CMostRemoteBlock();
    virtual ~CMostRemoteBlock();

    CMostCommonFunction100 m_mostCommonFunction100;
    CMostCommonFunction101 m_mostCommonFunction101;
    CMostCommonFunction102 m_mostCommonFunction102;
    CMostCommonFunction104 m_mostCommonFunction104;
    int m_1860[7];
    CMostCommonFunction105 m_mostCommonFunction105;
    CMostCommonFunction106 m_mostCommonFunction106;
    CMostCommonFunctionFE1 m_mostCommonFunctionFE1;
    CMostCommonFunctionFE2 m_mostCommonFunctionFE2;
    CMostCommonFunctionFE3 m_mostCommonFunctionFE3;
    CMostCommonFunctionFE4 m_mostCommonFunctionFE4;
    CMostCommonFunctionFE5 m_mostCommonFunctionFE5;
};

#endif
