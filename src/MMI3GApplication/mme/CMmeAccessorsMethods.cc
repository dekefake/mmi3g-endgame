/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPIPodDetailInfoCtrl;
class CPIPodMapper;
class CPIPodPlayer;

class CPIPodMapper {
public:
    int m_0;
};

class CPIPodPlayer {
public:
    CPIPodMapper *mapper() { return &m_116; }

    int m_0[29];
    CPIPodMapper m_116;
};

class CPIPodDetailInfoCtrl {
public:
    CPIPodMapper *playbackMapper() __asm__("FUN_08784138");
    CPIPodMapper *mapper() __asm__("FUN_0878414c");

    int m_0[13];
    CPIPodPlayer m_52;
};

CPIPodMapper *CPIPodDetailInfoCtrl::playbackMapper()
{
    return m_52.mapper();
}

CPIPodMapper *CPIPodDetailInfoCtrl::mapper()
{
    return m_52.mapper();
}
