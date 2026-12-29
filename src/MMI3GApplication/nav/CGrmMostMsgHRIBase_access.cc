/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CGrmMostMsg.h"

void CGrmMostMsgHRIBase::setFieldCountData(char *data)
{
    m_fieldCountData = data;
}
