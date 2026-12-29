/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CTunerEngineeringDataBase=0x0951b024 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN33CSGHDTunerEngineeringResponseBaseC1Ev=0x08f6c4ce _ZN25CTunerEngineeringDataBaseC2Ev=0x08442110 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CSGHDTunerEngineeringResponseBase {
public:
    CSGHDTunerEngineeringResponseBase();

    int m_0;
};

class CTunerEngineeringDataBase : public CHBStubBase {
public:
    CTunerEngineeringDataBase();
    virtual ~CTunerEngineeringDataBase();

private:
    CSGHDTunerEngineeringResponseBase m_108;
    int m_112[7];
    int m_140;
};

extern const char textSGHDTunerEngineering[] __asm__("s_0951b058");

CTunerEngineeringDataBase::CTunerEngineeringDataBase()
    : CHBStubBase(textSGHDTunerEngineering, 5)
{
    m_140 = 0;
}
