/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CDmsTransactionStepDmsView=0x0993082c _ZN14CHBDmsViewBaseD2Ev=0x08f5d598 _ZN26CDmsTransactionStepDmsViewD1Ev=0x08f615c4 _ZN26CDmsTransactionStepDmsViewD0Ev=0x08f615e4 _ZdlPv=0x0807e414 _ZN26CDmsTransactionStepDmsViewD2Ev=0x08f615a4 */

#pragma interface

class CHBDmsViewBase {
public:
    virtual ~CHBDmsViewBase();
};

class CDmsTransactionStepDmsView : public CHBDmsViewBase {
public:
    virtual ~CDmsTransactionStepDmsView();
};

CDmsTransactionStepDmsView::~CDmsTransactionStepDmsView()
{
}
