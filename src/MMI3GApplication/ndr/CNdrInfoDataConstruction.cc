/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNdrInfoEvent=0x09554bb4 _ZN11CNdrMessageC1Ev=0x08f514c0 _ZN13CNdrInfoEventC1Eii=0x08542c90 _ZTV12CNdrInfoData=0x09554bb4 _ZN11CNdrMessageD1Ev=0x08f51538 _ZN12CNdrInfoDataD1Ev=0x08542cb0 */

#pragma interface

class CNdrMessage {
public:
    CNdrMessage();
    ~CNdrMessage();

    int m_0;
};

class CNdrInfoData {
public:
    virtual ~CNdrInfoData();

    int m_4;
    CNdrMessage m_8;
};

class CNdrInfoEvent {
public:
    CNdrInfoEvent(int value1, int value2);
    virtual ~CNdrInfoEvent();

    int m_4;
    CNdrMessage m_message;
};

CNdrInfoEvent::CNdrInfoEvent(int value1, int value2)
    : m_4(value1)
{
}

CNdrInfoData::~CNdrInfoData()
{
}
