#ifndef CGPOINTERLISTBASE_H
#define CGPOINTERLISTBASE_H

struct CGPointerListBase {
    CGPointerListBase();
    CGPointerListBase(int capacity);
    ~CGPointerListBase();
    int count() const { return m_count; }
    void *&at(int index) __asm__("FUN_0805f3e4");
    void insert(int index, int count, void *const *values) __asm__("FUN_0805f480");
    int indexOf(void *const &value) __asm__("FUN_0807be4c");
    void remove(int first, int last) __asm__("FUN_080772e0");
    void remove(void *const &value) __asm__("FUN_0807bf28");
    void swap(CGPointerListBase &other) __asm__("FUN_0842be74");
    void resize(int count, void *const &fill) __asm__("FUN_080774b0");
    void removeLast() __asm__("FUN_0805f304");

    int m_count;
    int m_capacity;
    void **m_data;
    void *m_default;
};

#endif
