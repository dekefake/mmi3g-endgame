/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CSPHTIMTunerEngineeringRequestC1ER14CHBInputStream=0x091bb9d0 */

class CHBInputStream;

class CSPHTIMTunerEngineeringRequest {
public:
    CSPHTIMTunerEngineeringRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTIMTunerEngineeringRequest &value) __asm__("FUN_091bb988");

CSPHTIMTunerEngineeringRequest::CSPHTIMTunerEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
