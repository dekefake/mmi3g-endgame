/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBGWavePlayer;

class SWavePlayerDevImplState {
public:
    int m_0;
};

class CGWavePlayerDevImpl {
public:
    CHBGWavePlayer *doCreatePlayer(SWavePlayerDevImplState *state) __asm__("FUN_08546bdc");
    CHBGWavePlayer *createPlayer() __asm__("FUN_08546c20");

private:
    int m_0[93];
    SWavePlayerDevImplState m_372;
};

CHBGWavePlayer *CGWavePlayerDevImpl::createPlayer()
{
    return doCreatePlayer(&m_372);
}
