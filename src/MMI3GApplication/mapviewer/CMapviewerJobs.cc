/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CMapviewerJobsC1Ev=0x093605b0 */

class CMapviewerJobsBase {
public:
    int init(int value) __asm__("FUN_0936058c");
};

class CMapviewerJobs : public CMapviewerJobsBase {
public:
    CMapviewerJobs();
};

CMapviewerJobs::CMapviewerJobs()
{
    CMapviewerJobsBase::init(0);
}
