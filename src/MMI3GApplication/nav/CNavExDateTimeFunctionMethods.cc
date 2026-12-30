/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CHBMemoryStream;

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");
    signed char charValue() __asm__("FUN_0809d178");
    const CHBString &text() __asm__("FUN_08c57118");

    int m_0;
};

class CAmpStreamProperty {
public:
    const CHBMemoryStream &value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CFblockParameter {
public:
    int number() const __asm__("FUN_0809d514");

    int m_0;
};

class CGMostDistanceValue {
public:
    int value() const __asm__("FUN_0809d630");

    int m_0;
};

class CGNavDevDistanceValue {
public:
    unsigned short value() const __asm__("FUN_0809d3e4");

    int m_0;
};

class CHBParaTag {
public:
    unsigned short currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CNavExBestMatchFunction {
public:
    unsigned char mode() __asm__("FUN_08e08340");
    const CHBMemoryStream &criteria() __asm__("FUN_08e0835c");

    int m_0[95];
    CAmpParameter m_mode;
    int m_384[5];
    CAmpStreamProperty m_criteria;
};

class CNavExBestMatchPlusFunction {
public:
    int start() __asm__("FUN_08e08d0c");
    int count() __asm__("FUN_08e08d28");
    int type() __asm__("FUN_08e08d44");
    unsigned char mode() __asm__("FUN_08e08d60");
    int flags() __asm__("FUN_08e08d7c");
    const CHBMemoryStream &criteria() __asm__("FUN_08e08d98");

    int m_0[95];
    CFblockParameter m_start;
    int m_384[5];
    CFblockParameter m_404;
    int m_408[5];
    CFblockParameter m_type;
    int m_432[5];
    CAmpParameter m_mode;
    int m_456[11];
    CFblockParameter m_flags;
    int m_504[5];
    CAmpStreamProperty m_criteria;
};

class CNavExDateTimeFunction {
public:
    unsigned short mask() __asm__("FUN_08df90dc");
    unsigned short year() __asm__("FUN_08df90f8");
    unsigned char month() __asm__("FUN_08df9114");
    unsigned char day() __asm__("FUN_08df9130");
    unsigned char hour() __asm__("FUN_08df914c");
    unsigned char minute() __asm__("FUN_08df9168");
    unsigned char second() __asm__("FUN_08df9184");
    signed char zoneHours() __asm__("FUN_08df91a0");
    signed char zoneMinutes() __asm__("FUN_08df91bc");
    signed char dstHours() __asm__("FUN_08df91d8");
    signed char dstMinutes() __asm__("FUN_08df91f4");
    signed char offsetHours() __asm__("FUN_08df9210");
    signed char offsetMinutes() __asm__("FUN_08df922c");
    unsigned char source() __asm__("FUN_08df9248");

    int m_0[83];
    CHBParaTag m_mask;
    int m_336[5];
    CHBParaTag m_year;
    int m_360[5];
    CAmpParameter m_month;
    int m_384[5];
    CAmpParameter m_day;
    int m_408[5];
    CAmpParameter m_hour;
    int m_432[5];
    CAmpParameter m_minute;
    int m_456[5];
    CAmpParameter m_second;
    int m_480[5];
    CAmpParameter m_zoneHours;
    int m_504[5];
    CAmpParameter m_zoneMinutes;
    int m_528[5];
    CAmpParameter m_dstHours;
    int m_552[5];
    CAmpParameter m_dstMinutes;
    int m_576[5];
    CAmpParameter m_offsetHours;
    int m_600[5];
    CAmpParameter m_offsetMinutes;
    int m_624[5];
    CAmpParameter m_source;
};

class CNavExDeviationCalculateFunction {
public:
    const CHBMemoryStream &deviation() __asm__("FUN_08e01398");

    int m_0[95];
    CAmpStreamProperty m_deviation;
};

class CNavExDeviationSegmentsFunction {
public:
    const CHBMemoryStream &segments() __asm__("FUN_08e016a4");

    int m_0[95];
    CAmpStreamProperty m_segments;
};

class CNavExLocationDescriptionTransformFunction {
public:
    const CHBMemoryStream &criteria() __asm__("FUN_08dfd330");

