/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CSPHMapEngineeringResponseC1ER14CHBInputStream=0x090610e8 */

class CHBInputStream;

class CSPHMapEngineeringResponse {
public:
    CSPHMapEngineeringResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMapEngineeringResponse &value) __asm__("FUN_09061090");

CSPHMapEngineeringResponse::CSPHMapEngineeringResponse(CHBInputStream &stream)
{
    stream >> *this;
}
