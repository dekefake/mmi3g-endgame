/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSPHMapEngineeringRequestC1ER14CHBInputStream=0x090614b4 */

class CHBInputStream;

class CSPHMapEngineeringRequest {
public:
    CSPHMapEngineeringRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMapEngineeringRequest &value) __asm__("FUN_0906146c");

CSPHMapEngineeringRequest::CSPHMapEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
