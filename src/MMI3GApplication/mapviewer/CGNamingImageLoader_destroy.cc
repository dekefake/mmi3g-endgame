/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CGNamingImageLoaderD0Ev=0x0926b770 _ZN12CHBMutexPairD1Ev=0x080847ec _ZTV19CGNamingImageLoader=0x099faea0 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBMutex.h"

class CGNamingImageLoader {
public:
    virtual ~CGNamingImageLoader();

private:
    CHBMutexPair m_4;
    char *m_12;
};

CGNamingImageLoader::~CGNamingImageLoader()
{
    delete[] m_12;
}
