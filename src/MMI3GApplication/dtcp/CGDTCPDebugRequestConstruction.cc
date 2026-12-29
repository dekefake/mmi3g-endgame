/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGDTCPDebugRequestC1ER14CHBInputStream=0x0844f4dc */

class CHBInputStream;

class CGDTCPDebugRequest {
public:
    CGDTCPDebugRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CGDTCPDebugRequest &value) __asm__("FUN_0844f448");

CGDTCPDebugRequest::CGDTCPDebugRequest(CHBInputStream &stream)
{
    stream >> *this;
}
