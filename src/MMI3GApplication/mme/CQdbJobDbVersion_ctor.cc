/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CQdbJobDbVersionC1EPvii=0x083e86dc _ZN7CQdbJobC2EPvi=0x083eb0dc _ZN9CHBStringC1EPKc=0x08078040 _ZTV16CQdbJobDbVersion=0x094ff1fc */
#include "CHBString.h"

#pragma interface

class CQdbJob {
public:
    CQdbJob(void *config, int b);
    virtual void vf00();

    int m_4[15];
};

extern const char versionQuery[] __asm__("s_094ff250");

class CQdbJobDbVersion : public CQdbJob {
public:
    CQdbJobDbVersion(void *config, int b, int c);

private:
    int m_64;
    CHBString m_query;
};

CQdbJobDbVersion::CQdbJobDbVersion(void *config, int b, int c) : CQdbJob(config, b), m_64(c), m_query(versionQuery)
{
}
