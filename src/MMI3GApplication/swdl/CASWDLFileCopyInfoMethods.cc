/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CASWDLFileCopyInfo {
public:
    void setTargetPath(const CHBString &path) __asm__("FUN_086409ec");

private:
    int m_0[110];
    CHBString m_targetPath;
};

void CASWDLFileCopyInfo::setTargetPath(const CHBString &path)
{
    m_targetPath = path;
}
