/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavExDeviceSpeechOutputData;

class CHBMOSTPropertyListener {
public:
    int m_0;
};

class CHBNetworkMasterProperty {
public:
    void registerClient(CHBMOSTPropertyListener *client) __asm__("FUN_08099e90");

    int m_0;
};

class CNavExDeviceSpeechOutput {
public:
    void registerClients() __asm__("FUN_08e227e8");

private:
    int m_0;
    CHBMOSTPropertyListener m_4;
    int m_8[41];
    SNavExDeviceSpeechOutputData *m_172;
};

class SNavExDeviceSpeechOutputData {
public:
    int m_0[10126];
    CHBNetworkMasterProperty m_40504;
    int m_40508[106];
    CHBNetworkMasterProperty m_40932;
};

void CNavExDeviceSpeechOutput::registerClients()
{
    m_172->m_40504.registerClient(&m_4);
    m_172->m_40932.registerClient(&m_4);
}
