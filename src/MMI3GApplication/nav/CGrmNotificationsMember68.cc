/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CHRITemporaryNodeC1Ev=0x08214594 _ZN25CGrmNotificationsMember68C1Ev=0x08203b10 */

class CHRITemporaryNode {
public:
    CHRITemporaryNode();
};

class CGrmNotificationsMember68 {
public:
    CGrmNotificationsMember68();

private:
    int m_pad0[5];
    CHRITemporaryNode m_hRITemporaryNode;
};

CGrmNotificationsMember68::CGrmNotificationsMember68()
{
}
