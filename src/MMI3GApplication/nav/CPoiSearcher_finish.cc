/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x09423ea8 .LC1=0x09423ef0 */

struct STraceChannel;
void printTrace(const STraceChannel *channel, const char *format, ...) __asm__("FUN_08e832b0");
int currentTime() __asm__("FUN_08e882c4");
extern const STraceChannel poiSearchTrace __asm__("d_09b9e774");

class CISLitDatabaseIterator
{
public:
    void reset() __asm__("FUN_08cceaa4");
};

class CNameLookup
{
public:
    void finish() __asm__("FUN_08ccb614");
};

class CPoiSearcher
{
public:
    void finish() __asm__("FUN_0822c7ac");
    int m_0[2];
    CNameLookup *m_lookup;
    CISLitDatabaseIterator *m_iterator;
    int m_16[3118];
    int m_radius;
    int m_12492;
    int m_maxPois;
    int m_found;
    int m_tested;
    int m_vectors;
    int m_runs;
    int m_startTime;
};

void CPoiSearcher::finish()
{
    if (m_iterator)
        m_iterator->reset();
    if (m_lookup)
        m_lookup->finish();
    int duration = currentTime() - m_startTime;
    printTrace(&poiSearchTrace, "CPorPoiSearcher::startSearch() found %d test %d Poi on %d vec in %d hs",
               m_found, m_tested, m_vectors, duration);
    printTrace(&poiSearchTrace, "CPorPoiSearcher::startSearch() runs %d max Pois %d max radius %d", m_runs,
               m_maxPois, m_radius);
}
