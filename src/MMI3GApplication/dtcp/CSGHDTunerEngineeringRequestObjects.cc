/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHDTestModeC1Ev=0x08f6c40c _ZN28CSGHDTunerEngineeringRequestC1ER14CHBInputStream=0x08442cc4 */

class CHBInputStream;

class CHDTestMode {
public:
    CHDTestMode();

    int m_0;
};

class CSGHDTunerEngineeringRequest {
public:
    CSGHDTunerEngineeringRequest(CHBInputStream &stream);

private:
    int m_0;
    CHDTestMode m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerEngineeringRequest &value) __asm__("FUN_08442c90");

CSGHDTunerEngineeringRequest::CSGHDTunerEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
