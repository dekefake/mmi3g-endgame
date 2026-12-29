/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CTTSJobBaseC2Ev=0x089a7570 _ZN7CTTSJobC1Ev=0x089a7588 */

class CTTSJobBase {
public:
    CTTSJobBase();

    int m_0;
};

class CTTSJob : public CTTSJobBase {
public:
    CTTSJob();
};

CTTSJob::CTTSJob()
{
}
