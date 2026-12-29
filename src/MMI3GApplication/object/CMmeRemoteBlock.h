#ifndef CMMEREMOTEBLOCK_H
#define CMMEREMOTEBLOCK_H

#pragma interface
#include "CMostMmeFunction116.h"
#include "CMostMmeFunction120.h"
#include "CMostMmeFunction121.h"
#include "CMostMmeFunction122.h"
#include "CMostMmeFunction123.h"
#include "CMostMmeFunction124.h"
#include "CMostMmeFunction125.h"
#include "CMostRemoteBlock.h"

class CMmeRemoteBlock : public CMostRemoteBlock {
public:
    CMmeRemoteBlock();
    virtual ~CMmeRemoteBlock();

    CMostMmeFunction116 m_mostMmeFunction116;
    CMostMmeFunction120 m_mostMmeFunction120;
    CMostMmeFunction121 m_mostMmeFunction121;
    CMostMmeFunction122 m_mostMmeFunction122;
    CMostMmeFunction123 m_mostMmeFunction123;
    CMostMmeFunction124 m_mostMmeFunction124;
    CMostMmeFunction125 m_mostMmeFunction125;
};

#endif
