/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CHBMOSTMsgQueueMember12BaseD1Ev=0x08de2ef8 _ZN31CHBMOSTMsgQueueMember12BaseBaseD2Ev=0x08de2bb0 */

class CHBMOSTMsgQueueMember12BaseBase {
public:
    ~CHBMOSTMsgQueueMember12BaseBase();
};

class CHBMOSTMsgQueueMember12Base : public CHBMOSTMsgQueueMember12BaseBase {
public:
    ~CHBMOSTMsgQueueMember12Base();
};

CHBMOSTMsgQueueMember12Base::~CHBMOSTMsgQueueMember12Base()
{
}
