/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CSGHDTunerEngineeringResponseBaseC2Ev=0x08f6c4ce _ZN11CHDTestModeC1Ev=0x08f6c40c _ZN29CSGHDTunerEngineeringResponseC1ER14CHBInputStream=0x084428e4 */

class CHBInputStream;

class CHDTestMode {
public:
    CHDTestMode();

    int m_0;
};

class CSGHDTunerEngineeringResponseBase {
public:
    CSGHDTunerEngineeringResponseBase();

    int m_0[8];
};

class CSGHDTunerEngineeringResponse : public CSGHDTunerEngineeringResponseBase {
public:
    CSGHDTunerEngineeringResponse(CHBInputStream &stream);

private:
    CHDTestMode m_32;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerEngineeringResponse &value) __asm__("FUN_084428b0");

CSGHDTunerEngineeringResponse::CSGHDTunerEngineeringResponse(CHBInputStream &stream)
{
    stream >> *this;
}