    int m_0[95];
    CAmpStreamProperty m_criteria;
};

class CNavExNewTripFunction {
public:
    const CHBMemoryStream &trip() __asm__("FUN_08dffab8");

    int m_0[95];
    CAmpStreamProperty m_trip;
};

class CNavExPositionSettingFunction {
public:
    unsigned short mask() __asm__("FUN_08dfb628");
    int longitude() __asm__("FUN_08dfb644");
    int latitude() __asm__("FUN_08dfb660");
    unsigned char direction() __asm__("FUN_08dfb67c");
    unsigned short height() __asm__("FUN_08dfb698");

    int m_0[83];
    CHBParaTag m_mask;
    int m_336[5];
    CGMostDistanceValue m_longitude;
    int m_360[5];
    CGMostDistanceValue m_latitude;
    int m_384[5];
    CAmpParameter m_direction;
    int m_408[5];
    CGNavDevDistanceValue m_height;
};

class CNavExPreloadDatabaseFunction {
public:
    const CHBMemoryStream &criteria() __asm__("FUN_08dff1e4");

    int m_0[89];
    CAmpStreamProperty m_criteria;
};

class CNavExRouteOptionsFunction {
public:
    unsigned short routeHandle() __asm__("FUN_08e00104");
    unsigned char mode() __asm__("FUN_08e00120");
    const CHBString &name() __asm__("FUN_08e0013c");
    const CHBMemoryStream &options() __asm__("FUN_08e00158");

    int m_0[95];
    CHBParaTag m_routeHandle;
    int m_384[5];
    CAmpParameter m_mode;
    int m_408[5];
    CAmpParameter m_name;
    int m_432[11];
    CAmpStreamProperty m_options;
};

class CNavExSelectionCriteriaFunction {
public:
    const CHBMemoryStream &criteria() __asm__("FUN_08dfcef0");

    int m_0[95];
    CAmpStreamProperty m_criteria;
};

class CNavExSpeechListInfoFunction {
public:
    const CHBMemoryStream &criteria() __asm__("FUN_08e14d70");

    int m_0[89];
    CAmpStreamProperty m_criteria;
};

class CNavExSpeechPrepareListFunction {
public:
    const CHBMemoryStream &criteria() __asm__("FUN_08e14848");

    int m_0[89];
    CAmpStreamProperty m_criteria;
};

class CNavExSpeechTranslateListFunction {
public:
    const CHBMemoryStream &entries() __asm__("FUN_08e15044");

    int m_0[89];
    CAmpStreamProperty m_entries;
};

class CNavExTrailDeleteFunction {
public:
    const CHBMemoryStream &segment() __asm__("FUN_08e11f5c");

    int m_0[89];
    CAmpStreamProperty m_segment;
};

class CNavExTrailStoreFunction {
public:
    int start() __asm__("FUN_08e116a4");
    int count() __asm__("FUN_08e116c0");
    unsigned short fields() __asm__("FUN_08e116dc");
    const CHBMemoryStream &filter() __asm__("FUN_08e116f8");

    int m_0[89];
    CFblockParameter m_start;
    int m_360[5];
    CFblockParameter m_380;
    int m_384[5];
    CHBParaTag m_fields;
    int m_408[5];
    CAmpStreamProperty m_filter;
};

class CNavExTrailStoreMetaInfoFunction {
public:
    const CHBMemoryStream &trail() __asm__("FUN_08e119c8");

    int m_0[89];
    CAmpStreamProperty m_trail;
};

class CNavExTrailVisibilityFunction {
public:
    const CHBMemoryStream &segment() __asm__("FUN_08e11cb0");
    unsigned char visible() __asm__("FUN_08e11ccc");

    int m_0[89];
    CAmpStreamProperty m_segment;
    int m_360[16];
    CAmpParameter m_visible;
};

class CNavExTripVisibilityFunction {
public:
    const CHBMemoryStream &segment() __asm__("FUN_08e19ec4");
    unsigned char visible() __asm__("FUN_08e19ee0");

    int m_0[89];
    CAmpStreamProperty m_segment;
    int m_360[16];
    CAmpParameter m_visible;
};

class CNavExValueCountFunction {
public:
    const CHBMemoryStream &criteria() __asm__("FUN_08dfd878");

