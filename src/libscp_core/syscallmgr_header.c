#include "scp.h"

int sGCFStruct_Build(void *a, void *b, void *c, int type, void *d);

int SysCallMgr_CreateAbrtHeader(void *a, void *b, void *c, void *d)
{
    return sGCFStruct_Build(a, b, c, 3, d);
}

int SysCallMgr_CreateCallHeader(void *a, void *b, void *c, void *d)
{
    return sGCFStruct_Build(a, b, c, 1, d);
}
