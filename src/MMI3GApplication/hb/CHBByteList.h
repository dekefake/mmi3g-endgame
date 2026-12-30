#ifndef CHBBYTELIST_H
#define CHBBYTELIST_H

#pragma interface

class CHBInputStream;
class CHBOutputStream;

class CHBByteList {
public:
    CHBByteList();
    CHBByteList(const CHBByteList &other);
    ~CHBByteList();
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");
    bool operator==(const CHBByteList &other) const __asm__("FUN_08089808");
    unsigned char &at(int index) __asm__("FUN_08085ef4");
    const unsigned char &operator[](int index) const __asm__("FUN_08085ec0");
    void append(const unsigned char &value) __asm__("FUN_08066ae0");
    void insertAt(int index, int count, const unsigned char *values) __asm__("FUN_080669f4");
    void resize(int count, const unsigned char &value) __asm__("FUN_08066840");
    int find(const unsigned char &value) const __asm__("FUN_08346f6c");
    void read(CHBInputStream &stream) __asm__("FUN_0808c5b4");
    void write(CHBOutputStream &stream) const __asm__("FUN_0808c4d8");
    int count() const { return m_count; }

protected:
    int m_count;
    int m_capacity;
    unsigned char *m_data;
    unsigned char m_default;
};

#endif
