/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV23CGMmeRipJobFolderDelete=0x094ff80c _ZN6CHBJobC2Ev=0x08c78038 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN23CGMmeRipJobFolderDeleteC1EP13CReMoveHelperRK9CHBStringi=0x083e94d4 */
#include "CHBString.h"

#pragma interface

class CReMoveHelper;

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();

    int m_4[8];
};

class CGMmeRipJobFolderDelete : public CHBJob {
public:
    CGMmeRipJobFolderDelete(CReMoveHelper *reMoveHelper, const CHBString &string, int value);
    virtual ~CGMmeRipJobFolderDelete();

private:
    int m_36;
    CReMoveHelper *m_40;
    CHBString m_44;
    int m_48;
};

CGMmeRipJobFolderDelete::CGMmeRipJobFolderDelete(CReMoveHelper *reMoveHelper, const CHBString &string, int value)
    : m_36(0), m_40(reMoveHelper), m_44(string), m_48(value)
{
}
