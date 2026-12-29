/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncSinkEntry;

class CSyncSinkMap {
public:
    CSyncSinkEntry &doAt(int index) __asm__("FUN_090372f0");
    CSyncSinkEntry &at(int index) __asm__("FUN_09037328");
};

class CSyncSinkResourceDescriptor {
public:
    unsigned key() const __asm__("FUN_0903712e");

    int m_0[3];
    unsigned m_key;
};

unsigned CSyncSinkResourceDescriptor::key() const
{
    return m_key;
}

CSyncSinkEntry &CSyncSinkMap::at(int index)
{
    return doAt(index);
}
