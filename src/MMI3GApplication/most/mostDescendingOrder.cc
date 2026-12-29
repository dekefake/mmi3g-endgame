/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBByteOrder {
public:
    int compare(const unsigned char &a, const unsigned char &b) const __asm__("FUN_0873b08a");
};

class CHBShortOrder {
public:
    int compare(const unsigned short &a, const unsigned short &b) const __asm__("FUN_0873df20");
};

class CHBByteOrder2 {
public:
    int compare(const unsigned char &a, const unsigned char &b) const __asm__("FUN_08744e0c");
};

class CHBByteOrder3 {
public:
    int compare(const unsigned char &a, const unsigned char &b) const __asm__("FUN_08744f28");
};

class CHBShortOrder2 {
public:
    int compare(const unsigned short &a, const unsigned short &b) const __asm__("FUN_0874a7cc");
};

class CHBLongOrder {
public:
    int compare(const unsigned long long &a, const unsigned long long &b) const __asm__("FUN_0874b45c");
};

class CHBByteOrder4 {
public:
    int compare(const unsigned char &a, const unsigned char &b) const __asm__("FUN_0874bc98");
};

int CHBByteOrder::compare(const unsigned char &a, const unsigned char &b) const
{
    return a > b ? -1 : a < b;
}

int CHBShortOrder::compare(const unsigned short &a, const unsigned short &b) const
{
    return a > b ? -1 : a < b;
}

int CHBByteOrder2::compare(const unsigned char &a, const unsigned char &b) const
{
    return a > b ? -1 : a < b;
}

int CHBByteOrder3::compare(const unsigned char &a, const unsigned char &b) const
{
    return a > b ? -1 : a < b;
}

int CHBShortOrder2::compare(const unsigned short &a, const unsigned short &b) const
{
    return a > b ? -1 : a < b;
}

int CHBLongOrder::compare(const unsigned long long &a, const unsigned long long &b) const
{
    return a > b ? -1 : a < b;
}

int CHBByteOrder4::compare(const unsigned char &a, const unsigned char &b) const
{
    return a > b ? -1 : a < b;
}
