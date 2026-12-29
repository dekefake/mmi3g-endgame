/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSPHMediaMMECtrlResponseC1ER14CHBInputStream=0x0918be48 */

class CHBInputStream;

class CSPHMediaMMECtrlResponse {
public:
    CSPHMediaMMECtrlResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaMMECtrlResponse &value) __asm__("FUN_0918be18");

CSPHMediaMMECtrlResponse::CSPHMediaMMECtrlResponse(CHBInputStream &stream)
{
    stream >> *this;
}
