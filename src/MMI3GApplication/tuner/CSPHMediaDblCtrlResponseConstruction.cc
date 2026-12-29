/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSPHMediaDblCtrlResponseC1ERKS_=0x0918a9c8 */

class CSPHMediaDblCtrlResponse {
public:
    CSPHMediaDblCtrlResponse(const CSPHMediaDblCtrlResponse &other);

private:
    int m_0;
};

CSPHMediaDblCtrlResponse::CSPHMediaDblCtrlResponse(const CSPHMediaDblCtrlResponse &other)
{
    m_0 = other.m_0;
}
