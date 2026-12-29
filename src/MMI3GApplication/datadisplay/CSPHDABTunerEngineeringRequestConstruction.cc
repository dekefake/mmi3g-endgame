/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CSPHDABTunerEngineeringRequestC1ER14CHBInputStream=0x09170a90 */

class CHBInputStream;

class CSPHDABTunerEngineeringRequest {
public:
    CSPHDABTunerEngineeringRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDABTunerEngineeringRequest &value) __asm__("FUN_091709dc");

CSPHDABTunerEngineeringRequest::CSPHDABTunerEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
