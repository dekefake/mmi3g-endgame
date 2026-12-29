/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SGMapSelectionIdC1EP22CGMapSelectionListeneri=0x0928669e _ZN25CGMapSelectionRequestDataC1Ev=0x0928668a _ZN21SGMapSelectionRequestC1Ev=0x092866e0 _ZN16CGMapNameLookupsC1Ev=0x09286898 _ZN16CGMapNameHitListD1Ev=0x081117ac _ZN20CGMapSelectionLookupD1Ev=0x09288778 */

class CGMapSelectionListener;

class CGMapNameHitList {
public:
    ~CGMapNameHitList();

    int m_0;
};

class CGMapNameLookups {
public:
    CGMapNameLookups();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGMapSelectionLookup {
public:
    ~CGMapSelectionLookup();

    int m_0[3];
    CGMapNameHitList m_12;
};

class CGMapSelectionRequestData {
public:
    CGMapSelectionRequestData();

    int m_0;
};

class SGMapSelectionId {
public:
    SGMapSelectionId(CGMapSelectionListener *mapSelectionListener, int value);

    CGMapSelectionListener *m_0;
    int m_4;
};

class SGMapSelectionRequest {
public:
    SGMapSelectionRequest();

    int m_0;
    CGMapSelectionRequestData m_4;
};

SGMapSelectionId::SGMapSelectionId(CGMapSelectionListener *mapSelectionListener, int value)
{
    m_0 = mapSelectionListener;
    m_4 = value;
}

SGMapSelectionRequest::SGMapSelectionRequest()
{
}

CGMapNameLookups::CGMapNameLookups()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGMapSelectionLookup::~CGMapSelectionLookup()
{
}
