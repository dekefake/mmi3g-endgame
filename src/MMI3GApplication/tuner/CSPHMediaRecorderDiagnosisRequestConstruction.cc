/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CSPHMediaRecorderDiagnosisRequestC1ER14CHBInputStream=0x091942d4 */

class CHBInputStream;

class CSPHMediaRecorderDiagnosisRequest {
public:
    CSPHMediaRecorderDiagnosisRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaRecorderDiagnosisRequest &value) __asm__("FUN_091942b4");

CSPHMediaRecorderDiagnosisRequest::CSPHMediaRecorderDiagnosisRequest(CHBInputStream &stream)
{
    stream >> *this;
}
