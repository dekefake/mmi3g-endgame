/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSPAdbEngineeringResponseC1ER14CHBInputStream=0x09121d74 */

class CHBInputStream;

class CSPAdbEngineeringResponse {
public:
    CSPAdbEngineeringResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPAdbEngineeringResponse &value) __asm__("FUN_09121d40");

CSPAdbEngineeringResponse::CSPAdbEngineeringResponse(CHBInputStream &stream)
{
    stream >> *this;
}
