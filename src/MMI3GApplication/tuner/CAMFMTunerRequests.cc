/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHDTestFunction13setParameter2Ej=0x0835a448 _ZN16CAntennaFunction10setActual0Eb=0x08359ef4 _ZN16CAntennaFunction10setActual1Eb=0x08359f40 _ZN16CAntennaFunction10setActual2Eb=0x08359f8c _ZN16CAntennaFunction10setActual3Eb=0x08359fd8 _ZN16CAntennaFunction10setActual4Eb=0x0835a024 _ZN16CAntennaFunction10setActual5Eb=0x0835a070 _ZN16CAntennaFunction10setActual6Eb=0x0835a0bc _ZN16CAntennaFunction10setActual7Eb=0x0835a108 _ZN16CAntennaFunction11setDesired0Eb=0x08359c94 _ZN16CAntennaFunction11setDesired1Eb=0x08359ce0 _ZN16CAntennaFunction11setDesired2Eb=0x08359d2c _ZN16CAntennaFunction11setDesired3Eb=0x08359d78 _ZN16CAntennaFunction11setDesired4Eb=0x08359dc4 _ZN16CAntennaFunction11setDesired5Eb=0x08359e10 _ZN16CAntennaFunction11setDesired6Eb=0x08359e5c _ZN16CAntennaFunction11setDesired7Eb=0x08359ea8 _ZN18CDiversityFunction5setOnEi=0x0835a154 _ZN19CTunerSwitchHandler13setParameter1Ei=0x0835e150 _ZN22CDiversityModeFunction13setParameter1Ei=0x0835a3f4 _ZN24CPresetFrequencyFunction5setFMEj=0x0835e9c4 _ZN24CPresetFrequencyFunction5setLWEj=0x0835ea5c _ZN24CPresetFrequencyFunction5setMWEj=0x0835ea10 _ZN24CPresetFrequencyFunction5setSWEj=0x0835eaa8 _ZN26CAvailableStationsFunction11setSeekModeEi=0x08361294 _ZN26CAvailableStationsFunction15setProgramType0Eb=0x083612e0 _ZN26CAvailableStationsFunction15setProgramType1Eb=0x0836132c _ZN26CAvailableStationsFunction15setProgramType2Eb=0x08361378 _ZN26CAvailableStationsFunction15setProgramType3Eb=0x083613c4 _ZN26CAvailableStationsFunction15setProgramType4Eb=0x08361410 _ZN26CAvailableStationsFunction15setProgramType5Eb=0x0836145c _ZN26CAvailableStationsFunction15setProgramType6Eb=0x083614a8 _ZN26CAvailableStationsFunction15setProgramType7Eb=0x083614f4 _ZN26CAvailableStationsFunction15setProgramType8Eb=0x08361540 _ZN26CAvailableStationsFunction15setProgramType9Eb=0x0836158c _ZN26CAvailableStationsFunction16setProgramType10Eb=0x083615d8 _ZN26CAvailableStationsFunction16setProgramType11Eb=0x08361624 _ZN26CAvailableStationsFunction16setProgramType12Eb=0x08361670 _ZN26CAvailableStationsFunction16setProgramType13Eb=0x083616bc _ZN26CAvailableStationsFunction16setProgramType14Eb=0x08361708 _ZN26CAvailableStationsFunction16setProgramType15Eb=0x08361754 _ZN26CAvailableStationsFunction16setProgramType16Eb=0x083617a0 _ZN26CAvailableStationsFunction16setProgramType17Eb=0x083617ec _ZN26CAvailableStationsFunction16setProgramType18Eb=0x08361838 _ZN26CAvailableStationsFunction16setProgramType19Eb=0x08361884 _ZN26CAvailableStationsFunction16setProgramType20Eb=0x083618d0 _ZN26CAvailableStationsFunction16setProgramType21Eb=0x0836191c _ZN26CAvailableStationsFunction16setProgramType22Eb=0x08361968 _ZN26CAvailableStationsFunction16setProgramType23Eb=0x083619b4 _ZN26CAvailableStationsFunction16setProgramType24Eb=0x08361a00 _ZN26CAvailableStationsFunction16setProgramType25Eb=0x08361a4c _ZN26CAvailableStationsFunction16setProgramType26Eb=0x08361a98 _ZN26CAvailableStationsFunction16setProgramType27Eb=0x08361ae4 _ZN26CAvailableStationsFunction16setProgramType28Eb=0x08361b30 _ZN26CAvailableStationsFunction16setProgramType29Eb=0x08361b7c _ZN26CAvailableStationsFunction16setProgramType30Eb=0x08361bc8 _ZN26CAvailableStationsFunction16setProgramType31Eb=0x08361c14 _ZN26CPresetFrequencyHDFunction12setAMProgramEh=0x0835ec70 _ZN26CPresetFrequencyHDFunction12setFMProgramEh=0x0835ec24 _ZN26CPresetFrequencyHDFunction5setFMEj=0x0835eaf4 _ZN26CPresetFrequencyHDFunction5setLWEj=0x0835eb8c _ZN26CPresetFrequencyHDFunction5setMWEj=0x0835eb40 _ZN26CPresetFrequencyHDFunction5setSWEj=0x0835ebd8 */
#include "../most/CMostRequestFunction.h"

