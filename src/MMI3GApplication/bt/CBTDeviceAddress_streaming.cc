/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;

class CSPHCarServiceResponsePartA {
public:
    CHBOutputStream &update(CHBOutputStream &) const __asm__("FUN_0808c4d8");

    char m_data[4];
};

class CBTDeviceAddress {
public:
    char m_unused0[4];
    CSPHCarServiceResponsePartA m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDeviceAddress &value) __asm__("FUN_08f6e6e4");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDeviceAddress &value)
{
    return value.m_4.update(stream);
}
