/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSPHMOSTInfoRequestC1ER14CHBInputStream=0x091960f4 */

class CHBInputStream;

class CSPHMOSTInfoRequest {
public:
    CSPHMOSTInfoRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMOSTInfoRequest &value) __asm__("FUN_091960b4");

CSPHMOSTInfoRequest::CSPHMOSTInfoRequest(CHBInputStream &stream)
{
    stream >> *this;
}