class CAntennaFunction : public CMostPropertyRequest {
public:
    int setDesired0(bool on);
    int setDesired1(bool on);
    int setDesired2(bool on);
    int setDesired3(bool on);
    int setDesired4(bool on);
    int setDesired5(bool on);
    int setDesired6(bool on);
    int setDesired7(bool on);
    int setActual0(bool on);
    int setActual1(bool on);
    int setActual2(bool on);
    int setActual3(bool on);
    int setActual4(bool on);
    int setActual5(bool on);
    int setActual6(bool on);
    int setActual7(bool on);

private:
    CHBParaBoolField m_mask;
};

int CAntennaFunction::setDesired0(bool on)
{
    int changed = m_mask.set(on, 0);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setDesired1(bool on)
{
    int changed = m_mask.set(on, 1);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setDesired2(bool on)
{
    int changed = m_mask.set(on, 2);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setDesired3(bool on)
{
    int changed = m_mask.set(on, 3);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setDesired4(bool on)
{
    int changed = m_mask.set(on, 4);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setDesired5(bool on)
{
    int changed = m_mask.set(on, 5);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setDesired6(bool on)
{
    int changed = m_mask.set(on, 6);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setDesired7(bool on)
{
    int changed = m_mask.set(on, 7);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setActual0(bool on)
{
    int changed = m_mask.set(on, 8);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setActual1(bool on)
{
    int changed = m_mask.set(on, 9);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setActual2(bool on)
{
    int changed = m_mask.set(on, 10);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setActual3(bool on)
{
    int changed = m_mask.set(on, 11);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setActual4(bool on)
{
    int changed = m_mask.set(on, 12);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setActual5(bool on)
{
    int changed = m_mask.set(on, 13);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setActual6(bool on)
{
    int changed = m_mask.set(on, 14);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAntennaFunction::setActual7(bool on)
{
    int changed = m_mask.set(on, 15);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

class CDiversityFunction : public CMostPropertyRequest {
public:
    int setOn(int on);

private:
    CHBParaNumber m_on;
};

int CDiversityFunction::setOn(int on)
{
    int changed = m_on.set((unsigned char)on);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

class CDiversityModeFunction : public CMostPropertyRequest {
public:
    int setParameter1(int value);

private:
    CHBParaNumber m_parameter1;
};

int CDiversityModeFunction::setParameter1(int value)
{
    int changed = m_parameter1.set((unsigned char)value);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
        m_setParameters.set(4);
    }
    return changed;
}

class CHDTestFunction : public CMostPropertyRequest {
public:
    int setParameter2(unsigned value);

private:
    int m_424[6];
    CHBParaNumber m_parameter2;
};

int CHDTestFunction::setParameter2(unsigned value)
{
    int changed = m_parameter2.set(value);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

class CTunerSwitchHandler : public CMostPropertyRequest {
public:
    int setParameter1(int value);

private:
    CHBParaNumber m_parameter1;
};

int CTunerSwitchHandler::setParameter1(int value)
{
    int changed = m_parameter1.set((unsigned char)value);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

class CPresetFrequencyFunction : public CMostPropertyRequest {
public:
    int setFM(unsigned frequency);
    int setMW(unsigned frequency);
    int setLW(unsigned frequency);
    int setSW(unsigned frequency);

private:
    CHBParaNumber m_FM;
    CHBParaNumber m_MW;
    CHBParaNumber m_LW;
    CHBParaNumber m_SW;
};

int CPresetFrequencyFunction::setFM(unsigned frequency)
{
    int changed = m_FM.set(frequency);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(4);
    }
    return changed;
}

int CPresetFrequencyFunction::setMW(unsigned frequency)
{
    int changed = m_MW.set(frequency);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(5);
    }
    return changed;
}

int CPresetFrequencyFunction::setLW(unsigned frequency)
{
    int changed = m_LW.set(frequency);
    if (changed) {
        m_setParameters.set(2);
        m_setParameters.set(6);
    }
    return changed;
}

int CPresetFrequencyFunction::setSW(unsigned frequency)
{
    int changed = m_SW.set(frequency);
    if (changed) {
        m_setParameters.set(3);
        m_setParameters.set(7);
    }
    return changed;
}

class CPresetFrequencyHDFunction : public CMostPropertyRequest {
public:
    int setFM(unsigned frequency);
    int setMW(unsigned frequency);
    int setLW(unsigned frequency);
    int setSW(unsigned frequency);
    int setFMProgram(unsigned char program);
    int setAMProgram(unsigned char program);

private:
    CHBParaNumber m_FM;
    CHBParaNumber m_MW;
    CHBParaNumber m_LW;
    CHBParaNumber m_SW;
    CHBParaNumber m_FMProgram;
    CHBParaNumber m_AMProgram;
};

int CPresetFrequencyHDFunction::setFM(unsigned frequency)
{
    int changed = m_FM.set(frequency);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(6);
    }
    return changed;
}

int CPresetFrequencyHDFunction::setMW(unsigned frequency)
{
    int changed = m_MW.set(frequency);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(7);
    }
    return changed;
}

int CPresetFrequencyHDFunction::setLW(unsigned frequency)
{
    int changed = m_LW.set(frequency);
    if (changed) {
        m_setParameters.set(2);
        m_setParameters.set(8);
    }
    return changed;
}

int CPresetFrequencyHDFunction::setSW(unsigned frequency)
{
    int changed = m_SW.set(frequency);
    if (changed) {
        m_setParameters.set(3);
        m_setParameters.set(9);
    }
    return changed;
}

int CPresetFrequencyHDFunction::setFMProgram(unsigned char program)
{
    int changed = m_FMProgram.set(program);
    if (changed) {
        m_setParameters.set(4);
        m_setParameters.set(10);
    }
    return changed;
}

int CPresetFrequencyHDFunction::setAMProgram(unsigned char program)
{
    int changed = m_AMProgram.set(program);
    if (changed) {
        m_setParameters.set(5);
        m_setParameters.set(11);
    }
    return changed;
}

class CAvailableStationsFunction : public CMostPropertyRequest {
public:
    int setSeekMode(int mode);
    int setProgramType0(bool on);
    int setProgramType1(bool on);
    int setProgramType2(bool on);
    int setProgramType3(bool on);
    int setProgramType4(bool on);
    int setProgramType5(bool on);
    int setProgramType6(bool on);
    int setProgramType7(bool on);
    int setProgramType8(bool on);
    int setProgramType9(bool on);
    int setProgramType10(bool on);
    int setProgramType11(bool on);
    int setProgramType12(bool on);
    int setProgramType13(bool on);
    int setProgramType14(bool on);
    int setProgramType15(bool on);
    int setProgramType16(bool on);
    int setProgramType17(bool on);
    int setProgramType18(bool on);
    int setProgramType19(bool on);
    int setProgramType20(bool on);
    int setProgramType21(bool on);
    int setProgramType22(bool on);
    int setProgramType23(bool on);
    int setProgramType24(bool on);
    int setProgramType25(bool on);
    int setProgramType26(bool on);
    int setProgramType27(bool on);
    int setProgramType28(bool on);
    int setProgramType29(bool on);
    int setProgramType30(bool on);
    int setProgramType31(bool on);

private:
    CHBParaNumber m_seekMode;
    CHBParaBoolField m_programTypes;
};

int CAvailableStationsFunction::setSeekMode(int mode)
{
    int changed = m_seekMode.set((unsigned char)mode);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType0(bool on)
{
    int changed = m_programTypes.set(on, 0);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType1(bool on)
{
    int changed = m_programTypes.set(on, 1);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType2(bool on)
{
    int changed = m_programTypes.set(on, 2);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType3(bool on)
{
    int changed = m_programTypes.set(on, 3);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType4(bool on)
{
    int changed = m_programTypes.set(on, 4);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType5(bool on)
{
    int changed = m_programTypes.set(on, 5);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType6(bool on)
{
    int changed = m_programTypes.set(on, 6);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType7(bool on)
{
    int changed = m_programTypes.set(on, 7);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType8(bool on)
{
    int changed = m_programTypes.set(on, 8);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType9(bool on)
{
    int changed = m_programTypes.set(on, 9);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType10(bool on)
{
    int changed = m_programTypes.set(on, 10);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType11(bool on)
{
    int changed = m_programTypes.set(on, 11);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType12(bool on)
{
    int changed = m_programTypes.set(on, 12);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType13(bool on)
{
    int changed = m_programTypes.set(on, 13);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType14(bool on)
{
    int changed = m_programTypes.set(on, 14);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType15(bool on)
{
    int changed = m_programTypes.set(on, 15);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType16(bool on)
{
    int changed = m_programTypes.set(on, 16);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType17(bool on)
{
    int changed = m_programTypes.set(on, 17);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType18(bool on)
{
    int changed = m_programTypes.set(on, 18);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType19(bool on)
{
    int changed = m_programTypes.set(on, 19);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType20(bool on)
{
    int changed = m_programTypes.set(on, 20);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType21(bool on)
{
    int changed = m_programTypes.set(on, 21);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType22(bool on)
{
    int changed = m_programTypes.set(on, 22);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType23(bool on)
{
    int changed = m_programTypes.set(on, 23);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType24(bool on)
{
    int changed = m_programTypes.set(on, 24);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType25(bool on)
{
    int changed = m_programTypes.set(on, 25);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType26(bool on)
{
    int changed = m_programTypes.set(on, 26);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType27(bool on)
{
    int changed = m_programTypes.set(on, 27);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType28(bool on)
{
    int changed = m_programTypes.set(on, 28);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType29(bool on)
{
    int changed = m_programTypes.set(on, 29);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType30(bool on)
{
    int changed = m_programTypes.set(on, 30);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

int CAvailableStationsFunction::setProgramType31(bool on)
{
    int changed = m_programTypes.set(on, 31);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}
