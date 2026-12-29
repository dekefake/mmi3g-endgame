/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteGRMQueue {
public:
    void requestGDT_Delete(const int &client, const int &data) __asm__("FUN_081eb9d0");

    int m_0;
};

class CSNCNavRouteImpl {
public:
    void requestLANG_LoadLanguage(const int &language, const int &speakerType, const unsigned char &speakerId) __asm__("FUN_081e9420");

private:
    int m_0[662];
    CNavRouteGRMQueue m_2648;
};

void CSNCNavRouteImpl::requestLANG_LoadLanguage(const int &language, const int &speakerType, const unsigned char &speakerId)
{
    m_2648.requestGDT_Delete(language, speakerType);
}
