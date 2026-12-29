/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CCOMNameListC1Ev=0x08445844 _ZN6AMReqDC1ERKh=0x08f6c8f4 */
class AMReqD {
public:
    AMReqD(const unsigned char &);
    AMReqD();
};

class CMostPayload {
public:
    CMostPayload();
};

class CCOMNameList {
public:
    CCOMNameList();

    int m_pad[8];
    char m_fill2[2];
    AMReqD m_amReqD;
    int m_pad3[4];
    CMostPayload m_mostPayload;
};

CCOMNameList::CCOMNameList()
    : m_amReqD(-1)
{
}
