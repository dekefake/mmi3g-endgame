/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSGTmcDataMessage2=0x093e6594 _ZN17CSGTmcDataMessageC2Ev=0x080ec3cc _ZN18CSGTmcDataMessage2C1Ev=0x080ec42c _ZTV30CSGTmcDataMessageEventReceiver=0x093e6580 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN30CSGTmcDataMessageEventReceiverC1Ev=0x080ec4b8 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CSGTmcDataMessage {
public:
    CSGTmcDataMessage();
    virtual ~CSGTmcDataMessage();
};

class CSGTmcDataMessage2 : public CSGTmcDataMessage {
public:
    CSGTmcDataMessage2();
    virtual ~CSGTmcDataMessage2();
};

class CSGTmcDataMessageEventReceiver : public CHBEventReceiver {
public:
    CSGTmcDataMessageEventReceiver();
    virtual ~CSGTmcDataMessageEventReceiver();
};

CSGTmcDataMessage2::CSGTmcDataMessage2()
{
}

CSGTmcDataMessageEventReceiver::CSGTmcDataMessageEventReceiver()
{
}
