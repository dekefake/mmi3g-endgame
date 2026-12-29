/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSPProfMgrAdbResponseC1ER14CHBInputStream=0x091d0714 */

class CHBInputStream;

class CSPProfMgrAdbResponse {
public:
    CSPProfMgrAdbResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrAdbResponse &value) __asm__("FUN_091d068c");

CSPProfMgrAdbResponse::CSPProfMgrAdbResponse(CHBInputStream &stream)
{
    stream >> *this;
}
