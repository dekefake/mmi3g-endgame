/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CPersistencyTransactionConsumerBase=0x095489b0 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN35CPersistencyTransactionConsumerBaseD2Ev=0x085154e0 _ZTV31CPersistencyTransactionConsumer=0x09548858 _ZN35CPersistencyTransactionConsumerBaseC2Ev=0x0851554c _ZN31CPersistencyTransactionConsumerC1EP19CPersistencySysCtrl=0x08515570 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN23CPersistencyPendingListC1Ev=0x085155e8 */

#pragma interface

class CPersistencySysCtrl;

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CPersistencyPendingList : public CGPointerListBase {
public:
    CPersistencyPendingList();

    int m_12;
};

class CPersistencyTransactionConsumerBase : public CHBEventReceiver {
public:
    CPersistencyTransactionConsumerBase();
    virtual ~CPersistencyTransactionConsumerBase();

    int m_4[3];
};

class CPersistencyTransactionConsumer : public CPersistencyTransactionConsumerBase {
public:
    CPersistencyTransactionConsumer(CPersistencySysCtrl *persistencySysCtrl);
    virtual ~CPersistencyTransactionConsumer();

    CPersistencySysCtrl *m_16;
};

CPersistencyTransactionConsumerBase::~CPersistencyTransactionConsumerBase()
{
}

CPersistencyTransactionConsumer::CPersistencyTransactionConsumer(CPersistencySysCtrl *persistencySysCtrl)
{
    m_16 = persistencySysCtrl;
}

CPersistencyPendingList::CPersistencyPendingList()
{
    m_12 = 0;
}
