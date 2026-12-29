/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGWavePlayerDevImpl;

class CWavePlayerEntry {
public:
    int m_0;
    CGWavePlayerDevImpl *m_4;
};

class CWavePlayerSortedList {
public:
    CWavePlayerEntry &pointer(int i) const __asm__("FUN_08543750");

    int m_0;
};

class CWavePlayerMap : public CWavePlayerSortedList {
public:
    CGWavePlayerDevImpl *&at(int position) __asm__("FUN_08543788");
};

CGWavePlayerDevImpl *&CWavePlayerMap::at(int position)
{
    return pointer(position).m_4;
}
