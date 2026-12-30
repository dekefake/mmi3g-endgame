/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBDiagConnections {
public:
    CRBDiagConnections *list() __asm__("FUN_093a5ed0");

private:
    int m_pad0[4];
    int m_16;
};

CRBDiagConnections *CRBDiagConnections::list()
{
    return this;
}
