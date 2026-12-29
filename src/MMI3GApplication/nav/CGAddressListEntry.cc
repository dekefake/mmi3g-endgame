/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

extern const char titleFormat[] __asm__("s_0948bd20");
extern const char titleEnd[] __asm__("s_0948bd04");
extern const char nothing[] __asm__("d_0948bd08");
extern const char validDestination[] __asm__("s_0948bd0c");
extern const char codeFormat[] __asm__("s_0948bd2c");
extern const char distanceFormat[] __asm__("s_0948bd34");
extern const char angleFormat[] __asm__("s_0948bd3c");
extern const char radiusFormat[] __asm__("s_0948bd44");
extern const char wgsFormat[] __asm__("s_0948bd4c");
extern const char geoIndexFormat[] __asm__("s_0948bd54");
extern const char countryFormat[] __asm__("s_0948bd64");
extern const char zipTownFormat[] __asm__("s_0948bd80");
extern const char streetFormat[] __asm__("s_0948bd90");
extern const char internalIdFormat[] __asm__("s_0948bd9c");
extern const char officialIdFormat[] __asm__("s_0948bda4");
extern const char categoryFormat[] __asm__("s_0948bdac");

class CGCoordinates {
public:
    int longitude() const __asm__("FUN_080c0766");
    int latitude() const __asm__("FUN_080c0776");
    CHBString toString() const __asm__("FUN_08340560");
    bool operator==(const CGCoordinates &coordinates) const __asm__("FUN_08340448");
    CGCoordinates &operator=(const CGCoordinates &coordinates) __asm__("FUN_08340678");

private:
    int m_longitude;
    int m_latitude;
};

class CGAddressListEntry {
public:
    CHBString toString() const __asm__("FUN_0833cb38");
    CGAddressListEntry &operator=(const CGAddressListEntry &entry) __asm__("FUN_0833cd9c");
    bool operator==(const CGAddressListEntry &entry) const __asm__("FUN_0833ce34");

private:
    CHBString m_title;
    int m_isDestinationValid;
    int m_isTitleComplete;
    int m_distance;
    int m_angle;
    int m_radius;
    int m_code;
    int m_hasGeoIndex;
    int m_geoIndex;
    CGCoordinates m_coordinates;
    CHBString m_country;
    CHBString m_zipTown;
    int m_internalId;
    CHBString m_officialId;
    CHBString m_street;
    int m_category;
};

CHBString CGAddressListEntry::toString() const
{
    CHBString text;
    text.format(titleFormat, m_title.c_str(), m_isTitleComplete ? titleEnd : nothing,
                m_isDestinationValid ? validDestination : nothing);
    if (m_code) {
        CHBString part;
        part.format(codeFormat, m_code);
        text += part;
    }
    if (m_distance) {
        CHBString part;
        part.format(distanceFormat, m_distance);
        text += part;
    }
    if (m_angle) {
        CHBString part;
        part.format(angleFormat, m_angle);
        text += part;
    }
    if (m_radius) {
        CHBString part;
        part.format(radiusFormat, m_radius);
        text += part;
    }
    if (m_coordinates.latitude() || m_coordinates.longitude()) {
        CHBString part;
        part.format(wgsFormat, m_coordinates.toString().c_str());
        text += part;
    }
    if (m_hasGeoIndex) {
        CHBString part;
        part.format(geoIndexFormat, m_geoIndex);
        text += part;
    }
    if (!m_country.isEmpty()) {
        CHBString part;
        part.format(countryFormat, m_country.c_str());
        text += part;
    }
    if (!m_zipTown.isEmpty()) {
        CHBString part;
        part.format(zipTownFormat, m_zipTown.c_str());
        text += part;
    }
    if (!m_street.isEmpty()) {
        CHBString part;
        part.format(streetFormat, m_street.c_str());
        text += part;
    }
    if (m_internalId) {
        CHBString part;
        part.format(internalIdFormat, m_internalId);
        text += part;
    }
    if (!m_officialId.isEmpty()) {
        CHBString part;
        part.format(officialIdFormat, m_officialId.c_str());
        text += part;
    }
    if (m_category) {
        CHBString part;
        part.format(categoryFormat, m_category);
        text += part;
    }
    return text;
}

CGAddressListEntry &CGAddressListEntry::operator=(const CGAddressListEntry &entry)
{
    if (this != &entry) {
        m_title = entry.m_title;
        m_isDestinationValid = entry.m_isDestinationValid;
        m_isTitleComplete = entry.m_isTitleComplete;
        m_distance = entry.m_distance;
        m_angle = entry.m_angle;
        m_radius = entry.m_radius;
        m_code = entry.m_code;
        m_coordinates = entry.m_coordinates;
        m_hasGeoIndex = entry.m_hasGeoIndex;
        m_geoIndex = entry.m_geoIndex;
        m_country = entry.m_country;
        m_zipTown = entry.m_zipTown;
        m_internalId = entry.m_internalId;
        m_officialId = entry.m_officialId;
        m_street = entry.m_street;
        m_category = entry.m_category;
    }
    return *this;
}

bool CGAddressListEntry::operator==(const CGAddressListEntry &entry) const
{
    return m_title == entry.m_title &&
           m_isDestinationValid == entry.m_isDestinationValid &&
           m_isTitleComplete == entry.m_isTitleComplete &&
           m_distance == entry.m_distance &&
           m_angle == entry.m_angle &&
           m_radius == entry.m_radius &&
           m_code == entry.m_code &&
           m_coordinates == entry.m_coordinates &&
           m_hasGeoIndex == entry.m_hasGeoIndex &&
           m_geoIndex == entry.m_geoIndex &&
           m_country == entry.m_country &&
           m_zipTown == entry.m_zipTown &&
           m_internalId == entry.m_internalId &&
           m_officialId == entry.m_officialId &&
           m_street == entry.m_street &&
           m_category == entry.m_category;
}
