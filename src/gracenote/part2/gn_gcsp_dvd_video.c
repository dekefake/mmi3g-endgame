/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_dvd_video.h"

static const gn_char_t *dvd_video_signature = "GN_DVD_VIDEO_INFO_TAG";

static gn_error_t check_name(uxml_element_t *element, const gn_char_t *name)
    __asm__("FUN_081490c0");
static gn_error_t check_element(uxml_element_t *element, const gn_char_t *name)
    __asm__("FUN_08149120");
static gn_error_t allocate(void **out, gn_uint32_t size)
    __asm__("FUN_08149160");
static gn_error_t allocate_tui(gn_dvd_tui_t **tui)
    __asm__("FUN_081491c0");
static gn_error_t allocate_set(gn_dvd_set_t **set)
    __asm__("FUN_081491e0");
static gn_error_t get_text(uxml_element_t *element, const gn_char_t *name, gn_char_t **out)
    __asm__("FUN_08149200");
static gn_error_t get_attribute(uxml_element_t *element, const gn_char_t *name, const gn_char_t *attribute,
                                gn_char_t **out)
    __asm__("FUN_081492a0");
static gn_error_t get_text_if(uxml_element_t *element, const gn_char_t *attribute, const gn_char_t *value,
                              gn_char_t **out)
    __asm__("FUN_08149360");
static gn_error_t get_text_with(uxml_element_t *element, const gn_char_t *name, const gn_char_t *attribute,
                                const gn_char_t *value, gn_char_t **out)
    __asm__("FUN_08149420");
static gn_error_t seconds_to_minutes(const gn_char_t *seconds, gn_char_t **minutes)
    __asm__("FUN_08149540");
static gn_error_t minutes_to_seconds(const gn_char_t *minutes, gn_char_t **seconds)
    __asm__("FUN_081495e0");
static gn_error_t allocate_list(uxml_element_t *element, void **list, gn_uint32_t *count, const gn_char_t *name,
                                gn_uint32_t size)
    __asm__("FUN_08149660");
static gn_error_t get_descriptors(uxml_element_t *element, gn_dvd_descriptor_t **descriptor, gn_uint32_t *count_out)
    __asm__("FUN_081496e0");
static gn_error_t get_characters(uxml_element_t *element, gn_char_t ***character, gn_uint32_t *count_out)
    __asm__("FUN_081497e0");
static gn_error_t get_credits(uxml_element_t *element, gn_dvd_credit_t **credit, gn_uint32_t *count_out)
    __asm__("FUN_081498a0");
static gn_error_t get_chapters(uxml_element_t *element, gn_dvd_chapter_t **chapter, gn_uint32_t *count_out)
    __asm__("FUN_08149aa0");
static gn_error_t get_features(uxml_element_t *element, gn_dvd_feature_t **feature, gn_uint32_t *count_out)
    __asm__("FUN_08149b80");
static gn_error_t get_sides(uxml_element_t *element, gn_dvd_side_t **side, gn_uint32_t *count_out)
    __asm__("FUN_08149c60");
static gn_error_t get_discs(uxml_element_t *element, gn_dvd_disc_t **disc, gn_uint32_t *count_out)
    __asm__("FUN_08149d40");
