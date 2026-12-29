/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN12CCOMNameListC1Ei=0x08445630 _ZN31CAMFMTunerEngineeringAttribute0C2Ev=0x08f6c864 _ZN6AMReqDC1ERKh=0x08f6c8f4 */
class CAMFMTunerEngineeringAttribute0 {
public:
    CAMFMTunerEngineeringAttribute0();

    int m_pad[16];
    char m_fill2;
};

class AMReqD {
public:
    AMReqD(const unsigned char &);
    AMReqD();
};

class CPersistenceData {
public:
    CPersistenceData();
};

class CMostPayload {
public:
    CMostPayload();
};

class CCOMNameList : public CAMFMTunerEngineeringAttribute0 {
public:
    CCOMNameList(int value);

    AMReqD m_amReqD;
    int m_pad[3];
    CPersistenceData m_persistenceData;
    int m_pad2[3];
    CMostPayload m_mostPayload;
};

int handle(int, CCOMNameList *) __asm__("FUN_08445528");

CCOMNameList::CCOMNameList(int value)
    : m_amReqD(-1)
{
    handle(value, this);
}
