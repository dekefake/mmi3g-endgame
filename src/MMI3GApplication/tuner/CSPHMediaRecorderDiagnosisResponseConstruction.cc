/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN34CSPHMediaRecorderDiagnosisResponseC1ER14CHBInputStream=0x09193f68 */

class CHBInputStream;

class CSPHMediaRecorderDiagnosisResponse {
public:
    CSPHMediaRecorderDiagnosisResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaRecorderDiagnosisResponse &value) __asm__("FUN_09193f28");

CSPHMediaRecorderDiagnosisResponse::CSPHMediaRecorderDiagnosisResponse(CHBInputStream &stream)
{
    stream >> *this;
}
