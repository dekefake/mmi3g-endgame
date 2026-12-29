/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CHddMgrDebugIntResponseC1ER14CHBInputStream=0x08538a40 */

class CHBInputStream;

class CHddMgrDebugIntResponse {
public:
    CHddMgrDebugIntResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CHddMgrDebugIntResponse &value) __asm__("FUN_085389dc");

CHddMgrDebugIntResponse::CHddMgrDebugIntResponse(CHBInputStream &stream)
{
    stream >> *this;
}
