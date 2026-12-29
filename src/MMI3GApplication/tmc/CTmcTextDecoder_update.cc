/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcTextDecoder {
public:
    int update() __asm__("FUN_082686e8");
    bool updateMetric() __asm__("FUN_082685f4");
    bool updateLanguage() __asm__("FUN_0826866c");
};

int CTmcTextDecoder::update()
{
    bool isLanguageChanged = updateLanguage();
    bool isMetricChanged = updateMetric();
    return isLanguageChanged || isMetricChanged;
}
