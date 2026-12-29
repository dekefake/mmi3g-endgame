/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CHBEventObjectC2Ev=0x08076060 _ZN16CHBComponentLinkC1ERKS_=0x08092a4c _ZN20CHBComponentLoadedV2C1EtRK16CHBComponentLink=0x08092b5c _ZTV20CHBComponentLoadedV2=0x093d7864 */
#pragma interface

class CHBEventObject {
public:
    CHBEventObject();
    virtual void vf00();

    int m_4[4];
};

class CHBComponentLink {
public:
    CHBComponentLink(const CHBComponentLink &other);

    int m_0;
};

class CHBComponentLoadedV2 : public CHBEventObject {
public:
    CHBComponentLoadedV2(unsigned short id, const CHBComponentLink &link);

private:
    unsigned short m_id;
    CHBComponentLink m_link;
};

CHBComponentLoadedV2::CHBComponentLoadedV2(unsigned short id, const CHBComponentLink &link) : m_id(id), m_link(link)
{
}
