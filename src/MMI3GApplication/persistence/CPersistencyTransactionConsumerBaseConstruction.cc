/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CPersistencyTransactionConsumerBase=0x095489b0 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN35CPersistencyTransactionConsumerBaseC2Ev=0x0851554c */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CPersistencyTransactionConsumerBase : public CHBEventReceiver {
public:
    CPersistencyTransactionConsumerBase();
    virtual ~CPersistencyTransactionConsumerBase();
};

CPersistencyTransactionConsumerBase::CPersistencyTransactionConsumerBase()
{
}
