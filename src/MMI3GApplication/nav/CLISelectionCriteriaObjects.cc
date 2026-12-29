/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CLISelectionCriteria=0x09869db0 _ZN24CLISelectionCriteriaDataD1Ev=0x08e3b2d4 _ZN20CLISelectionCriteriaD0Ev=0x08e3b32c _ZdlPv=0x0807e414 */

#pragma interface

class CLISelectionCriteriaData {
public:
    ~CLISelectionCriteriaData();

    int m_0;
};

class CLISelectionCriteria {
public:
    virtual ~CLISelectionCriteria();

private:
    CLISelectionCriteriaData m_4;
};

CLISelectionCriteria::~CLISelectionCriteria()
{
}
