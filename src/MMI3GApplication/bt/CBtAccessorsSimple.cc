/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CtemicBthsApi;
class CtemicBthsApiCount;

class CtemicBthsApiCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CtemicBthsApi {
public:
    int apiName() __asm__("FUN_08fbdcbe");

    int m_0[36];
    CtemicBthsApiCount m_144;
};

int CtemicBthsApi::apiName()
{
    return m_144.value() + 17;
}