    int m_0[95];
    CAmpStreamProperty m_criteria;
};

class CNavExValueDetailFunction {
public:
    const CHBMemoryStream &criteria() __asm__("FUN_08dfee14");

    int m_0[95];
    CAmpStreamProperty m_criteria;
};

class CNavExValueListFunction {
public:
    const CHBMemoryStream &criteria() __asm__("FUN_08dfdf30");

    int m_0[95];
    CAmpStreamProperty m_criteria;
};

class CNavExValueSpellFunction {
public:
    const CHBMemoryStream &criteria() __asm__("FUN_08dfe758");

    int m_0[95];
    CAmpStreamProperty m_criteria;
};

class CNavExVersionInfoFunction {
public:
    const CHBMemoryStream &version() __asm__("FUN_08e12184");

    int m_0[100];
    CAmpStreamProperty m_version;
};

class CNavExWaypointExportFunction {
public:
    unsigned short position() __asm__("FUN_08e10d78");
    const CHBMemoryStream &location() __asm__("FUN_08e10d94");

    int m_0[89];
    CHBParaTag m_position;
    int m_360[5];
    CAmpStreamProperty m_location;
};

class CNavExWaypointImportFunction {
public:
    unsigned short position() __asm__("FUN_08e10a74");
    unsigned short count() __asm__("FUN_08e10a90");
    const CHBMemoryStream &track() __asm__("FUN_08e10aac");

    int m_0[89];
    CHBParaTag m_position;
    int m_360[5];
    CHBParaTag m_380;
    int m_384[5];
    CAmpStreamProperty m_track;
};

class CNavExWaypointListFunction {
public:
    int start() __asm__("FUN_08e0bc20");
    int count() __asm__("FUN_08e0bc3c");
    const CHBMemoryStream &filter() __asm__("FUN_08e0bc74");

    int m_0[89];
    CFblockParameter m_start;
    int m_360[5];
    CFblockParameter m_380;
    int m_384[11];
    CAmpStreamProperty m_filter;
};

class CNavExWaypointNavigationFunction {
public:
    int start() __asm__("FUN_08e0d370");
    int count() __asm__("FUN_08e0d38c");
    unsigned short fields() __asm__("FUN_08e0d3a8");
    unsigned char sorting() __asm__("FUN_08e0d3c4");
    const CHBMemoryStream &filter() __asm__("FUN_08e0d3e0");

    int m_0[89];
    CFblockParameter m_start;
    int m_360[5];
    CFblockParameter m_380;
    int m_384[5];
    CHBParaTag m_fields;
    int m_408[5];
    CAmpParameter m_sorting;
    int m_432[5];
    CAmpStreamProperty m_filter;
};

class CNavExWaypointSearchFunction {
public:
    int start() __asm__("FUN_08e0c2d4");
    int count() __asm__("FUN_08e0c2f0");
    const CHBMemoryStream &filter() __asm__("FUN_08e0c328");

    int m_0[89];
    CFblockParameter m_start;
    int m_360[5];
    CFblockParameter m_380;
    int m_384[11];
    CAmpStreamProperty m_filter;
};

class CRouteActivationProperty {
public:
    unsigned short mode() __asm__("FUN_08e00d94");

    int m_0[89];
    CHBParaTag m_mode;
};

class CRouteListProperty {
public:
    unsigned short position() __asm__("FUN_08e15e70");
    int size() __asm__("FUN_08e15e8c");
    unsigned char criteria() __asm__("FUN_08e15ea8");
    unsigned char direction() __asm__("FUN_08e15ec4");
    unsigned char mode() __asm__("FUN_08e15ee0");
    unsigned char filter() __asm__("FUN_08e15efc");
    int options() __asm__("FUN_08e15f18");

    int m_0[89];
    CHBParaTag m_position;
    int m_360[5];
    CGMostDistanceValue m_380;
    int m_384[5];
    CAmpParameter m_criteria;
    int m_408[5];
    CAmpParameter m_direction;
    int m_432[5];
    CAmpParameter m_mode;
    int m_456[5];
    CAmpParameter m_filter;
    int m_480[5];
    CFblockParameter m_options;
};

class CRouteSectionsProperty {
public:
    unsigned short routeId() __asm__("FUN_08e03ab4");
    const CHBMemoryStream &sections() __asm__("FUN_08e03ad0");

