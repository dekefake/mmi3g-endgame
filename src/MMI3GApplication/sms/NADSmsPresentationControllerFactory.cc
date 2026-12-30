/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN28NADSmsPresentationControllerC1Ev=0x0895f1fc */

void *operator new(unsigned size) throw();

class CSPHSMSClientBase {
private:
    int m_0[21];
};

class CHBObject {
private:
    int m_0[8];
};

class NADSmsPresentationController : public CSPHSMSClientBase, public CHBObject {
public:
    NADSmsPresentationController();
};

CHBObject *createNADSmsPresentationController() __asm__("FUN_0804fd08");

CHBObject *createNADSmsPresentationController()
{
    return new NADSmsPresentationController;
}
