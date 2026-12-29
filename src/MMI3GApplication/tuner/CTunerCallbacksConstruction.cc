/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CTunerCallbacks=0x09493e58 _ZN19CTunerCallbacksBaseC2Ev=0x08442f88 _ZN15CTunerCallbacksC1EP18CGAMFMTunerDevCtrl=0x083636f8 */

#pragma interface

class CGAMFMTunerDevCtrl;

class CTunerCallbacksBase {
public:
    CTunerCallbacksBase();
    virtual ~CTunerCallbacksBase();

    int m_4[36];
};

class CTunerCallbacks : public CTunerCallbacksBase {
public:
    CTunerCallbacks(CGAMFMTunerDevCtrl *amfmTunerDevCtrl);
    virtual ~CTunerCallbacks();

private:
    CGAMFMTunerDevCtrl *m_148;
};

CTunerCallbacks::CTunerCallbacks(CGAMFMTunerDevCtrl *amfmTunerDevCtrl)
{
    m_148 = amfmTunerDevCtrl;
}
