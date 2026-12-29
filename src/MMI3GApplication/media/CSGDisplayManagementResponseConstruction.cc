/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CSGDisplayManagementResponseC1ER14CHBInputStream=0x085f6564 */

class CHBInputStream;

class CSGDisplayManagementResponse {
public:
    CSGDisplayManagementResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGDisplayManagementResponse &value) __asm__("FUN_085f64e8");

CSGDisplayManagementResponse::CSGDisplayManagementResponse(CHBInputStream &stream)
{
    stream >> *this;
}
