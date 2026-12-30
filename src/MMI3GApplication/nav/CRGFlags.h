class CRGFlags {
public:
    bool isSet(int mask) const __asm__("FUN_082ec540");
    int value() const __asm__("FUN_082ecd50");

    unsigned char m_bits;
};
