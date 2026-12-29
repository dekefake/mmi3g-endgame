/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CDSIQueueElementC1EP10CDSIStream=0x086fc3a0 _ZN15CDSIStreamQueueC1Ev=0x086fc42a _ZN13CDSISendQueueD1Ev=0x086fc440 _ZN14CNavRingIdListC2Ei=0x08072908 _ZN13CDSIAddressesC1Ei=0x086fc67c */

class CDSIStream;

class CNavRingIdList {
public:
    CNavRingIdList(int value);

    int m_0[3];
};

class CDSIAddresses : public CNavRingIdList {
public:
    CDSIAddresses(int value);

    int m_12;
};

class CDSIQueueElement {
public:
    CDSIQueueElement(CDSIStream *stream);

    int m_0;
    CDSIStream *m_4;
};

class CDSISendQueue {
public:
    ~CDSISendQueue();
};

class CDSIStreamQueue {
public:
    CDSIStreamQueue();

    int m_0;
    int m_4;
    int m_8;
};

CDSIQueueElement::CDSIQueueElement(CDSIStream *stream)
{
    m_0 = 0;
    m_4 = stream;
}

CDSIStreamQueue::CDSIStreamQueue()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CDSISendQueue::~CDSISendQueue()
{
}

CDSIAddresses::CDSIAddresses(int value)
    : CNavRingIdList(value)
{
    m_12 = 0;
}
