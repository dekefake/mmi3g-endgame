/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGWavePlayerState;
class SWavePlayerStateMapEntry;

class CGWavePlayerStateMachine {
public:
    int transitTo(int state) __asm__("FUN_08551700");
    int savePlayState() __asm__("FUN_08551754");

    int m_0;
};

class CGWavePlayerDevImpl {
public:
    CGWavePlayerDevImpl *self() __asm__("FUN_08546b3e");
    int transitTo(int state) __asm__("FUN_085475a4");
    int savePlayState() __asm__("FUN_085475c0");

    int m_0[132];
    CGWavePlayerStateMachine m_savePlayState;
};

class CGWavePlayerStateMap {
public:
    SWavePlayerStateMapEntry &doAt(int index) __asm__("FUN_08548968");
    CGWavePlayerState *&at(int index) __asm__("FUN_085489a0");
};

class SWavePlayerStateMapEntry {
public:
    int m_0;
    CGWavePlayerState *m_4;
};

CGWavePlayerDevImpl *CGWavePlayerDevImpl::self()
{
    return this;
}

int CGWavePlayerDevImpl::transitTo(int state)
{
    return m_savePlayState.transitTo(state);
}

int CGWavePlayerDevImpl::savePlayState()
{
    return m_savePlayState.savePlayState();
}

CGWavePlayerState *&CGWavePlayerStateMap::at(int index)
{
    return doAt(index).m_4;
}
