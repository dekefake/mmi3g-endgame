/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "navParameter.h"

void CNavParameterView::init(const char *data, unsigned int size)
{
    m_data = data;
    m_size = size;
}
