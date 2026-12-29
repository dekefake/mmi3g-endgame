/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CHBMhpMessageDataC1ERK17CHBMostOutMessage=0x08dda9f8 */

class CHBMostOutMessage;

class CHBMhpMessageData {
public:
    CHBMhpMessageData(const CHBMostOutMessage &mostOutMessage);
    void init(const CHBMostOutMessage &mostOutMessage) __asm__("FUN_0808cd84");
};

CHBMhpMessageData::CHBMhpMessageData(const CHBMostOutMessage &mostOutMessage)
{
    init(mostOutMessage);
}
