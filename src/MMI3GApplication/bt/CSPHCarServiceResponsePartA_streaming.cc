/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBInputStream;

class CSPHCarServiceResponsePartA {
public:
    CHBInputStream &update(CHBInputStream &) __asm__("FUN_0808c5b4");

    char m_data[4];
};

class CBTDeviceAddress {
public:
    char m_unused0[4];
    CSPHCarServiceResponsePartA m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CBTDeviceAddress &value) __asm__("FUN_08f6e770");

CHBInputStream &operator>>(CHBInputStream &stream, CBTDeviceAddress &value)
{
    return value.m_4.update(stream);
}
