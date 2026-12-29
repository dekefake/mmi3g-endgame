/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGraIZCollector.h"

CGraIZVector *CGraIZCollector::findOnRoute(const CGraIZVector *vector)
{
    CGraIZVector *result;
    CGraIZVector *find = m_vectors->find(vector->m_id);
    result = find;
    if (find == vector)
        result = m_vectors->findNext(find);
    return result;
}