    int m_0[89];
    CHBParaTag m_routeId;
    int m_360[5];
    CAmpStreamProperty m_sections;
};

unsigned short CNavExDateTimeFunction::mask()
{
    return m_mask.currentValue();
}

unsigned short CNavExDateTimeFunction::year()
{
    return m_year.currentValue();
}

unsigned char CNavExDateTimeFunction::month()
{
    return m_month.rawByteValue();
}

unsigned char CNavExDateTimeFunction::day()
{
    return m_day.rawByteValue();
}

unsigned char CNavExDateTimeFunction::hour()
{
    return m_hour.rawByteValue();
}

unsigned char CNavExDateTimeFunction::minute()
{
    return m_minute.rawByteValue();
}

unsigned char CNavExDateTimeFunction::second()
{
    return m_second.rawByteValue();
}

signed char CNavExDateTimeFunction::zoneHours()
{
    return m_zoneHours.charValue();
}

signed char CNavExDateTimeFunction::zoneMinutes()
{
    return m_zoneMinutes.charValue();
}

signed char CNavExDateTimeFunction::dstHours()
{
    return m_dstHours.charValue();
}

signed char CNavExDateTimeFunction::dstMinutes()
{
    return m_dstMinutes.charValue();
}

signed char CNavExDateTimeFunction::offsetHours()
{
    return m_offsetHours.charValue();
}

signed char CNavExDateTimeFunction::offsetMinutes()
{
    return m_offsetMinutes.charValue();
}

unsigned char CNavExDateTimeFunction::source()
{
    return m_source.rawByteValue();
}

unsigned short CNavExPositionSettingFunction::mask()
{
    return m_mask.currentValue();
}

int CNavExPositionSettingFunction::longitude()
{
    return m_longitude.value();
}

int CNavExPositionSettingFunction::latitude()
{
    return m_latitude.value();
}

unsigned char CNavExPositionSettingFunction::direction()
{
    return m_direction.rawByteValue();
}

unsigned short CNavExPositionSettingFunction::height()
{
    return m_height.value();
}

const CHBMemoryStream &CNavExSelectionCriteriaFunction::criteria()
{
    return m_criteria.value();
}

const CHBMemoryStream &CNavExLocationDescriptionTransformFunction::criteria()
{
    return m_criteria.value();
}

const CHBMemoryStream &CNavExValueCountFunction::criteria()
{
    return m_criteria.value();
}

const CHBMemoryStream &CNavExValueListFunction::criteria()
{
    return m_criteria.value();
}

const CHBMemoryStream &CNavExValueSpellFunction::criteria()
{
    return m_criteria.value();
}

const CHBMemoryStream &CNavExValueDetailFunction::criteria()
{
    return m_criteria.value();
}

const CHBMemoryStream &CNavExPreloadDatabaseFunction::criteria()
{
    return m_criteria.value();
}

const CHBMemoryStream &CNavExNewTripFunction::trip()
{
    return m_trip.value();
}

unsigned short CNavExRouteOptionsFunction::routeHandle()
{
    return m_routeHandle.currentValue();
}

unsigned char CNavExRouteOptionsFunction::mode()
{
    return m_mode.rawByteValue();
}

const CHBString &CNavExRouteOptionsFunction::name()
{
    return m_name.text();
}

const CHBMemoryStream &CNavExRouteOptionsFunction::options()
{
    return m_options.value();
}

unsigned short CRouteActivationProperty::mode()
{
    return m_mode.currentValue();
}

const CHBMemoryStream &CNavExDeviationCalculateFunction::deviation()
{
    return m_deviation.value();
}

const CHBMemoryStream &CNavExDeviationSegmentsFunction::segments()
{
    return m_segments.value();
}

unsigned short CRouteSectionsProperty::routeId()
{
    return m_routeId.currentValue();
}

const CHBMemoryStream &CRouteSectionsProperty::sections()
{
    return m_sections.value();
}

unsigned char CNavExBestMatchFunction::mode()
{
    return m_mode.rawByteValue();
}

const CHBMemoryStream &CNavExBestMatchFunction::criteria()
{
    return m_criteria.value();
}

int CNavExBestMatchPlusFunction::start()
{
    return m_start.number();
}

int CNavExBestMatchPlusFunction::count()
{
    return m_404.number();
}

int CNavExBestMatchPlusFunction::type()
{
    return m_type.number();
}

unsigned char CNavExBestMatchPlusFunction::mode()
{
    return m_mode.rawByteValue();
}

int CNavExBestMatchPlusFunction::flags()
{
    return m_flags.number();
}

const CHBMemoryStream &CNavExBestMatchPlusFunction::criteria()
{
    return m_criteria.value();
}

int CNavExWaypointListFunction::start()
{
    return m_start.number();
}

int CNavExWaypointListFunction::count()
{
    return m_380.number();
}

const CHBMemoryStream &CNavExWaypointListFunction::filter()
{
    return m_filter.value();
}

int CNavExWaypointSearchFunction::start()
{
    return m_start.number();
}

int CNavExWaypointSearchFunction::count()
{
    return m_380.number();
}

const CHBMemoryStream &CNavExWaypointSearchFunction::filter()
{
    return m_filter.value();
}

int CNavExWaypointNavigationFunction::start()
{
    return m_start.number();
}

int CNavExWaypointNavigationFunction::count()
{
    return m_380.number();
}

unsigned short CNavExWaypointNavigationFunction::fields()
{
    return m_fields.currentValue();
}

unsigned char CNavExWaypointNavigationFunction::sorting()
{
    return m_sorting.rawByteValue();
}

const CHBMemoryStream &CNavExWaypointNavigationFunction::filter()
{
    return m_filter.value();
}

unsigned short CNavExWaypointImportFunction::position()
{
    return m_position.currentValue();
}

unsigned short CNavExWaypointImportFunction::count()
{
    return m_380.currentValue();
}

const CHBMemoryStream &CNavExWaypointImportFunction::track()
{
    return m_track.value();
}

unsigned short CNavExWaypointExportFunction::position()
{
    return m_position.currentValue();
}

const CHBMemoryStream &CNavExWaypointExportFunction::location()
{
    return m_location.value();
}

int CNavExTrailStoreFunction::start()
{
    return m_start.number();
}

int CNavExTrailStoreFunction::count()
{
    return m_380.number();
}

unsigned short CNavExTrailStoreFunction::fields()
{
    return m_fields.currentValue();
}

const CHBMemoryStream &CNavExTrailStoreFunction::filter()
{
    return m_filter.value();
}

const CHBMemoryStream &CNavExTrailStoreMetaInfoFunction::trail()
{
    return m_trail.value();
}

const CHBMemoryStream &CNavExTrailVisibilityFunction::segment()
{
    return m_segment.value();
}

unsigned char CNavExTrailVisibilityFunction::visible()
{
    return m_visible.rawByteValue();
}

const CHBMemoryStream &CNavExTrailDeleteFunction::segment()
{
    return m_segment.value();
}

const CHBMemoryStream &CNavExVersionInfoFunction::version()
{
    return m_version.value();
}

const CHBMemoryStream &CNavExSpeechPrepareListFunction::criteria()
{
    return m_criteria.value();
}

const CHBMemoryStream &CNavExSpeechListInfoFunction::criteria()
{
    return m_criteria.value();
}

const CHBMemoryStream &CNavExSpeechTranslateListFunction::entries()
{
    return m_entries.value();
}

unsigned short CRouteListProperty::position()
{
    return m_position.currentValue();
}

int CRouteListProperty::size()
{
    return m_380.value();
}

unsigned char CRouteListProperty::criteria()
{
    return m_criteria.rawByteValue();
}

unsigned char CRouteListProperty::direction()
{
    return m_direction.rawByteValue();
}

unsigned char CRouteListProperty::mode()
{
    return m_mode.rawByteValue();
}

unsigned char CRouteListProperty::filter()
{
    return m_filter.rawByteValue();
}

int CRouteListProperty::options()
{
    return m_options.number();
}

const CHBMemoryStream &CNavExTripVisibilityFunction::segment()
{
    return m_segment.value();
}

unsigned char CNavExTripVisibilityFunction::visible()
{
    return m_visible.rawByteValue();
}
