/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDDAttribute {
private:
    int m_0;
};

class CDDModel {
public:
    CDDAttribute *attr3e70() __asm__("FUN_09203e70");

private:
    int m_pad0[23];
    CDDAttribute m_attr3e70;
};

CDDAttribute *CDDModel::attr3e70()
{
    return &m_attr3e70;
}
