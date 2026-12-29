/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SLwtPoiListJob;
class SLwtPoiRequest;

class CLwtPoiMultiSearchResult {
public:
    SLwtPoiListJob *addJob(const SLwtPoiRequest &request) __asm__("FUN_08f26764");

    int m_0;
};

class CLwtPoiResultList {
public:
    int getAmount() const __asm__("FUN_08f16fd8");
};

class CLwtPoiSearch {
public:
    int getAmount() __asm__("FUN_08f2c744");

    int m_0;
    CLwtPoiResultList *m_4;
};

class CLwtPoiSearchListResult : public CLwtPoiMultiSearchResult {
public:
    SLwtPoiListJob *addListJob(const SLwtPoiRequest &request) __asm__("FUN_08f25a60");
};

SLwtPoiListJob *CLwtPoiSearchListResult::addListJob(const SLwtPoiRequest &request)
{
    return addJob(request);
}

int CLwtPoiSearch::getAmount()
{
    return m_4->getAmount();
}