static gn_error_t get_chapter_count(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_08149e20");
static gn_error_t get_feature_count(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_08149e60");
static gn_error_t get_side_count(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_08149ea0");
static gn_error_t get_disc_count(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_08149ee0");
static gn_error_t get_seconds(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_08149f20");
static gn_error_t get_minutes(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_08149f60");
static gn_error_t get_release_date(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_08149fa0");
static gn_error_t get_type(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_08149fe0");
static gn_error_t get_edition(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a020");
static gn_error_t get_ordinal(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a060");
static gn_error_t get_notes(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a0a0");
static gn_error_t get_rating(uxml_element_t *element, gn_char_t **rating, gn_char_t **system)
    __asm__("FUN_0814a0e0");
static gn_error_t get_rating_reason(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a260");
static gn_error_t get_tagline(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a2c0");
static gn_error_t get_synopsis(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a320");
static gn_error_t get_summary(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a380");
static gn_error_t get_revision(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a3e0");
static gn_error_t get_id(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a440");
static gn_error_t get_name(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a480");
static gn_error_t get_title(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a4e0");
static gn_error_t get_tui(uxml_element_t *element, gn_dvd_tui_t **tui)
    __asm__("FUN_0814a540");
static gn_error_t convert_descriptor(uxml_element_t *element, gn_dvd_descriptor_t *descriptor)
    __asm__("FUN_0814a5e0");
static gn_error_t convert_character(uxml_element_t *element, gn_char_t **out)
    __asm__("FUN_0814a6e0");
static gn_error_t convert_credit(uxml_element_t *element, uxml_element_t *role, gn_dvd_credit_t *credit)
    __asm__("FUN_0814a720");
static gn_error_t convert_chapter(uxml_element_t *element, gn_dvd_chapter_t *chapter)
    __asm__("FUN_0814a8e0");
static gn_error_t convert_feature(uxml_element_t *element, gn_dvd_feature_t *feature)
    __asm__("FUN_0814a9e0");
static gn_error_t convert_side(uxml_element_t *element, gn_dvd_side_t *side)
    __asm__("FUN_0814abc0");
static gn_error_t convert_disc(uxml_element_t *element, gn_dvd_disc_t *disc)
    __asm__("FUN_0814acc0");
static gn_error_t convert_set(uxml_element_t *element, gn_dvd_set_t *set)
    __asm__("FUN_0814ad80");

static gn_error_t check_name(uxml_element_t *element, const gn_char_t *name)
{
    gn_char_t *found;

    found = uXMLGetName(element);
    if (found == NULL || name == NULL || gn_strcmp(found, name) != 0)
        return GCSPERR_InvalidResponse;
    return GN_SUCCESS;
}

static gn_error_t check_element(uxml_element_t *element, const gn_char_t *name)
{
    gn_error_t error = GN_SUCCESS;

    if (element == NULL)
        error = GCSP_ERROR(GNERR_InvalidArg);
    else if (name != NULL)
        error = check_name(element, name);
    return error;
}

static gn_error_t allocate(void **out, gn_uint32_t size)
{
    if (out == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (*out == NULL) {
        *out = _gnmem_malloc(size);
        if (*out == NULL)
            return GCSP_ERROR(GNERR_NoMemory);
        gnmem_memset(*out, 0, size);
    }
    return GN_SUCCESS;
}

static gn_error_t allocate_tui(gn_dvd_tui_t **tui)
{
    return allocate((void **)tui, sizeof(**tui));
}

static gn_error_t allocate_set(gn_dvd_set_t **set)
{
    return allocate((void **)set, sizeof(**set));
}

static gn_error_t get_text(uxml_element_t *element, const gn_char_t *name, gn_char_t **out)
{
    gn_error_t error;
    gn_char_t *text;

    error = check_element(element, NULL);
    if (error != GN_SUCCESS)
        return error;
    if (out == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (name != NULL && *name != 0)
        text = uXMLGetSubElementData(element, name);
    else
        text = uXMLGetData(element);
    if (text != NULL) {
        *out = gn_strdup(text);
        if (*out == NULL)
            return GCSP_ERROR(GNERR_NoMemory);
    }
    return GN_SUCCESS;
}

static gn_error_t get_attribute(uxml_element_t *element, const gn_char_t *name, const gn_char_t *attribute,
                                gn_char_t **out)
{
    gn_error_t error;
    uxml_element_t *child;
    gn_char_t *text;

    error = check_element(element, NULL);
    if (error != GN_SUCCESS)
        return error;
    if (out == NULL || attribute == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (name != NULL && *name != 0)
        child = uXMLGetSubElementFromStr(element, name);
    else
        child = element;
    if (child != NULL) {
        text = uXMLGetAttrFromStr(child, attribute);
        if (text != NULL) {
            *out = gn_strdup(text);
            if (*out == NULL)
                return GCSP_ERROR(GNERR_NoMemory);
        }
    }
    return GN_SUCCESS;
}

static gn_error_t get_text_if(uxml_element_t *element, const gn_char_t *attribute, const gn_char_t *value,
                              gn_char_t **out)
{
    gn_error_t error;
    gn_char_t *text;

    error = check_element(element, NULL);
    if (error != GN_SUCCESS)
        return error;
    if (out == NULL || attribute == NULL || *out != NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    text = uXMLGetAttrFromStr(element, attribute);
    if (text != NULL && gn_strcmp(value, text) == 0) {
        *out = gn_strdup(uXMLGetData(element));
        if (*out == NULL)
            return GCSP_ERROR(GNERR_NoMemory);
    }
    return error;
}

static gn_error_t get_text_with(uxml_element_t *element, const gn_char_t *name, const gn_char_t *attribute,
                                const gn_char_t *value, gn_char_t **out)
{
    gn_error_t error;
    gn_uint32_t count;
    gn_uint32_t i;
    uxml_element_t *child;
    gn_char_t *child_name;

    error = check_element(element, NULL);
    if (error != GN_SUCCESS)
        return error;
    if (out == NULL || attribute == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (name == NULL || *name == 0)
        return get_text_if(element, attribute, value, out);
    if (uXMLGetNamedSubElementCount(element, name) == 1) {
        child = uXMLGetSubElementFromStr(element, name);
        if (child == NULL)
            return error;
        return get_text_if(child, attribute, value, out);
    } else {
        count = uXMLGetSubElementCount(element);
        for (i = 0; i < count; i++) {
            child = uXMLGetSubElement(element, i);
            if (child != NULL) {
                child_name = uXMLGetName(child);
                if (child_name != NULL && gn_strcmp(name, child_name) == 0) {
                    error = get_text_if(child, attribute, value, out);
                    if (error != GN_SUCCESS || *out != NULL)
                        break;
                }
            }
        }
    }
    return error;
}

static gn_error_t seconds_to_minutes(const gn_char_t *seconds, gn_char_t **minutes)
{
    gn_char_t *text;

    text = _gnmem_malloc(8);
    *minutes = text;
    if (text == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    else {
        gn_sprintf(text, "%ld", gn_atou32(seconds) / 60);
        return GN_SUCCESS;
    }
}

static gn_error_t minutes_to_seconds(const gn_char_t *minutes, gn_char_t **seconds)
{
    gn_char_t *text;

    text = _gnmem_malloc(16);
    *seconds = text;
    if (text == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    else {
        gn_sprintf(text, "%ld", gn_atou32(minutes) * 60);
        return GN_SUCCESS;
    }
}

static gn_error_t allocate_list(uxml_element_t *element, void **list, gn_uint32_t *count, const gn_char_t *name,
                                gn_uint32_t size)
{
    gn_error_t error;

    error = check_element(element, NULL);
    if (error != GN_SUCCESS)
        return error;
    if (list == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (*list == NULL) {
        *count = uXMLGetNamedSubElementCount(element, name);
        if (*count == 0)
            return GN_SUCCESS;
        error = allocate(list, *count * size);
        if (error != GN_SUCCESS)
            return error;
    }
    return GN_SUCCESS;
}

static gn_error_t get_descriptors(uxml_element_t *element, gn_dvd_descriptor_t **descriptor, gn_uint32_t *count_out)
{
    gn_error_t error;
    gn_uint32_t count;
    gn_uint32_t converted;
    gn_uint32_t i;
    uxml_element_t *child;
    gn_char_t *child_name;
    uxml_element_t *category;

    error = check_element(element, NULL);
    if (error != GN_SUCCESS)
        return error;
    category = uXMLGetSubElementFromStr(element, "CATEGORY");
    if (category == NULL)
        return error;
    error = allocate_list(category, (void **)descriptor, count_out, "DESCRIPTOR", sizeof(**descriptor));
    if (error != GN_SUCCESS)
        return error;
    count = uXMLGetSubElementCount(category);
    converted = 0;
    for (i = 0; i < count; i++) {
        child = uXMLGetSubElement(category, i);
        if (child != NULL) {
            child_name = uXMLGetName(child);
            if (child_name != NULL && gn_strcmp("DESCRIPTOR", child_name) == 0) {
                error = convert_descriptor(child, &(*descriptor)[converted]);
                if (error != GN_SUCCESS)
                    break;
                converted++;
            }
        }
    }
    return error;
}

static gn_error_t get_characters(uxml_element_t *element, gn_char_t ***character, gn_uint32_t *count_out)
{
    gn_error_t error;
    gn_uint32_t count;
    gn_uint32_t converted;
    gn_uint32_t i;
    uxml_element_t *child;
    gn_char_t *child_name;

    error = allocate_list(element, (void **)character, count_out, "NAME", sizeof(**character));
    if (error != GN_SUCCESS)
        return error;
    count = uXMLGetSubElementCount(element);
    converted = 0;
    for (i = 0; i < count; i++) {
        child = uXMLGetSubElement(element, i);
        if (child != NULL) {
            child_name = uXMLGetName(child);
            if (child_name != NULL && gn_strcmp("NAME", child_name) == 0) {
                error = convert_character(child, &(*character)[converted]);
                if (error != GN_SUCCESS)
                    break;
                converted++;
            }
        }
    }
    return error;
}

static gn_error_t get_credits(uxml_element_t *element, gn_dvd_credit_t **credit, gn_uint32_t *count_out)
{
    gn_error_t error;
    gn_uint32_t count;
    gn_uint32_t converted;
    gn_uint32_t i;
    gn_uint32_t j;
    gn_uint32_t roles;
    uxml_element_t *child;
    uxml_element_t *role;
    gn_char_t *name;

    error = GN_SUCCESS;
    *count_out = 0;
    count = uXMLGetSubElementCount(element);
    if (count == 0)
        return GN_SUCCESS;
    for (i = 0; i < count; i++) {
        child = uXMLGetSubElement(element, i);
        if (child != NULL) {
            name = uXMLGetName(child);
            if (name != NULL && gn_strcmp("CREDIT", name) == 0) {
                roles = uXMLGetNamedSubElementCount(child, "ROLE");
                if (roles == 0)
                    *count_out += 1;
                else
                    *count_out += roles;
            }
        }
    }
    if (*count_out == 0)
        return GN_SUCCESS;
    error = allocate((void **)credit, *count_out * sizeof(**credit));
    if (error != GN_SUCCESS) {
        *count_out = 0;
        return error;
    }
    converted = 0;
    for (i = 0; i < count; i++) {
        child = uXMLGetSubElement(element, i);
        if (child != NULL) {
            name = uXMLGetName(child);
            if (name != NULL && gn_strcmp("CREDIT", name) == 0) {
                roles = uXMLGetNamedSubElementCount(child, "ROLE");
                if (roles == 0) {
                    error = convert_credit(child, NULL, &(*credit)[converted]);
                    if (error != GN_SUCCESS)
                        return error;
                    converted++;
                } else {
                    roles = uXMLGetSubElementCount(child);
                    for (j = 0; j < roles; j++) {
                        role = uXMLGetSubElement(child, j);
                        if (role != NULL) {
                            name = uXMLGetName(role);
                            if (name != NULL && gn_strcmp("ROLE", name) == 0) {
                                error = convert_credit(child, role, &(*credit)[converted]);
                                if (error != GN_SUCCESS)
                                    return error;
                                converted++;
                            }
                        }
                    }
                }
            }
        }
    }
    return error;
}

static gn_error_t get_chapters(uxml_element_t *element, gn_dvd_chapter_t **chapter, gn_uint32_t *count_out)
{
    gn_error_t error;
    gn_uint32_t count;
    gn_uint32_t converted;
    gn_uint32_t i;
    uxml_element_t *child;
    gn_char_t *child_name;

    error = allocate_list(element, (void **)chapter, count_out, "CHAPTER", sizeof(**chapter));
    if (error != GN_SUCCESS)
        return error;
    count = uXMLGetSubElementCount(element);
    converted = 0;
    for (i = 0; i < count; i++) {
        child = uXMLGetSubElement(element, i);
        if (child != NULL) {
            child_name = uXMLGetName(child);
            if (child_name != NULL && gn_strcmp("CHAPTER", child_name) == 0) {
                error = convert_chapter(child, &(*chapter)[converted]);
                if (error != GN_SUCCESS)
                    break;
                converted++;
            }
        }
    }
    return error;
}

static gn_error_t get_features(uxml_element_t *element, gn_dvd_feature_t **feature, gn_uint32_t *count_out)
{
    gn_error_t error;
    gn_uint32_t count;
    gn_uint32_t converted;
    gn_uint32_t i;
    uxml_element_t *child;
    gn_char_t *child_name;

    error = allocate_list(element, (void **)feature, count_out, "FEATURE", sizeof(**feature));
    if (error != GN_SUCCESS)
        return error;
    count = uXMLGetSubElementCount(element);
    converted = 0;
    for (i = 0; i < count; i++) {
        child = uXMLGetSubElement(element, i);
        if (child != NULL) {
            child_name = uXMLGetName(child);
            if (child_name != NULL && gn_strcmp("FEATURE", child_name) == 0) {
                error = convert_feature(child, &(*feature)[converted]);
                if (error != GN_SUCCESS)
                    break;
                converted++;
            }
        }
    }
    return error;
}

static gn_error_t get_sides(uxml_element_t *element, gn_dvd_side_t **side, gn_uint32_t *count_out)
{
    gn_error_t error;
    gn_uint32_t count;
    gn_uint32_t converted;
    gn_uint32_t i;
    uxml_element_t *child;
    gn_char_t *child_name;

    error = allocate_list(element, (void **)side, count_out, "DVD_SIDE", sizeof(**side));
    if (error != GN_SUCCESS)
        return error;
    count = uXMLGetSubElementCount(element);
    converted = 0;
    for (i = 0; i < count; i++) {
        child = uXMLGetSubElement(element, i);
        if (child != NULL) {
            child_name = uXMLGetName(child);
            if (child_name != NULL && gn_strcmp("DVD_SIDE", child_name) == 0) {
                error = convert_side(child, &(*side)[converted]);
                if (error != GN_SUCCESS)
                    break;
                converted++;
            }
        }
    }
    return error;
}

static gn_error_t get_discs(uxml_element_t *element, gn_dvd_disc_t **disc, gn_uint32_t *count_out)
{
    gn_error_t error;
    gn_uint32_t count;
    gn_uint32_t converted;
    gn_uint32_t i;
    uxml_element_t *child;
    gn_char_t *child_name;

    error = allocate_list(element, (void **)disc, count_out, "DVD_DISC", sizeof(**disc));
    if (error != GN_SUCCESS)
        return error;
    count = uXMLGetSubElementCount(element);
    converted = 0;
    for (i = 0; i < count; i++) {
        child = uXMLGetSubElement(element, i);
        if (child != NULL) {
            child_name = uXMLGetName(child);
            if (child_name != NULL && gn_strcmp("DVD_DISC", child_name) == 0) {
                error = convert_disc(child, &(*disc)[converted]);
                if (error != GN_SUCCESS)
                    break;
                converted++;
            }
        }
    }
    return error;
}

static gn_error_t get_chapter_count(uxml_element_t *element, gn_char_t **out)
{
    return get_text(element, "CHAPTER_CNT", out);
}

static gn_error_t get_feature_count(uxml_element_t *element, gn_char_t **out)
{
    return get_text(element, "FEATURE_CNT", out);
}

static gn_error_t get_side_count(uxml_element_t *element, gn_char_t **out)
{
    return get_text(element, "DVD_SIDE_CNT", out);
}

static gn_error_t get_disc_count(uxml_element_t *element, gn_char_t **out)
{
    return get_text(element, "DVD_DISC_CNT", out);
}

static gn_error_t get_seconds(uxml_element_t *element, gn_char_t **out)
{
    return get_text_with(element, "DURATION", "UNITS", "sec", out);
}

static gn_error_t get_minutes(uxml_element_t *element, gn_char_t **out)
{
    return get_text_with(element, "DURATION", "UNITS", "min", out);
}

static gn_error_t get_release_date(uxml_element_t *element, gn_char_t **out)
{
    return get_text_with(element, "DATE", "TYPE", "release", out);
}

static gn_error_t get_type(uxml_element_t *element, gn_char_t **out)
{
    return get_attribute(element, NULL, "TYPE", out);
}

static gn_error_t get_edition(uxml_element_t *element, gn_char_t **out)
{
    return get_text(element, "EDITION", out);
}

static gn_error_t get_ordinal(uxml_element_t *element, gn_char_t **out)
{
    return get_text(element, "ORD", out);
}

static gn_error_t get_notes(uxml_element_t *element, gn_char_t **out)
{
    return get_text(element, "NOTES", out);
}

static gn_error_t get_rating(uxml_element_t *element, gn_char_t **rating, gn_char_t **system)
{
    uxml_element_t *child;
    gn_uint16_t count;
    gn_list_element_t *entry;
    gn_char_t *name;
    gn_char_t *parent;

    child = uXMLGetSubElementFromStr(element, "CERT");
    if (child != NULL) {
        child = uXMLGetSubElementFromStr(child, "CERT_CODE");
        if (child != NULL) {
            name = uXMLGetAttrFromStr(child, "ID");
            if (name != NULL) {
                entry = NULL;
                if (gn_list_raw_get_element_by_id_str(DVD_RATING_LIST, name, &entry) == GN_SUCCESS) {
                    count = 0;
                    parent = NULL;
                    gn_list_element_get_name(entry, &name);
                    if (name != NULL) {
                        *rating = gn_strdup(name);
                        if (*rating == NULL) {
                            gn_list_free_element(0, entry);
                            return GCSP_ERROR(GNERR_NoMemory);
                        }
                    }
                    gn_list_element_get_parents_strs(entry, &count, &parent);
                    gn_list_free_element(0, entry);
                    if (parent != NULL) {
                        if (gn_list_raw_get_element_by_id_str(DVD_RATING_LIST, parent, &entry) == GN_SUCCESS) {
                            gn_list_element_get_name(entry, &name);
                            if (name != NULL) {
                                *system = gn_strdup(name);
                                if (*system == NULL) {
                                    gn_list_free_element(0, entry);
                                    _gnmem_free(parent);
                                    return GCSP_ERROR(GNERR_NoMemory);
                                }
                            }
                            gn_list_free_element(0, entry);
                        }
                        _gnmem_free(parent);
                    }
                }
            }
        }
    }
    return GN_SUCCESS;
}

static gn_error_t get_rating_reason(uxml_element_t *element, gn_char_t **out)
{
    uxml_element_t *child;

    child = uXMLGetSubElementFromStr(element, "CERT");
    if (child != NULL)
        return get_text(child, "REASON", out);
    return GN_SUCCESS;
}

static gn_error_t get_tagline(uxml_element_t *element, gn_char_t **out)
{
    uxml_element_t *child;

    child = uXMLGetSubElementFromStr(element, "PLOT");
    if (child != NULL)
        return get_text(child, "TAGLINE", out);
    return GN_SUCCESS;
}

static gn_error_t get_synopsis(uxml_element_t *element, gn_char_t **out)
{
    uxml_element_t *child;

    child = uXMLGetSubElementFromStr(element, "PLOT");
    if (child != NULL)
        return get_text(child, "SYNOPSIS", out);
    return GN_SUCCESS;
}

static gn_error_t get_summary(uxml_element_t *element, gn_char_t **out)
{
    uxml_element_t *child;

    child = uXMLGetSubElementFromStr(element, "PLOT");
    if (child != NULL)
        return get_text(child, "SUMMARY", out);
    return GN_SUCCESS;
}

static gn_error_t get_revision(uxml_element_t *element, gn_char_t **out)
{
    uxml_element_t *child;

    child = uXMLGetSubElementFromStr(element, "REV");
    if (child != NULL)
        return get_text(child, "LEVEL", out);
    return GN_SUCCESS;
}

static gn_error_t get_id(uxml_element_t *element, gn_char_t **out)
{
    return get_attribute(element, NULL, "ID", out);
}

static gn_error_t get_name(uxml_element_t *element, gn_char_t **out)
{
    uxml_element_t *child;

    child = uXMLGetSubElementFromStr(element, "NAME");
    if (child != NULL)
        return get_text(child, "DISPLAY", out);
    return GN_SUCCESS;
}

static gn_error_t get_title(uxml_element_t *element, gn_char_t **out)
{
    uxml_element_t *child;

    child = uXMLGetSubElementFromStr(element, "TITLE");
    if (child != NULL)
        return get_text(child, "DISPLAY", out);
    return GN_SUCCESS;
}

static gn_error_t get_tui(uxml_element_t *element, gn_dvd_tui_t **tui)
{
    gn_error_t error;
    uxml_element_t *child;

    if (tui == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (*tui == NULL) {
        error = allocate_tui(tui);
        if (error != GN_SUCCESS)
            return error;
    }
    if ((*tui)->id != NULL || (*tui)->tag != NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    child = uXMLGetSubElementFromStr(element, "TUI");
    if (child != NULL) {
        error = get_text(child, "ID", &(*tui)->id);
        if (error != GN_SUCCESS)
            return error;
        error = get_text(child, "TAG", &(*tui)->tag);
        if (error != GN_SUCCESS)
            return error;
    }
    return GN_SUCCESS;
}

static gn_error_t convert_descriptor(uxml_element_t *element, gn_dvd_descriptor_t *descriptor)
{
    gn_error_t error;
    gn_list_element_t *entry;
    gn_char_t *name;
    gn_char_t *rank = NULL;

    error = get_attribute(element, "DESCRIPTOR_NAME", "ID", &descriptor->name);
    if (error != GN_SUCCESS)
        return error;
    if (descriptor->name != NULL) {
        entry = NULL;
        error = gn_list_raw_get_element_by_id_str(DVD_DESCRIPTOR_LIST, descriptor->name, &entry);
        if (error == GN_SUCCESS) {
            _gnmem_free(descriptor->name);
            descriptor->name = NULL;
            name = NULL;
            gn_list_element_get_name(entry, &name);
            if (name != NULL) {
                descriptor->name = gn_strdup(name);
                if (descriptor->name == NULL) {
                    gn_list_free_element(0, entry);
                    return GCSP_ERROR(GNERR_NoMemory);
                }
            }
            gn_list_free_element(0, entry);
        }
    }
    error = get_attribute(element, NULL, "DESCRIPTOR_RANK", &rank);
    if (error != GN_SUCCESS)
        return error;
    if (rank != NULL) {
        descriptor->rank = gn_atou32(rank);
        _gnmem_free(rank);
    }
    return error;
}

static gn_error_t convert_character(uxml_element_t *element, gn_char_t **out)
{
    return get_text(element, "DISPLAY", out);
}

static gn_error_t convert_credit(uxml_element_t *element, uxml_element_t *role, gn_dvd_credit_t *credit)
{
    gn_error_t error;
    gn_uint16_t count;
    gn_list_element_t *entry;
    gn_char_t *name;
    gn_char_t *parent;

    error = check_element(element, "CREDIT");
    if (error != GN_SUCCESS)
        return error;
    if (credit == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (role != NULL) {
        error = check_element(role, "ROLE");
        if (error != GN_SUCCESS)
            return error;
    }
    error = get_name(element, &credit->name);
    if (error != GN_SUCCESS)
        return error;
    if (role != NULL) {
        error = get_id(role, &credit->role_id);
        if (error != GN_SUCCESS)
            return error;
        if (credit->role_id != NULL) {
            entry = NULL;
            if (gn_list_raw_get_element_by_id_str(DVD_CREDIT_ROLE_LIST, credit->role_id, &entry) == GN_SUCCESS) {
                count = 0;
                parent = NULL;
                name = NULL;
                gn_list_element_get_name(entry, &name);
                if (name != NULL) {
                    credit->role = gn_strdup(name);
                    if (credit->role == NULL) {
                        gn_list_free_element(0, entry);
                        return GCSP_ERROR(GNERR_NoMemory);
                    }
                }
                gn_list_element_get_parents_strs(entry, &count, &parent);
                gn_list_free_element(0, entry);
                if (parent != NULL) {
                    credit->group_id = gn_strdup(parent);
                    if (credit->group_id == NULL) {
                        _gnmem_free(parent);
                        return GCSP_ERROR(GNERR_NoMemory);
                    }
                    if (gn_list_raw_get_element_by_id_str(DVD_CREDIT_ROLE_LIST, parent, &entry) == GN_SUCCESS) {
                        gn_list_element_get_name(entry, &name);
                        gn_list_free_element(0, entry);
                        if (name != NULL) {
                            credit->group = gn_strdup(name);
                            if (credit->group == NULL) {
                                _gnmem_free(parent);
                                return GCSP_ERROR(GNERR_NoMemory);
                            }
                        }
                    }
                    _gnmem_free(parent);
                }
            }
        }
        error = get_characters(role, &credit->character, &credit->names);
        if (error != GN_SUCCESS)
            return error;
    }
    return GN_SUCCESS;
}

static gn_error_t convert_chapter(uxml_element_t *element, gn_dvd_chapter_t *chapter)
{
    gn_error_t error;

    error = check_element(element, "CHAPTER");
    if (error != GN_SUCCESS)
        return error;
    if (chapter == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = get_title(element, &chapter->title);
    if (error != GN_SUCCESS)
        return error;
    error = get_ordinal(element, &chapter->ordinal);
    if (error != GN_SUCCESS)
        return error;
    error = get_notes(element, &chapter->notes);
    if (error != GN_SUCCESS)
        return error;
    error = get_seconds(element, &chapter->seconds);
    if (error != GN_SUCCESS)
        return error;
    error = get_minutes(element, &chapter->minutes);
    if (error != GN_SUCCESS)
        return error;
    error = get_tui(element, &chapter->tui);
    if (error != GN_SUCCESS)
        return error;
    if (chapter->seconds != NULL) {
        if (chapter->minutes == NULL)
            error = seconds_to_minutes(chapter->seconds, &chapter->minutes);
    } else if (chapter->minutes != NULL)
        error = minutes_to_seconds(chapter->minutes, &chapter->seconds);
    return error;
}

static gn_error_t convert_feature(uxml_element_t *element, gn_dvd_feature_t *feature)
{
    gn_error_t error;

    error = check_element(element, "FEATURE");
    if (error != GN_SUCCESS)
        return error;
    if (feature == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = get_title(element, &feature->title);
    if (error != GN_SUCCESS)
        return error;
    error = get_ordinal(element, &feature->ordinal);
    if (error != GN_SUCCESS)
        return error;
    error = get_notes(element, &feature->notes);
    if (error != GN_SUCCESS)
        return error;
    error = get_seconds(element, &feature->seconds);
    if (error != GN_SUCCESS)
        return error;
    error = get_minutes(element, &feature->minutes);
    if (error != GN_SUCCESS)
        return error;
    error = get_type(element, &feature->type);
    if (error != GN_SUCCESS)
        return error;
    error = get_release_date(element, &feature->release_date);
    if (error != GN_SUCCESS)
        return error;
    error = get_tagline(element, &feature->tagline);
    if (error != GN_SUCCESS)
        return error;
    error = get_synopsis(element, &feature->synopsis);
    if (error != GN_SUCCESS)
        return error;
    error = get_summary(element, &feature->summary);
    if (error != GN_SUCCESS)
        return error;
    error = get_chapter_count(element, &feature->chapter_count);
    if (error != GN_SUCCESS)
        return error;
    error = get_tui(element, &feature->tui);
    if (error != GN_SUCCESS)
        return error;
    error = get_rating_reason(element, &feature->rating_reason);
    if (error != GN_SUCCESS)
        return error;
    error = get_rating(element, &feature->rating, &feature->rating_system);
    if (error != GN_SUCCESS)
        return error;
    error = get_chapters(element, &feature->chapter, &feature->chapters);
    if (error != GN_SUCCESS)
        return error;
    error = get_credits(element, &feature->credit, &feature->credits);
    if (error != GN_SUCCESS)
        return error;
    error = get_descriptors(element, &feature->descriptor, &feature->descriptors);
    if (error != GN_SUCCESS)
        return error;
    if (feature->seconds != NULL) {
        if (feature->minutes == NULL)
            error = seconds_to_minutes(feature->seconds, &feature->minutes);
    } else if (feature->minutes != NULL)
        error = minutes_to_seconds(feature->minutes, &feature->seconds);
    return error;
}

static gn_error_t convert_side(uxml_element_t *element, gn_dvd_side_t *side)
{
    gn_error_t error;
    uxml_element_t *section;

    error = check_element(element, "DVD_SIDE");
    if (error != GN_SUCCESS)
        return error;
    if (side == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = get_title(element, &side->title);
    if (error != GN_SUCCESS)
        return error;
    error = get_ordinal(element, &side->ordinal);
    if (error != GN_SUCCESS)
        return error;
    error = get_notes(element, &side->notes);
    if (error != GN_SUCCESS)
        return error;
    error = get_tui(element, &side->tui);
    if (error != GN_SUCCESS)
        return error;
    section = uXMLGetSubElementFromStr(element, "VIDEO_SECTION");
    if (section != NULL) {
        error = get_feature_count(section, &side->feature_count);
        if (error != GN_SUCCESS)
            return error;
        error = get_features(section, &side->feature, &side->features);
        if (error != GN_SUCCESS)
            return error;
    }
    return error;
}

static gn_error_t convert_disc(uxml_element_t *element, gn_dvd_disc_t *disc)
{
    gn_error_t error;

    error = check_element(element, "DVD_DISC");
    if (error != GN_SUCCESS)
        return error;
    if (disc == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = get_title(element, &disc->title);
    if (error != GN_SUCCESS)
        return error;
    error = get_ordinal(element, &disc->ordinal);
    if (error != GN_SUCCESS)
        return error;
    error = get_notes(element, &disc->notes);
    if (error != GN_SUCCESS)
        return error;
    error = get_side_count(element, &disc->side_count);
    if (error != GN_SUCCESS)
        return error;
    error = get_tui(element, &disc->tui);
    if (error != GN_SUCCESS)
        return error;
    error = get_sides(element, &disc->side, &disc->sides);
    if (error != GN_SUCCESS)
        return error;
    return GN_SUCCESS;
}

static gn_error_t convert_set(uxml_element_t *element, gn_dvd_set_t *set)
{
    gn_error_t error;

    error = check_element(element, "DVD_SET");
    if (error != GN_SUCCESS)
        return error;
    if (set == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = get_title(element, &set->title);
    if (error != GN_SUCCESS)
        return error;
    error = get_edition(element, &set->edition);
    if (error != GN_SUCCESS)
        return error;
    error = get_notes(element, &set->notes);
    if (error != GN_SUCCESS)
        return error;
    error = get_revision(element, &set->revision);
    if (error != GN_SUCCESS)
        return error;
    error = get_disc_count(element, &set->disc_count);
    if (error != GN_SUCCESS)
        return error;
    error = get_tui(element, &set->tui);
    if (error != GN_SUCCESS)
        return error;
    error = get_discs(element, &set->disc, &set->discs);
    if (error != GN_SUCCESS)
        return error;
    return GN_SUCCESS;
}

gn_error_t gn_GCSP_convert_dvd_video_set(uxml_element_t *element, gn_dvd_set_t **set)
{
    gn_error_t error;
    gn_dvd_set_t *created = NULL;

    error = check_element(element, "DVD_SET");
    if (error != GN_SUCCESS)
        return error;
    if (set == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = allocate_set(&created);
    if (error != GN_SUCCESS)
        return error;
    created->signature = dvd_video_signature;
    error = convert_set(element, created);
    if (error != GN_SUCCESS)
        return error;
    *set = created;
    return GN_SUCCESS;
}

gn_error_t gn_GCSP_convert_all_dvd_video_sets(uxml_element_t *response, gn_dvd_matches_t **matches)
{
    gn_dvd_matches_t *created;
    uxml_element_t *first;
    uxml_element_t *element;
    gn_uint32_t sets = 0;
    gn_uint32_t tuis = 0;
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t i;
    gn_char_t *id;

    first = uXMLGetSubElement(response, 0);
    if (first == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    for (element = first; element != NULL; element = uXMLGetSiblingElement(element)) {
        if (gn_strcmp(uXMLGetName(element), "DVD_SET") == 0)
            sets++;
    }
    for (element = first; element != NULL; element = uXMLGetSiblingElement(element)) {
        if (gn_strcmp(uXMLGetName(element), "DVD_MATCH") == 0)
            tuis = uXMLGetNamedSubElementCount(element, "TUI");
    }
    if (tuis == 0)
        return GCSP_ERROR(0x0558);
    created = _gnmem_malloc(sizeof(*created));
    if (created == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    created->tuis = tuis;
    created->tui = _gnmem_malloc(tuis * sizeof(*created->tui));
    gnmem_memset(created->tui, 0, tuis * sizeof(*created->tui));
    created->sets = sets;
    created->set = _gnmem_malloc(sets * sizeof(*created->set));
    gnmem_memset(created->set, 0, sets * sizeof(*created->set));
    i = 0;
    element = uXMLGetSubElementFromStr(response, "DVD_MATCH");
    if (element == NULL) {
        error = GCSP_ERROR(0x0558);
        goto done;
    }
    for (element = uXMLGetSubElement(element, 0); element != NULL; element = uXMLGetSiblingElement(element)) {
        if (gn_strcmp(uXMLGetName(element), "TUI") == 0) {
            if (i >= created->tuis) {
                error = GCSP_ERROR(0x0558);
                goto done;
            }
            id = uXMLGetSubElementData(element, "ID");
            if (id != NULL)
                created->tui[i++] = gn_atou32(id);
        }
    }
    i = 0;
    element = first;
    while (element != NULL) {
        if (gn_strcmp(uXMLGetName(element), "DVD_SET") == 0) {
            error = gn_GCSP_convert_dvd_video_set(element, &created->set[i]);
            if (error != GN_SUCCESS)
                goto done;
            i++;
        }
        element = GetXMLSiblingTag(element);
    }
done:
    if (error != GN_SUCCESS)
        gn_GCSP_destroy_dvd_video_matches(&created);
    else
        *matches = created;
    return error;
}

gn_error_t gn_GCSP_destroy_dvd_video_matches(gn_dvd_matches_t **matches)
{
    gn_error_t error;
    gn_dvd_matches_t *released;
    gn_uint32_t i;

    if (matches == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    released = *matches;
    if (released->set != NULL) {
        for (i = 0; i < released->sets; i++) {
            if (released->set[i] != NULL) {
                error = gn_dvd_video_data_release_dvd(&released->set[i]);
                if (error != GN_SUCCESS)
                    return error;
            }
        }
    }
    _gnmem_free(released->set);
    released->set = NULL;
    if (released->tui != NULL)
        _gnmem_free(released->tui);
    released->tui = NULL;
    _gnmem_free(*matches);
    *matches = NULL;
    return GN_SUCCESS;
}
