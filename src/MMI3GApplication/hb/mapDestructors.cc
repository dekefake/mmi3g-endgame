/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6CHBMapI16CMoipProxyDeviceED1Ev=0x08184224 _ZN13CHBMapEntriesI16CMoipProxyDeviceED1Ev=0x0818420c _ZN6CHBMapI11CMostSourceED1Ev=0x081c4810 _ZN13CHBMapEntriesI11CMostSourceED1Ev=0x081c47f8 _ZN6CHBMapI14CHBDmsListenerED1Ev=0x0830c490 _ZN13CHBMapEntriesI14CHBDmsListenerED1Ev=0x0830c478 _ZN6CHBMapI10CTunerSinkED1Ev=0x083490d0 _ZN13CHBMapEntriesI10CTunerSinkED1Ev=0x083490b8 _ZN6CHBMapI14CTelephonyCallED1Ev=0x08419d40 _ZN13CHBMapEntriesI14CTelephonyCallED1Ev=0x08419d10 _ZN6CHBMapI17CAddressbookQueryED1Ev=0x0887ec60 _ZN13CHBMapEntriesI17CAddressbookQueryED1Ev=0x0887ec48 _ZN6CHBMapI11CVCardQueryED1Ev=0x088a2be8 _ZN13CHBMapEntriesI11CVCardQueryED1Ev=0x088a2bd0 _ZN6CHBMapI12CMethodQueueED1Ev=0x088c8d58 _ZN13CHBMapEntriesI12CMethodQueueED1Ev=0x088c8d40 _ZN6CHBMapI19CEngineeringSessionED1Ev=0x088f3a54 _ZN13CHBMapEntriesI19CEngineeringSessionED1Ev=0x088f3a2c _ZN6CHBMapI16SGMapNameElementED1Ev=0x08d362d8 _ZN13CHBMapEntriesI16SGMapNameElementED1Ev=0x08d362b0 _ZN6CHBMapI16CGMapLayerWindowED1Ev=0x08d5be68 _ZN13CHBMapEntriesI16CGMapLayerWindowED1Ev=0x08d5be50 _ZN6CHBMapI13CTunerStationED1Ev=0x09047034 _ZN13CHBMapEntriesI13CTunerStationED1Ev=0x0904701c _ZN6CHBMapI9CGTmcTileED1Ev=0x0934c7dc _ZN13CHBMapEntriesI9CGTmcTileED1Ev=0x0934c7c4 _ZN6CHBMapI17CDiagNotificationED1Ev=0x093b425c _ZN13CHBMapEntriesI17CDiagNotificationED1Ev=0x093b4244 */
template <class T> class CHBMapEntries {
public:
    ~CHBMapEntries();

private:
    int m_0[6];
};

template <class T> class CHBMap {
public:
    ~CHBMap();

private:
    CHBMapEntries<T> m_entries;
};

template <class T> CHBMap<T>::~CHBMap()
{
}

class CMoipProxyDevice;
template CHBMap<CMoipProxyDevice>::~CHBMap();

class CMostSource;
template CHBMap<CMostSource>::~CHBMap();

class CHBDmsListener;
template CHBMap<CHBDmsListener>::~CHBMap();

class CTunerSink;
template CHBMap<CTunerSink>::~CHBMap();

class CTelephonyCall;
template CHBMap<CTelephonyCall>::~CHBMap();

class CAddressbookQuery;
template CHBMap<CAddressbookQuery>::~CHBMap();

class CVCardQuery;
template CHBMap<CVCardQuery>::~CHBMap();

class CMethodQueue;
template CHBMap<CMethodQueue>::~CHBMap();

class CEngineeringSession;
template CHBMap<CEngineeringSession>::~CHBMap();

class SGMapNameElement;
template CHBMap<SGMapNameElement>::~CHBMap();

class CGMapLayerWindow;
template CHBMap<CGMapLayerWindow>::~CHBMap();

class CTunerStation;
template CHBMap<CTunerStation>::~CHBMap();

class CGTmcTile;
template CHBMap<CGTmcTile>::~CHBMap();

class CDiagNotification;
template CHBMap<CDiagNotification>::~CHBMap();
