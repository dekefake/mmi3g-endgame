/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CProfileIdentListD1Ev=0x08839524 _ZN25CSPProfileManagerResponseD1Ev=0x091ce0b4 */

class CProfileIdentList {
public:
    ~CProfileIdentList();

    int m_0;
};

class CSPProfileManagerResponse {
public:
    ~CSPProfileManagerResponse();

private:
    int m_0[6];
    CProfileIdentList m_24;
};

CSPProfileManagerResponse::~CSPProfileManagerResponse()
{
}
