/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CPersistencyTransactionConsumerBase=0x095489b0 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN35CPersistencyTransactionConsumerBaseD1Ev=0x0851559c _ZN35CPersistencyTransactionConsumerBaseD0Ev=0x085155bc _ZdlPv=0x0807e414 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CPersistencyTransactionConsumerBase : public CHBEventReceiver {
public:
    virtual ~CPersistencyTransactionConsumerBase();
};

CPersistencyTransactionConsumerBase::~CPersistencyTransactionConsumerBase()
{
}
