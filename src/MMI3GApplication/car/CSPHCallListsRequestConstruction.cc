/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSPHCallListsRequestC1ER14CHBInputStream=0x09143db8 */

class CHBInputStream;

class CSPHCallListsRequest {
public:
    CSPHCallListsRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCallListsRequest &value) __asm__("FUN_09143d6c");

CSPHCallListsRequest::CSPHCallListsRequest(CHBInputStream &stream)
{
    stream >> *this;
}
