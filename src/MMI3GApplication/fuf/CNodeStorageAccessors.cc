/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNodeEnd;

class CBareLines {
public:
    const SNodeEnd &at(int index) const __asm__("FUN_08e5e830");
};

class CNodeStorage {
public:
    const SNodeEnd &getFirst() __asm__("FUN_08e6f460");

private:
    int m_0;
    CBareLines *m_4;
};

const SNodeEnd &CNodeStorage::getFirst()
{
    return m_4->at(0);
}
