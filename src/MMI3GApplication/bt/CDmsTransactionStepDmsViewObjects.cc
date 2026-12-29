/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CDmsTransactionStepDmsView=0x0993082c _ZN12CDmsViewBaseC2Ev=0x08f5d574 _ZN26CDmsTransactionStepDmsViewC1Ev=0x08f61580 */

#pragma interface

class CDmsViewBase {
public:
    CDmsViewBase();
    virtual ~CDmsViewBase();
};

class CDmsTransactionStepDmsView : public CDmsViewBase {
public:
    CDmsTransactionStepDmsView();
    virtual ~CDmsTransactionStepDmsView();
};

CDmsTransactionStepDmsView::CDmsTransactionStepDmsView()
{
}
