#include "gracenote.h"

#define PARTICIPATION_LIST 0x2001e

gn_error find_primary_credit(xml_element *element, xml_element **credit)
{
    gn_uint32 i;
    gn_uint32 count;
    xml_element *sub;

    if (element == NULL || credit == NULL || *credit != NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    count = uXMLGetSubElementCount(element);
    for (i = 0; i < count; i++) {
        if (gn_strcmp(uXMLGetSubElementName(element, i), "CREDIT") == 0) {
            sub = uXMLGetSubElement(element, i);
            if (uXMLGetSubElementFromStr(sub, "PARTICIPATION") == NULL) {
                *credit = sub;
                return 0;
            }
        }
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
}

const gn_char str_ID[] = "ID";
const gn_char str_1_4[] = "1";

gn_error convert_credit(xml_element *element, gn_credit **credit)
{
    const gn_char *name = NULL;
    gn_error error = 0;
    const gn_char *role_id = NULL;
    gn_list_element *role = NULL;
    gn_bool featured = 0;
    xml_element *sub;
    gn_uint32 i;

    if (element == NULL || credit == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    name = uXMLGetName(element);
    if (name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(name, "CREDIT") != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *credit = _gnmem_malloc(sizeof(**credit));
    if (*credit == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*credit, 0, sizeof(**credit));
    sub = uXMLGetSubElementFromStr(element, "PARTICIPATION");
    if (sub != NULL) {
        role_id = uXMLGetAttrFromStr(sub, str_ID);
        error = convert_role_array(sub, &(*credit)->roles);
        if (error == 0 && (*credit)->roles != NULL) {
            for (i = 0; i < (*credit)->roles->count; i++) {
                gn_role *trait = (*credit)->roles->items[i];

                if (trait != NULL && trait->id != NULL && gn_strcmp(trait->id, str_1_4) == 0)
                    featured = 1;
            }
        }
    }
    (*credit)->featured = featured;
    error = convert_name_array(element, &(*credit)->names);
    if (error) {
        gn_album_data_release_credit(credit);
        return error;
    }
    error = select_name((*credit)->names, &(*credit)->name);
    if (error) {
        gn_album_data_release_credit(credit);
        return error;
    }
    if (role_id != NULL) {
        (*credit)->role_id = gn_strdup(role_id);
        if ((*credit)->role_id == NULL) {
            gn_album_data_release_credit(credit);
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
        }
        error = gn_list_raw_get_element_by_id_str(PARTICIPATION_LIST, role_id, &role);
        if (error == 0) {
            gn_list_element_get_name(role, &name);
            if (name != NULL) {
                (*credit)->role_name = gn_strdup(name);
                if ((*credit)->role_name == NULL) {
                    gn_list_free_element(NULL, role);
                    gn_album_data_release_credit(credit);
                    return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
                }
            }
            gn_list_free_element(NULL, role);
        }
    }
    return 0;
}

gn_error convert_credits(xml_element *element, gn_credit_array **credits, gn_credit **primary, xml_element **primary_element)
{
    gn_error error = 0;
    gn_uint32 i;
    gn_uint32 total;
    gn_uint32 count = 0;
    gn_credit **items;
    gn_credit *credit = NULL;
    xml_element *sub;

    if (element == NULL || credits == NULL || primary == NULL || primary_element == NULL || *primary_element != NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *credits = NULL;
    *primary = NULL;
    *primary_element = NULL;
    total = uXMLGetSubElementCount(element);
    for (i = 0; i < total; i++) {
        if (gn_strcmp(uXMLGetSubElementName(element, i), "CREDIT") == 0) {
            sub = uXMLGetSubElement(element, i);
            if (uXMLGetSubElementFromStr(sub, "PARTICIPATION") == NULL)
                *primary_element = sub;
            count++;
        }
    }
    if (count == 0)
        return 0;
    *credits = _gnmem_malloc(sizeof(**credits));
    if (*credits == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*credits, 0, sizeof(**credits));
    (*credits)->items = _gnmem_malloc(count * sizeof(gn_credit *));
    if ((*credits)->items == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    items = (*credits)->items;
    gnmem_memset(items, 0, sizeof(items));
    for (i = 0; i < total; i++) {
        sub = uXMLGetSubElement(element, i);
        if (sub == NULL) {
            error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            break;
        }
        if (gn_strcmp(uXMLGetName(sub), "CREDIT") == 0) {
            credit = NULL;
            error = convert_credit(sub, &credit);
            if (error)
                break;
            *items++ = credit;
            (*credits)->count++;
            if (credit->role_id == NULL)
                *primary = credit;
            if ((*credits)->count == count)
                break;
        }
    }
    if (error) {
        gn_uint32 j;

        for (j = 0; j < (*credits)->count; j++)
            gn_album_data_release_credit(&(*credits)->items[j]);
        GN_SMART_FREE(&(*credits)->items);
    }
    return error;
}

gn_error convert_role(xml_element *element, gn_role **role)
{
    const gn_char *str;

    if (element == NULL || role == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetName(element);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(str, "TRAIT") != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *role = _gnmem_malloc(sizeof(**role));
    if (*role == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*role, 0, sizeof(**role));
    str = uXMLGetAttrFromStr(element, str_ID);
    if (str != NULL) {
        (*role)->id = gn_strdup(str);
        if ((*role)->id == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    }
    return 0;
}

gn_error convert_role_array(xml_element *element, gn_role_array **roles)
{
    gn_uint32 i;
    gn_uint32 count;
    gn_uint32 total;
    xml_tag *sub;
    const gn_char *name;
    gn_error error = 0;

    if (element == NULL || roles == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    count = uXMLGetNamedSubElementCount(element, "TRAIT");
    if (count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    total = uXMLGetSubElementCount(element);
    if (total < count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    *roles = _gnmem_malloc(sizeof(**roles));
    if (*roles == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*roles, 0, sizeof(**roles));
    (*roles)->items = _gnmem_malloc(count * sizeof(gn_role *));
    if ((*roles)->items == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset((*roles)->items, 0, count * sizeof(gn_role *));
    for (i = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        name = GetXMLTagName(sub);
        if (name == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(name, "TRAIT") == 0) {
            if (count == (*roles)->count)
                return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
            (*roles)->items[(*roles)->count] = NULL;
            error = convert_role(sub, &(*roles)->items[(*roles)->count]);
            if (error) {
                if ((*roles)->items[(*roles)->count] != NULL)
                    (*roles)->count++;
                return error;
            }
            (*roles)->count++;
        }
    }
    if (count != (*roles)->count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    return error;
}

const gn_char str_TITLE[] = "TITLE";

gn_error convert_title_array(xml_element *element, gn_title_array **titles)
{
    gn_uint32 i;
    gn_uint32 count;
    gn_uint32 total;
    xml_tag *sub;
    const gn_char *name;
    gn_error error = 0;

    if (element == NULL || titles == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    count = uXMLGetNamedSubElementCount(element, str_TITLE);
    if (count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    total = uXMLGetSubElementCount(element);
    if (total < count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    *titles = _gnmem_malloc(sizeof(**titles));
    if (*titles == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*titles, 0, sizeof(**titles));
    (*titles)->items = _gnmem_malloc(count * sizeof(gn_title *));
    if ((*titles)->items == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset((*titles)->items, 0, count * sizeof(gn_title *));
    for (i = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        name = GetXMLTagName(sub);
        if (name == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(name, str_TITLE) == 0) {
            if (count == (*titles)->count)
                return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
            (*titles)->items[(*titles)->count] = NULL;
            error = gn_GCSP_convert_title(sub, &(*titles)->items[(*titles)->count]);
            if (error) {
                if ((*titles)->items[(*titles)->count] != NULL)
                    (*titles)->count++;
                return error;
            }
            (*titles)->count++;
        }
    }
    if (count != (*titles)->count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    return error;
}

gn_error select_title(gn_title_array *titles, gn_title **title)
{
    gn_uint32 i;

    if (titles == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *title = NULL;
    for (i = 0; i < titles->count; i++) {
        if (titles->items[i]->display_type == 1)
            *title = titles->items[i];
        else if (titles->items[i]->display_type == 2 && *title == NULL)
            *title = titles->items[i];
    }
    if (*title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    return 0;
}

const gn_char str_NAME[] = "NAME";

gn_error convert_name_array(xml_element *element, gn_name_array **names)
{
    gn_uint32 i;
    gn_uint32 count;
    gn_uint32 total;
    xml_tag *sub;
    const gn_char *name;
    gn_error error = 0;

    if (element == NULL || names == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    count = uXMLGetNamedSubElementCount(element, str_NAME);
    if (count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    total = uXMLGetSubElementCount(element);
    if (total < count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    *names = _gnmem_malloc(sizeof(**names));
    if (*names == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*names, 0, sizeof(**names));
    (*names)->items = _gnmem_malloc(count * sizeof(gn_name *));
    if ((*names)->items == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset((*names)->items, 0, count * sizeof(gn_name *));
    for (i = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        name = GetXMLTagName(sub);
        if (name == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(name, str_NAME) == 0) {
            if (count == (*names)->count)
                return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
            (*names)->items[(*names)->count] = NULL;
            error = gn_GCSP_convert_name(sub, &(*names)->items[(*names)->count]);
            if (error) {
                (*names)->count++;
                return error;
            }
            (*names)->count++;
        }
    }
    if (count != (*names)->count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    return error;
}

gn_error select_name(gn_name_array *names, gn_name **name)
{
    gn_uint32 i;

    if (names == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *name = NULL;
    for (i = 0; i < names->count; i++) {
        if (names->items[i]->display_type == 1)
            *name = names->items[i];
        else if (names->items[i]->display_type == 2 && *name == NULL)
            *name = names->items[i];
    }
    if (*name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    return 0;
}

const gn_char str_Y[] = "Y";

gn_error get_bool_attr(xml_element *element, gn_bool *value, gn_bool *fallback, const gn_char *name)
{
    const gn_char *str;

    if (element == NULL || value == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetAttrFromStr(element, name);
    if (str != NULL) {
        if (gn_stricmp(str, str_Y) == 0)
            *value = 1;
        else if (gn_stricmp(str, "N") == 0)
            *value = 0;
        else
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    } else {
        if (fallback == NULL)
            return GN_ERROR(GNPKG_ALBUM, 0x558);
        if (*fallback != 1 && *fallback != 0)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
        *value = *fallback;
    }
    return 0;
}

const gn_char str_PRIMARY[] = "PRIMARY";

gn_error get_primary_attr(xml_element *element, gn_bool *value)
{
    gn_bool fallback = 1;

    return get_bool_attr(element, value, &fallback, str_PRIMARY);
}
