/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CFrequencyRequestFunction {
public:
    int selectAll() __asm__("FUN_084e0f4c");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CTunerRegionCodeInfoFunction {
public:
    int requestGet() __asm__("FUN_084e35a4");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CPresetFrequencyFunction {
public:
    int selectAll() __asm__("FUN_084e4c08");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CPresetFrequencyHDFunction {
public:
    int selectAll() __asm__("FUN_084e4fbc");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CHDModeFunction {
public:
    int selectAll() __asm__("FUN_084e5ec8");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CTelMutingFunction {
public:
    int requestSet() __asm__("FUN_084fe1c8");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CCallForwardMethod {
public:
    int canCreateStartResult() __asm__("FUN_085004c0");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CRecorderReaderData {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CMostTunerPropertyf03Data {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CMostTunerPropertyf04Data {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CMostTunerPropertyf05Data {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CMostTunerSequencef0cData {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

int set(CRecorderReaderData *recorderReaderData) __asm__("FUN_084e15dc");
int set2(CMostTunerPropertyf03Data *mostTunerPropertyf03Data) __asm__("FUN_084e87ac");
int setC(CMostTunerPropertyf04Data *mostTunerPropertyf04Data) __asm__("FUN_084e8a38");
int set3(CMostTunerPropertyf05Data *mostTunerPropertyf05Data) __asm__("FUN_084e8ca4");
int set4(CMostTunerSequencef0cData *mostTunerSequencef0cData) __asm__("FUN_084e962c");

int CFrequencyRequestFunction::selectAll()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int set(CRecorderReaderData *recorderReaderData)
{
    if (!recorderReaderData->m_changeFlags.isSet(0))
        recorderReaderData->m_changeFlags.set(0);
    if (!recorderReaderData->m_changeFlags.isSet(1))
        recorderReaderData->m_changeFlags.set(1);
    if (!recorderReaderData->m_changeFlags.isSet(2))
        recorderReaderData->m_changeFlags.set(2);
    if (!recorderReaderData->m_changeFlags.isSet(3))
        recorderReaderData->m_changeFlags.set(3);
    if (!recorderReaderData->m_changeFlags.isSet(4))
        recorderReaderData->m_changeFlags.set(4);
    recorderReaderData->m_changeFlags.set(5);
    if (!recorderReaderData->m_changeFlags.isSet(6))
        recorderReaderData->m_changeFlags.set(6);
    return 1;
}

int CTunerRegionCodeInfoFunction::requestGet()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    if (!m_changeFlags.isSet(4))
        m_changeFlags.set(4);
    if (!m_changeFlags.isSet(5))
        m_changeFlags.set(5);
    if (!m_changeFlags.isSet(6))
        m_changeFlags.set(6);
    if (!m_changeFlags.isSet(7))
        m_changeFlags.set(7);
    if (!m_changeFlags.isSet(8))
        m_changeFlags.set(8);
    if (!m_changeFlags.isSet(9))
        m_changeFlags.set(9);
    if (!m_changeFlags.isSet(10))
        m_changeFlags.set(10);
    if (!m_changeFlags.isSet(11))
        m_changeFlags.set(11);
    if (!m_changeFlags.isSet(12))
        m_changeFlags.set(12);
    return 1;
}

int CPresetFrequencyFunction::selectAll()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    return 1;
}

int CPresetFrequencyHDFunction::selectAll()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    if (!m_changeFlags.isSet(4))
        m_changeFlags.set(4);
    if (!m_changeFlags.isSet(5))
        m_changeFlags.set(5);
    return 1;
}

int CHDModeFunction::selectAll()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    return 1;
}

int set2(CMostTunerPropertyf03Data *mostTunerPropertyf03Data)
{
    if (!mostTunerPropertyf03Data->m_changeFlags.isSet(0))
        mostTunerPropertyf03Data->m_changeFlags.set(0);
    if (!mostTunerPropertyf03Data->m_changeFlags.isSet(1))
        mostTunerPropertyf03Data->m_changeFlags.set(1);
    return 1;
}

int setC(CMostTunerPropertyf04Data *mostTunerPropertyf04Data)
{
    if (!mostTunerPropertyf04Data->m_changeFlags.isSet(0))
        mostTunerPropertyf04Data->m_changeFlags.set(0);
    if (!mostTunerPropertyf04Data->m_changeFlags.isSet(1))
        mostTunerPropertyf04Data->m_changeFlags.set(1);
    return 1;
}

int set3(CMostTunerPropertyf05Data *mostTunerPropertyf05Data)
{
    if (!mostTunerPropertyf05Data->m_changeFlags.isSet(0))
        mostTunerPropertyf05Data->m_changeFlags.set(0);
    if (!mostTunerPropertyf05Data->m_changeFlags.isSet(1))
        mostTunerPropertyf05Data->m_changeFlags.set(1);
    return 1;
}

int set4(CMostTunerSequencef0cData *mostTunerSequencef0cData)
{
    if (!mostTunerSequencef0cData->m_changeFlags.isSet(0))
        mostTunerSequencef0cData->m_changeFlags.set(0);
    if (!mostTunerSequencef0cData->m_changeFlags.isSet(1))
        mostTunerSequencef0cData->m_changeFlags.set(1);
    return 1;
}

int CTelMutingFunction::requestSet()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int CCallForwardMethod::canCreateStartResult()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    return 1;
}
