/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteGRMQueue {
public:
    void requestGDT_Delete(const int &client, const int &data) __asm__("FUN_081eb9d0");

    int m_0;
};

class CNavCoreRingSpeicher {
public:
    int nextAuftragsnummer() __asm__("FUN_08e46434");
};

class CSNCNavRouteImpl {
public:
    static int nextAuftragsnummer() __asm__("FUN_081e943c");
    void requestLANG_LoadLanguage(const int &language, const int &speakerType, const unsigned char &speakerId) __asm__("FUN_081e9420");

private:
    int m_0[662];
    CNavRouteGRMQueue m_2648;
};

extern CNavCoreRingSpeicher routeRingSpeicherTrip __asm__("d_09a76650");

void CSNCNavRouteImpl::requestLANG_LoadLanguage(const int &language, const int &speakerType, const unsigned char &speakerId)
{
    m_2648.requestGDT_Delete(language, speakerType);
}

int CSNCNavRouteImpl::nextAuftragsnummer()
{
    return routeRingSpeicherTrip.nextAuftragsnummer();
}
