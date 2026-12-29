/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSmsGenOAIfActions=0x096f1cc8 _ZN18CSmsGenOAIfActionsC2Ev=0x08973af8 */

#pragma interface

class CSmsGenOAIfActions {
public:
    CSmsGenOAIfActions();
    virtual ~CSmsGenOAIfActions();

private:
    int m_4;
};

CSmsGenOAIfActions::CSmsGenOAIfActions()
{
    m_4 = 0;
}
