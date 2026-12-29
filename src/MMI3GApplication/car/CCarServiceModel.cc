/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarProperty {
private:
    int m_0;
};

class CCarServiceModel {
public:
    CCarProperty *serviceKey() __asm__("FUN_091f79ec");

private:
    int m_pad0[23];
    CCarProperty m_serviceKey;
};

CCarProperty *CCarServiceModel::serviceKey()
{
    return &m_serviceKey;
}
