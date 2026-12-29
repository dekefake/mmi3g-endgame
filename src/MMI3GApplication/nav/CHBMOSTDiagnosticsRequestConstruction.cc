/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN25CHBMOSTDiagnosticsRequestD1Ev=0x08ded864 */

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CHBMOSTDiagnosticsRequest {
public:
    ~CHBMOSTDiagnosticsRequest();

private:
    int m_0[2];
    CGTmcEventCodeList m_8;
};

CHBMOSTDiagnosticsRequest::~CHBMOSTDiagnosticsRequest()
{
}
