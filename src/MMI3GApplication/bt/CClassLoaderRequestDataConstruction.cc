/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListD2Ev=0x0804d4b0 _ZN23CClassLoaderRequestDataD1Ev=0x0806c4c8 */

#include "CHBStringList.h"

class CClassLoaderRequestData : public CHBStringList {
public:
    ~CClassLoaderRequestData();
};

CClassLoaderRequestData::~CClassLoaderRequestData()
{
}
