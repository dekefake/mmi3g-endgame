/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CGdbContentPointIterator.h"

void CGdbContentPointIterator::readPoint8(int &x, int &y)
{
    x = readUInt8();
    y = readUInt8();
}

void CGdbContentPointIterator::readPoint12(int &x, int &y)
{
    unsigned char low = readUInt8();
    unsigned char high = readUInt8();
    unsigned char rest = readUInt8();
    x = low + ((rest & 15) << 8);
    y = high + (rest >> 4 << 8);
}

void CGdbContentPointIterator::readFirstPackedStep(int &x, int &y)
{
    x = m_x = m_xBase;
    y = m_y = m_yBase;
    m_readMember = s_packedStep;
}

void CGdbContentPointIterator::readFirstPackedStepWithEdges(int &x, int &y)
{
    x = m_x = m_xBase;
    y = m_y = m_yBase;
    m_secondEdge = m_68 >> 1 & 1;
    m_firstEdge = m_68 & 1;
    m_readMember = s_packedStepWithEdges;
}

void CGdbContentPointIterator::readRectanglePoint(int &x, int &y)
{
    if (((m_68 >> 1) ^ m_pointIndex) & 1)
        x = m_xBase;
    else
        x = m_x;
    if ((m_68 ^ m_pointIndex) & 1)
        y = m_yBase;
    else
        y = m_y;
    int mask = 16 << m_pointIndex * 2;
    m_secondEdge = (m_68 & mask * 2) != 0;
    m_firstEdge = (m_68 & mask) != 0;
}
