/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPersistencyArray;

class CPersistencyArray {
public:
    int capacityFor(int count) const __asm__("FUN_08084a3c");

    int m_0;
    int m_capacity;
};

int CPersistencyArray::capacityFor(int count) const
{
    int capacity = m_capacity;
    if (capacity < count) {
        if (capacity <= 0)
            capacity = 1;
        while (capacity < count)
            capacity *= 2;
    }
    return capacity;
}
