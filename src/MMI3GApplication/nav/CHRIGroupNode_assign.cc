/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHRINode.h"

CHRIGroupNode &CHRIGroupNode::operator=(const CHRIGroupNode &other)
{
    &CHRINode::operator=(other);
    m_64 = other.m_64;
    return *this;
}
