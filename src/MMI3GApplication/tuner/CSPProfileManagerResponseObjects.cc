/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CM9a28EC1Ev=0x08839a08 _ZN25CSPProfileManagerResponseC1Ev=0x091ce134 */

class CM9a28E {
public:
    CM9a28E();

    int m_0;
};

class CSPProfileManagerResponse {
public:
    CSPProfileManagerResponse();

private:
    int m_0[6];
    CM9a28E m_24;
};

CSPProfileManagerResponse::CSPProfileManagerResponse()
{
}
