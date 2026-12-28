/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_odu.h"
#include "gn_dataencode.h"
#include "gnencode.h"
#include "toc_storage.h"

typedef struct odu_stale_toc {
    gn_uint32_t *toc;
    struct odu_stale_toc *next;
} odu_stale_toc_t;

extern gn_uchar_t odu_encode_key[] __asm__("d_081fc508");

static gn_bool_t odu_initialized = GN_FALSE;
static gn_char_t odu_registration_file[ODU_PATH_SIZE] = "";

static gn_error_t create_request(xml_tag_t **request, xml_tag_t **tocs) __asm__("FUN_08150ca0");
static gn_error_t encode_request(xml_tag_t **request, gn_bool_t compress) __asm__("FUN_08150f40");
static gn_error_t decode_results(xml_tag_t **results) __asm__("FUN_08151100");
static gn_error_t decode_request(xml_tag_t **request) __asm__("FUN_081520c0");
static gn_error_t encode_results(xml_tag_t **results, gn_bool_t compress) __asm__("FUN_08152260");
static gn_error_t encode_tag(xml_tag_t *tag, gn_char_t **out, gn_bool_t compress) __asm__("FUN_081524a0");
static gn_error_t encode_text(const gn_char_t *text, gn_char_t **out, gn_bool_t compress) __asm__("FUN_08152540");
static gn_error_t decode_tag(const gn_char_t *text, xml_tag_t **tag) __asm__("FUN_08152600");
static gn_error_t decode_text(const gn_char_t *text, gn_char_t **out) __asm__("FUN_08152680");
static gn_error_t write_tag_file(xml_tag_t *tag, const gn_char_t *file) __asm__("FUN_08152740");
static gn_error_t read_tag_file(xml_tag_t **tag, const gn_char_t *file) __asm__("FUN_08152860");

gn_error_t gn_odu_query_availability(void)
{
    gn_error_t error = ODU_ERROR(GNERR_NotInited);

    if (odu_initialized == GN_TRUE)
        error = ODU_ERROR(GNERR_Busy);
    return error;
}

gn_error_t gn_odu_initialize(const gn_odu_config_t *config)
{
    if (odu_initialized == GN_TRUE)
        return ODU_ERROR(GNERR_Busy);
    odu_initialized = GN_TRUE;
    if (config == NULL || config->valid == 0)
        gn_strcpy(odu_registration_file, "reg.xml");
    else {
        gn_strncpy(odu_registration_file, config->file, ODU_PATH_SIZE);
        odu_registration_file[ODU_PATH_SIZE - 1] = 0;
    }
    return GN_SUCCESS;
}

gn_error_t gn_odu_shutdown(void)
{
    odu_initialized = GN_FALSE;
    return GN_SUCCESS;
}

gn_error_t gn_odu_update_needed(gn_bool_t *needed)
{
    gn_error_t error = GN_SUCCESS;
    gn_bool_t found = GN_FALSE;
    gn_int16_t type = 0;
    gn_handle_t data = 0;
    gn_handle_t iterator = 0;

    if (needed == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    *needed = GN_FALSE;
    error = gncachex_create_iterator(gnedb_get_handle(CACHE_ID), &iterator, 0, NULL);
    if (error != GN_SUCCESS)
        return error;
    while (1) {
        data = 0;
        found = GN_FALSE;
        error = gncachex_iterate_next(gnedb_get_handle(CACHE_ID), iterator, &found, &data);
        if (error != GN_SUCCESS)
            break;
        if (found == GN_TRUE) {
            error = gncachex_type(data, &type);
            if (error == GN_SUCCESS && type == 1)
                *needed = GN_TRUE;
        }
        if (data != 0)
            gncachex_release_data(data);
        if (found != GN_TRUE || error != GN_SUCCESS || *needed)
            break;
    }
    gncachex_destroy_iterator(gnedb_get_handle(CACHE_ID), iterator);
    return error;
}

gn_error_t gn_odu_export_tocs(const gn_char_t *file)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t number[128];
    gn_bool_t found = GN_FALSE;
    gn_int16_t type = 0;
    gn_handle_t data = 0;
    gn_handle_t iterator = 0;
    xml_tag_t *request = NULL;
    xml_tag_t *tocs = NULL;
    gn_uint32_t *key;
    gn_uint32_t count = 0;
    gn_char_t *text;
    xml_tag_t *tag;

    if (file == NULL || *file == 0)
        return ODU_ERROR(GNERR_InvalidArg);
    error = create_request(&request, &tocs);
    if (error != GN_SUCCESS)
        return error;
    text = _gnmem_malloc(ODU_BUFFER_SIZE);
    if (text == NULL) {
        SmartDisposeXMLTag(&request);
        return ODU_ERROR(GNERR_NoMemory);
    }
    error = gncachex_create_iterator(gnedb_get_handle(CACHE_ID), &iterator, 0, NULL);
    if (error == GN_SUCCESS) {
        while (1) {
            data = 0;
            found = GN_FALSE;
            error = gncachex_iterate_next(gnedb_get_handle(CACHE_ID), iterator, &found, &data);
            if (error != GN_SUCCESS)
                break;
            if (found == GN_TRUE) {
                error = gncachex_type(data, &type);
                if (error == GN_SUCCESS && type == 1) {
                    key = NULL;
                    count++;
                    gncachex_data_key_ptr(data, &key);
                    *text = 0;
                    if (key == NULL)
                        error = ODU_ERROR(GNERR_InvalidFormat);
                    else {
                        convert_toc_array_to_string(key, text, ODU_BUFFER_SIZE);
                        tag = CreateXMLTagFromStr("TOC", text);
                        if (tag == NULL)
                            error = ODU_ERROR(GNERR_NoMemory);
                        else {
                            AddXMLSubTag(tocs, tag);
                            gn_sprintf(number, "%d", count);
                            error = SetXMLTagAttrFromStr(tag, "ORD", number);
                        }
                    }
                }
            }
            if (data != 0)
                gncachex_release_data(data);
            if (found != GN_TRUE || error != GN_SUCCESS || count > ODU_MAX_TOCS)
                break;
        }
        gncachex_destroy_iterator(gnedb_get_handle(CACHE_ID), iterator);
    }
    if (text != NULL)
        _gnmem_free(text);
    while (error == GN_SUCCESS) {
        if (count == 0) {
            error = ODU_ERROR(GNERR_NotFound);
            break;
        }
        gn_sprintf(number, "%d", count);
        error = SetXMLTagAttrFromStr(tocs, "COUNT", number);
        if (error != GN_SUCCESS)
            break;
        error = encode_request(&request, GN_TRUE);
        if (error != GN_SUCCESS)
            break;
        gn_sprintf(number, "%s", "GN_CRYPT4");
        error = SetXMLTagAttrFromStr(request, "FORMAT", number);
        if (error != GN_SUCCESS)
            break;
        error = write_tag_file(request, file);
        break;
    }
    SmartDisposeXMLTag(&request);
    return error;
}

gn_error_t gn_odu_export_toc_list(const gn_char_t *file, const gn_char_t **toc, gn_int32_t count, gn_bool_t append)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t number[128];
    xml_tag_t *request = NULL;
    xml_tag_t *tocs = NULL;
    gn_char_t *encoded = NULL;
    gn_uint32_t ordinal = 0;
    gn_int32_t created = 0;
    gn_int32_t format = ODU_FORMAT_CRYPT4;
    gn_char_t *value;
    xml_tag_t *tag;

    if (file == NULL || *file == 0 || toc == NULL || count == 0)
        return ODU_ERROR(GNERR_InvalidArg);
    if (!append || !_gnfs_exists(file)) {
        error = create_request(&request, &tocs);
        if (error != GN_SUCCESS)
            return error;
        created = 1;
    } else {
        error = read_tag_file(&request, file);
        if (error != GN_SUCCESS)
            return error;
        value = GetXMLTagAttrFromStr(request, "FORMAT");
        if (value != NULL && gn_strcmp(value, "CLEAR") == 0)
            format = ODU_FORMAT_CLEAR;
        tocs = GetXMLSubTagFromStr(request, "TOCS");
        if (tocs == NULL) {
            SmartDisposeXMLTag(&request);
            return ODU_ERROR(GNERR_InvalidFormat);
        }
        value = GetXMLTagAttrFromStr(tocs, "COUNT");
        if (value == NULL) {
            SmartDisposeXMLTag(&request);
            return ODU_ERROR(GNERR_InvalidFormat);
        }
        ordinal = gn_atou32(value);
    }
    while (count--) {
        encoded = NULL;
        if (!created && format == ODU_FORMAT_CRYPT4) {
            error = encode_text(*toc, &encoded, GN_FALSE);
            if (error != GN_SUCCESS)
                break;
        }
        tag = CreateXMLTagFromStr("TOC", encoded != NULL ? encoded : *toc);
        if (encoded != NULL)
            _gnmem_free(encoded);
        if (tag == NULL) {
            error = ODU_ERROR(GNERR_NoMemory);
            break;
        }
        AddXMLSubTag(tocs, tag);
        ordinal++;
        gn_sprintf(number, "%d", ordinal);
        error = SetXMLTagAttrFromStr(tag, "ORD", number);
        if (error != GN_SUCCESS)
            break;
        toc++;
    }
    if (error == GN_SUCCESS) {
        gn_sprintf(number, "%d", ordinal);
        error = SetXMLTagAttrFromStr(tocs, "COUNT", number);
    }
    if (error == GN_SUCCESS) {
        if (created == 1 && format == ODU_FORMAT_CRYPT4) {
            error = encode_request(&request, GN_TRUE);
            if (error != GN_SUCCESS)
                goto done;
            gn_sprintf(number, "%s", "GN_CRYPT4");
            error = SetXMLTagAttrFromStr(request, "FORMAT", number);
            if (error != GN_SUCCESS)
                goto done;
        }
        error = write_tag_file(request, file);
    }
done:
    SmartDisposeXMLTag(&request);
    return error;
}

gn_error_t gn_odu_integrate_results(const gn_char_t *file)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t done = 0;
    xml_tag_t *results = NULL;
    gn_int32_t index = -1;
    gn_uint32_t count;
    gn_char_t *name;
    gn_char_t *version;
    gn_char_t *format;
    gn_char_t *total;
    gn_char_t *key;
    xml_tag_t *device;
    xml_tag_t *registration;
    xml_tag_t *result;
    xml_tag_t *data;
    xml_tag_t *answer;
    xml_tag_t *list;
    xml_tag_t *toc;
    gn_char_t *response;

    if (file == NULL || *file == 0)
        return ODU_ERROR(GNERR_InvalidArg);
    error = read_tag_file(&results, file);
    if (error != GN_SUCCESS)
        return error;
    name = GetXMLTagName(results);
    if (name == NULL || gn_stricmp(name, "UPDATE_RESULTS_DATA") != 0) {
        SmartDisposeXMLTag(&results);
        return ODU_ERROR(GNERR_InvalidFormat);
    }
    version = GetXMLTagAttrFromStr(results, "VERSION");
    if (version == NULL || gn_stricmp(version, "1") != 0) {
        SmartDisposeXMLTag(&results);
        return ODU_ERROR(GNERR_InvalidFormat);
    }
    format = GetXMLTagAttrFromStr(results, "FORMAT");
    if (format != NULL && gn_strcmp(format, "GN_CRYPT4") == 0) {
        error = decode_results(&results);
        if (error != GN_SUCCESS) {
            SmartDisposeXMLTag(&results);
            return error;
        }
    }
    device = GetXMLSubTagFromStr(results, "DEVICE_INFO");
    if (device == NULL) {
        SmartDisposeXMLTag(&results);
        return ODU_ERROR(GNERR_InvalidFormat);
    }
    registration = GetXMLSubTagFromStr(device, "VALIDATION");
    if (registration == NULL) {
        SmartDisposeXMLTag(&results);
        return ODU_ERROR(GNERR_InvalidFormat);
    }
    error = write_tag_file(registration, odu_registration_file);
    if (error == GN_SUCCESS) {
        list = GetXMLSubTagFromStr(results, "RESULTS");
        if (list == NULL) {
            SmartDisposeXMLTag(&results);
            return ODU_ERROR(GNERR_NotFound);
        }
        total = GetXMLTagAttrFromStr(list, "COUNT");
        if (total == NULL) {
            SmartDisposeXMLTag(&results);
            return ODU_ERROR(GNERR_InvalidFormat);
        }
        count = gn_atou32(total);
        if (count == 0 || count > ODU_MAX_TOCS) {
            SmartDisposeXMLTag(&results);
            return ODUERR_InvalidCount;
        }
        while (done < count && error == GN_SUCCESS) {
            result = GetXMLSubTagFromStrEx(list, "RESULT", &index);
            if (result == NULL)
                break;
            done++;
            toc = GetXMLSubTagFromStr(result, "TOC");
            data = GetXMLSubTagFromStr(result, "DATA");
            if (toc == NULL || data == NULL)
                continue;
            key = GetXMLTagData(toc);
            if (key == NULL) {
                error = ODUERR_InvalidCount;
                break;
            }
            answer = GetXMLSubTagFromStr(data, "RESPONSE");
            if (answer == NULL) {
                error = ODU_ERROR(GNERR_NoMemory);
                break;
            }
            response = RenderXMLTagToStrEx(answer, 0, 0, 0);
            if (response == NULL) {
                error = ODU_ERROR(GNERR_NoMemory);
                break;
            }
            gncachex_delete(gnedb_get_handle(CACHE_ID), key, 0x10);
            error = gncachex_add(gnedb_get_handle(CACHE_ID), key, response, gn_strlen(response) + 1, 0x10);
            _gnmem_free(response);
        }
    }
    SmartDisposeXMLTag(&results);
    return error;
}

gn_error_t gn_odu_prune_cache(void)
{
    gn_error_t error = GN_SUCCESS;
    gn_bool_t found = GN_FALSE;
    gn_int16_t type = 0;
    gn_handle_t iterator = 0;
    gn_uint32_t *key;
    gn_uint32_t result;
    gn_handle_t data;
    odu_stale_toc_t *stale = NULL;
    odu_stale_toc_t *item;
    gn_char_t *text;

    text = _gnmem_malloc(ODU_BUFFER_SIZE);
    if (text == NULL)
        return ODU_ERROR(GNERR_NoMemory);
    error = gncachex_create_iterator(gnedb_get_handle(CACHE_ID), &iterator, 0, NULL);
    if (error != GN_SUCCESS) {
        _gnmem_free(text);
        return error;
    }
    while (1) {
        data = 0;
        found = GN_FALSE;
        error = gncachex_iterate_next(gnedb_get_handle(CACHE_ID), iterator, &found, &data);
        if (error != GN_SUCCESS)
            break;
        if (found == GN_TRUE) {
            error = gncachex_type(data, &type);
            if (error == GN_SUCCESS && type == 3) {
                key = NULL;
                result = 0;
                gncachex_data_key_ptr(data, &key);
                if (key == NULL) {
                    gncachex_release_data(data);
                    goto next;
                }
                *text = 0;
                convert_toc_array_to_string(key, text, ODU_BUFFER_SIZE);
                error = gnllu_local_lookup(gnedb_get_handle(LOCAL_LOOKUP_ID), text, NULL, 0x12, &result);
                if (error != GN_SUCCESS) {
                    gncachex_release_data(data);
                    break;
                }
                if (result == 1) {
                    item = _gnmem_malloc(sizeof(*item));
                    if (item != NULL) {
                        gnmem_memset(item, 0, sizeof(*item));
                        item->toc = _gnmem_malloc((*key + 1) * sizeof(gn_uint32_t));
                        if (item->toc == NULL) {
                            _gnmem_free(item);
                            item = NULL;
                        }
                    }
                    if (item == NULL) {
                        error = ODU_ERROR(GNERR_NoMemory);
                        gncachex_release_data(data);
                        break;
                    }
                    gnmem_memcpy(item->toc, key, (*key + 1) * sizeof(gn_uint32_t));
                    if (stale != NULL)
                        item->next = stale;
                    stale = item;
                }
            }
        }
        if (data != 0) {
            gncachex_release_data(data);
            data = 0;
        }
    next:
        if (found != GN_TRUE || error != GN_SUCCESS)
            break;
    }
    gncachex_destroy_iterator(gnedb_get_handle(CACHE_ID), iterator);
    if (stale != NULL) {
        if (error == GN_SUCCESS) {
            item = stale;
            while (item != NULL) {
                gncachex_delete_record(gnedb_get_handle(CACHE_ID), 0, 0, NULL, item->toc,
                                       (*item->toc + 1) * sizeof(gn_uint32_t));
                item = item->next;
            }
        }
        while (stale != NULL) {
            item = stale;
            stale = stale->next;
            _gnmem_free(item->toc);
            _gnmem_free(item);
        }
    }
    if (text != NULL)
        _gnmem_free(text);
    return error;
}

static gn_error_t create_request(xml_tag_t **request, xml_tag_t **tocs)
{
    gn_error_t error = GN_SUCCESS;
    xml_tag_t *device = NULL;
    xml_tag_t *registration = NULL;
    xml_tag_t *tag = NULL;
    xml_tag_t *options;
    xml_tag_t *lookups;

    if (request == NULL || tocs == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    *request = CreateXMLTagFromStr("UPDATE_REQUEST_DATA", NULL);
    if (*request == NULL)
        return ODU_ERROR(GNERR_NoMemory);
    error = SetXMLTagAttrFromStr(*request, "VERSION", "1");
    if (error != GN_SUCCESS || (device = CreateXMLTagFromStr("DEVICE_INFO", NULL)) == NULL) {
        SmartDisposeXMLTag(request);
        return ODU_ERROR(GNERR_NoMemory);
    }
    error = gn_xml_import(&registration, odu_registration_file);
    if (error != GN_SUCCESS) {
        tag = CreateXMLTagFromStr("VALIDATION", NULL);
        if (tag != NULL) {
            error = SetXMLSubTagDataFromStr(tag, "CLIENT/IDENT", gn_get_client_id(), 1);
            if (error == GN_SUCCESS)
                error = SetXMLSubTagDataFromStr(tag, "CLIENT/IDENT_TAG", gnsys_get_cid_tag(), 1);
            if (error == GN_SUCCESS)
                error = SetXMLSubTagDataFromStr(tag, "CLIENT/APP_VER", gn_get_software_version(), 1);
        }
        if (error != GN_SUCCESS) {
            SmartDisposeXMLTag(&tag);
            SmartDisposeXMLTag(&device);
            SmartDisposeXMLTag(request);
            return ODU_ERROR(GNERR_NoMemory);
        }
        AddXMLSubTag(device, tag);
    } else {
        tag = CloneXMLTag(registration, 1);
        if (tag != NULL)
            AddXMLSubTag(device, tag);
        SmartDisposeXMLTag(&registration);
    }
    AddXMLSubTag(*request, device);
    options = CreateXMLTagFromStr("UPDATE_OPTIONS", NULL);
    if (options == NULL) {
        SmartDisposeXMLTag(request);
        return ODU_ERROR(GNERR_NoMemory);
    }
    AddXMLSubTag(*request, options);
    lookups = CreateXMLTagFromStr("LOOKUPS", NULL);
    if (lookups == NULL) {
        SmartDisposeXMLTag(request);
        return ODU_ERROR(GNERR_NoMemory);
    }
    AddXMLSubTag(options, lookups);
    error = SetXMLSubTagDataFromStr(lookups, "ALBUM", NULL, 1);
    if (error != GN_SUCCESS) {
        SmartDisposeXMLTag(request);
        return error;
    }
    tag = GetXMLSubTagFromStr(lookups, "ALBUM");
    if (tag == NULL)
        error = ODU_ERROR(GNERR_NoMemory);
    else
        error = SetXMLTagAttrFromStr(tag, "VERSION", "2");
    if (error != GN_SUCCESS) {
        SmartDisposeXMLTag(request);
        return error;
    }
    error = SetXMLSubTagDataFromStr(options, "AUTO_SELECT", "Y", 1);
    if (error != GN_SUCCESS) {
        SmartDisposeXMLTag(request);
        return error;
    }
    *tocs = CreateXMLTagFromStr("TOCS", NULL);
    if (tocs == NULL) {
        SmartDisposeXMLTag(request);
        return ODU_ERROR(GNERR_NoMemory);
    }
    AddXMLSubTag(*request, *tocs);
    return GN_SUCCESS;
}

static gn_error_t encode_request(xml_tag_t **request, gn_bool_t compress)
{
    gn_error_t error;
    gn_uint32_t count = 0;
    gn_char_t *encoded = NULL;
    xml_tag_t *tag;
    xml_tag_t *child;
    xml_tag_t *list;
    gn_char_t *text;
    gn_uint32_t i;

    if (request == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    tag = GetXMLSubTagFromStr(*request, "DEVICE_INFO");
    if (tag == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    child = GetXMLSubTagFromStr(tag, "VALIDATION");
    if (child == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    error = encode_tag(child, &encoded, compress);
    if (error != GN_SUCCESS)
        return error;
    if (encoded == NULL)
        return ODUERR_InvalidCount;
    error = SetXMLTagDataFromStr(tag, encoded);
    if (error != GN_SUCCESS) {
        _gnmem_free(encoded);
        return error;
    }
    RemoveXMLSubTag(tag, child, 1);
    _gnmem_free(encoded);
    encoded = NULL;
    list = GetXMLSubTagFromStr(*request, "TOCS");
    if (list == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    count = GetXMLSubTagCount(list);
    if (count == 0 || count > ODU_MAX_TOCS)
        return ODUERR_InvalidCount;
    for (i = 0; i < count; i++) {
        child = GetXMLSubTag(list, i);
        if (child == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        text = GetXMLTagData(child);
        if (text == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        error = encode_text(text, &encoded, GN_FALSE);
        if (error != GN_SUCCESS)
            return error;
        if (encoded == NULL)
            return ODUERR_InvalidCount;
        error = SetXMLTagDataFromStr(child, encoded);
        if (error != GN_SUCCESS) {
            _gnmem_free(encoded);
            return error;
        }
        _gnmem_free(encoded);
        encoded = NULL;
    }
    return GN_SUCCESS;
}

static gn_error_t decode_results(xml_tag_t **results)
{
    gn_error_t error;
    gn_uint32_t count = 0;
    xml_tag_t *device = NULL;
    xml_tag_t *data = NULL;
    gn_char_t *toc = NULL;
    xml_tag_t *tag;
    xml_tag_t *child;
    xml_tag_t *list;
    gn_char_t *text;
    gn_uint32_t i;

    if (results == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    child = GetXMLSubTagFromStr(*results, "DEVICE_INFO");
    if (child == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    text = GetXMLTagData(child);
    if (text == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    error = decode_tag(text, &device);
    if (error != GN_SUCCESS)
        return error;
    if (device == NULL)
        return ODUERR_InvalidCount;
    SetXMLTagDataFromStr(child, "");
    AddXMLSubTag(child, device);
    list = GetXMLSubTagFromStr(*results, "RESULTS");
    if (list == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    count = GetXMLSubTagCount(list);
    if (count == 0 || count > ODU_MAX_TOCS)
        return ODUERR_InvalidCount;
    for (i = 0; i < count; i++) {
        tag = GetXMLSubTag(list, i);
        if (tag == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        child = GetXMLSubTagFromStr(tag, "TOC");
        if (child == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        text = GetXMLTagData(child);
        if (text == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        error = decode_text(text, &toc);
        if (error != GN_SUCCESS)
            return error;
        if (toc == NULL)
            return ODUERR_InvalidCount;
        error = SetXMLTagDataFromStr(child, toc);
        if (error != GN_SUCCESS) {
            _gnmem_free(toc);
            return error;
        }
        _gnmem_free(toc);
        toc = NULL;
        child = GetXMLSubTagFromStr(tag, "DATA");
        if (child == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        text = GetXMLTagData(child);
        if (text == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        error = decode_tag(text, &data);
        if (error != GN_SUCCESS)
            return error;
        if (data == NULL)
            return ODUERR_InvalidCount;
        SetXMLTagDataFromStr(child, "");
        AddXMLSubTag(child, data);
    }
    return GN_SUCCESS;
}

gn_error_t gn_odu_process_tocs_file(const gn_char_t *request_file, const gn_char_t *result_file)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t *results = NULL;
    gn_uint32_t written = 0;
    gn_uint32_t results_size = 0;
    gn_bool_t read_only;
    gn_handle_t handle;
    gn_int32_t size;
    gn_char_t *request;
    gn_int32_t received;
    gn_int32_t attr;

    if (request_file == NULL || *request_file == 0 || result_file == NULL || *result_file == 0)
        return ODU_ERROR(GNERR_InvalidArg);
    handle = _gnfs_open(request_file, GNFS_READ);
    if (handle == -1)
        return gnfs_get_error();
    size = _gnfs_get_eof(handle);
    request = _gnmem_malloc(size + 1);
    if (request == NULL) {
        _gnfs_close(handle);
        return GN_ERROR(0x18, GNERR_NoMemory);
    }
    gnmem_memset(request, 0, size + 1);
    received = _gnfs_read(handle, request, size);
    _gnfs_close(handle);
    if (received == -1) {
        _gnmem_free(request);
        return gnfs_get_error();
    }
    if (received != size) {
        _gnmem_free(request);
        return ODU_ERROR(GNERR_IOError);
    }
    error = gn_odu_process_tocs_buffer(request, size, &results, &results_size);
    if (error == GN_SUCCESS && results != NULL && results_size != 0) {
        if (_gnfs_exists(result_file) == GN_TRUE) {
            attr = _gnfs_get_attr(result_file);
            if (attr != -1) {
                read_only = !(attr & GNFS_ATTR_WRITE);
                if (read_only)
                    _gnfs_set_attr(result_file, GNFS_ATTR_READ | GNFS_ATTR_WRITE);
            }
        }
        handle = _gnfs_open(result_file, GNFS_CREATE | GNFS_TRUNCATE | GNFS_READWRITE);
        if (handle != -1) {
            written = _gnfs_write(handle, results, gn_strlen(results));
            _gnfs_close(handle);
        } else if (read_only)
            _gnfs_set_attr(result_file, GNFS_ATTR_READ);
        if (written != gn_strlen(results))
            error = gnfs_get_error();
        _gnmem_free(results);
    }
    _gnmem_free(request);
    return error;
}

gn_error_t gn_odu_process_tocs_buffer(const gn_char_t *request_text, gn_uint32_t size, gn_char_t **out,
                                      gn_uint32_t *out_size)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t number[128];
    gn_uchar_t config[ONLINE_CONFIG_SIZE];
    gn_uint32_t count;
    gn_uint32_t added = 0;
    gn_uint32_t i;
    gn_uint32_t flags = 2;
    xml_tag_t *request = NULL;
    xml_tag_t *results = NULL;
    xml_tag_t *registration = NULL;
    xml_tag_t *list = NULL;
    xml_tag_t *tocs;
    xml_tag_t *toc;
    gn_int32_t format = ODU_FORMAT_CRYPT4;
    const gn_char_t *match_type;
    gn_char_t *name;
    gn_char_t *version;
    gn_char_t *value;
    gn_char_t *text;
    xml_tag_t *device;

    if (request_text == NULL || size == 0 || out == NULL || out_size == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    error = ParseStrToXMLTag(request_text, &request);
    if (error != GN_SUCCESS)
        return error;
    name = GetXMLTagName(request);
    if (name == NULL || gn_stricmp(name, "UPDATE_REQUEST_DATA") != 0) {
        SmartDisposeXMLTag(&request);
        return ODU_ERROR(GNERR_InvalidFormat);
    }
    version = GetXMLTagAttrFromStr(request, "VERSION");
    if (version == NULL || gn_stricmp(version, "1") != 0) {
        SmartDisposeXMLTag(&request);
        return ODU_ERROR(GNERR_InvalidFormat);
    }
    value = GetXMLTagAttrFromStr(request, "FORMAT");
    if (value != NULL) {
        if (gn_strcmp(value, "CLEAR") == 0)
            format = ODU_FORMAT_CLEAR;
        if (gn_strcmp(value, "GN_CRYPT4") == 0)
            format = ODU_FORMAT_CRYPT4;
    } else
        format = ODU_FORMAT_CRYPT4;
    if (format == ODU_FORMAT_CRYPT4) {
        error = decode_request(&request);
        if (error != GN_SUCCESS) {
            SmartDisposeXMLTag(&request);
            return error;
        }
    }
    device = GetXMLSubTagFromStr(request, "DEVICE_INFO");
    if (device == NULL) {
        SmartDisposeXMLTag(&request);
        return ODU_ERROR(GNERR_InvalidFormat);
    }
    registration = GetXMLSubTagFromStr(device, "VALIDATION");
    if (registration == NULL) {
        SmartDisposeXMLTag(&request);
        return ODU_ERROR(GNERR_InvalidFormat);
    }
    error = write_tag_file(registration, odu_registration_file);
    if (error != GN_SUCCESS) {
        SmartDisposeXMLTag(&request);
        return error;
    }
    gnmem_memset(config, 0, sizeof(config));
    error = gnolu_get_handle_cfg(gnolu_get_handle(ONLINE_LOOKUP_ID), config);
    if (error != GN_SUCCESS) {
        SmartDisposeXMLTag(&request);
        return error;
    }
    error = gnolu_close_olc(gnolu_get_handle(ONLINE_LOOKUP_ID));
    if (error == GN_SUCCESS)
        error = gncdlu_open_olc(ONLINE_LOOKUP_ID, config, NULL);
    if (error != GN_SUCCESS) {
        SmartDisposeXMLTag(&request);
        return error;
    }
    results = CreateXMLTagFromStr("UPDATE_RESULTS_DATA", NULL);
    if (results == NULL) {
        SmartDisposeXMLTag(&request);
        return ODU_ERROR(GNERR_NoMemory);
    }
    list = CreateXMLTagFromStr("RESULTS", NULL);
    if (list == NULL) {
        SmartDisposeXMLTag(&request);
        SmartDisposeXMLTag(&results);
        return ODU_ERROR(GNERR_NoMemory);
    }
    tocs = GetXMLSubTagFromStr(request, "TOCS");
    if (tocs == NULL) {
        SmartDisposeXMLTag(&request);
        SmartDisposeXMLTag(&results);
        SmartDisposeXMLTag(&list);
        return ODU_ERROR(GNERR_InvalidFormat);
    }
    count = GetXMLSubTagCount(tocs);
    if (count == 0 || count > ODU_MAX_TOCS) {
        SmartDisposeXMLTag(&request);
        SmartDisposeXMLTag(&results);
        SmartDisposeXMLTag(&list);
        return ODUERR_InvalidCount;
    }
    flags |= 0x10;
    for (i = 0; i < count; i++) {
        gn_uint32_t match = 0;
        gn_uint32_t match_count = 0;
        gn_char_t *match_toc = NULL;
        gn_char_t *match_id = NULL;
        xml_tag_t *result = NULL;
        xml_tag_t *response = NULL;
        xml_tag_t *data = NULL;
        xml_tag_t *album = NULL;
        xml_tag_t *copy = NULL;

        toc = GetXMLSubTag(tocs, i);
        if (toc == NULL) {
            error = ODU_ERROR(GNERR_InvalidFormat);
            break;
        }
        text = GetXMLTagData(toc);
        if (text == NULL) {
            error = ODU_ERROR(GNERR_InvalidFormat);
            break;
        }
        error = gnolu_online_lookup(gnolu_get_handle(ONLINE_LOOKUP_ID), text, NULL, flags, &match);
        if (error != GN_SUCCESS)
            break;
        if (match == 0)
            continue;
        if (match != 1) {
            error = gnolu_get_match_count(gnolu_get_handle(ONLINE_LOOKUP_ID), &match_count);
            if (error != GN_SUCCESS)
                continue;
            match_type = match_count > 1 ? "MULTIPLE" : "FUZZY";
            error = gnolu_select_album_match(gnolu_get_handle(ONLINE_LOOKUP_ID), 0, &match_toc, &match_id, NULL);
            if (error != GN_SUCCESS)
                continue;
            error = gnolu_online_lookup(gnolu_get_handle(ONLINE_LOOKUP_ID), match_toc, match_id, 0x22, &match);
            if (match_toc != NULL) {
                _gnmem_free(match_toc);
                match_toc = NULL;
            }
            if (match_id != NULL) {
                _gnmem_free(match_id);
                match_id = NULL;
            }
            if (error != GN_SUCCESS)
                continue;
        } else
            match_type = "EXACT";
        error = gnolu_select_album_match(gnolu_get_handle(ONLINE_LOOKUP_ID), 0, NULL, NULL, NULL);
        if (error != GN_SUCCESS)
            break;
        data = CreateXMLTagFromStr("DATA", NULL);
        response = CreateXMLTagFromStr("RESPONSE", NULL);
        if (data == NULL || response == NULL) {
            error = ODU_ERROR(GNERR_NoMemory);
            SmartDisposeXMLTag(&data);
            SmartDisposeXMLTag(&response);
            break;
        }
        AddXMLSubTag(data, response);
        error = SetXMLTagAttrFromStr(response, "MATCH_TYPE", match_type);
        if (error != GN_SUCCESS) {
            SmartDisposeXMLTag(&data);
            SmartDisposeXMLTag(&response);
            break;
        }
        error = gnolu_get_album_data(gnolu_get_handle(ONLINE_LOOKUP_ID), &album);
        if (error == GN_SUCCESS) {
            copy = CloneXMLTag(album, 1);
            if (copy == NULL) {
                error = ODU_ERROR(GNERR_NoMemory);
                SmartDisposeXMLTag(&data);
                break;
            }
            AddXMLSubTag(response, copy);
        }
        if (error == GN_SUCCESS) {
            result = CreateXMLTagFromStr("RESULT", NULL);
            if (result == NULL) {
                SmartDisposeXMLTag(&data);
                error = ODU_ERROR(GNERR_NoMemory);
                break;
            }
            copy = CloneXMLTag(toc, 1);
            if (copy == NULL) {
                SmartDisposeXMLTag(&result);
                SmartDisposeXMLTag(&data);
                error = ODU_ERROR(GNERR_NoMemory);
                break;
            }
            gn_sprintf(number, "%d", i + 1);
            error = SetXMLTagAttrFromStr(result, "ORD", number);
            if (error != GN_SUCCESS) {
                SmartDisposeXMLTag(&copy);
                SmartDisposeXMLTag(&result);
                SmartDisposeXMLTag(&data);
                break;
            }
            SetXMLTagAttrFromStr(copy, "ORD", NULL);
            AddXMLSubTag(result, copy);
            AddXMLSubTag(result, data);
            AddXMLSubTag(list, result);
            added++;
        }
    }
    if (error != GN_SUCCESS) {
        SmartDisposeXMLTag(&request);
        SmartDisposeXMLTag(&results);
        SmartDisposeXMLTag(&list);
        return error;
    }
    device = CreateXMLTagFromStr("DEVICE_INFO", NULL);
    if (error == GN_SUCCESS) {
        error = read_tag_file(&registration, odu_registration_file);
        if (error == GN_SUCCESS) {
            AddXMLSubTag(device, registration);
            AddXMLSubTag(results, device);
        }
    }
    if (error == GN_SUCCESS) {
        gn_sprintf(number, "%d", added);
        SetXMLTagAttrFromStr(list, "COUNT", number);
        AddXMLSubTag(results, list);
        list = NULL;
        error = SetXMLTagAttrFromStr(results, "VERSION", "1");
        if (error == GN_SUCCESS) {
            if (format == ODU_FORMAT_CRYPT4) {
                error = encode_results(&results, GN_TRUE);
                if (error != GN_SUCCESS) {
                    SmartDisposeXMLTag(&request);
                    SmartDisposeXMLTag(&results);
                    return error;
                }
                error = SetXMLTagAttrFromStr(results, "FORMAT", "GN_CRYPT4");
            } else
                error = SetXMLTagAttrFromStr(results, "FORMAT", "CLEAR");
        }
        if (error == GN_SUCCESS) {
            *out = RenderXMLTagToStrEx(results, 1, 1, 1);
            if (*out == NULL) {
                error = ODU_ERROR(GNERR_NoMemory);
                *out_size = 0;
            } else
                *out_size = gn_strlen(*out);
        }
    }
    SmartDisposeXMLTag(&request);
    SmartDisposeXMLTag(&results);
    return error;
}

gn_error_t gn_odu_release_buffer(gn_char_t *results)
{
    if (results == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    else {
        _gnmem_free(results);
        return GN_SUCCESS;
    }
}

static gn_error_t decode_request(xml_tag_t **request)
{
    gn_error_t error;
    gn_uint32_t count = 0;
    xml_tag_t *device = NULL;
    gn_char_t *toc = NULL;
    xml_tag_t *child;
    xml_tag_t *list;
    gn_char_t *text;
    gn_uint32_t i;

    if (request == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    child = GetXMLSubTagFromStr(*request, "DEVICE_INFO");
    if (child == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    text = GetXMLTagData(child);
    if (text == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    error = decode_tag(text, &device);
    if (error != GN_SUCCESS)
        return error;
    if (device == NULL)
        return ODUERR_InvalidCount;
    SetXMLTagDataFromStr(child, "");
    AddXMLSubTag(child, device);
    list = GetXMLSubTagFromStr(*request, "TOCS");
    if (list == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    count = GetXMLSubTagCount(list);
    if (count == 0 || count > ODU_MAX_TOCS)
        return ODUERR_InvalidCount;
    for (i = 0; i < count; i++) {
        child = GetXMLSubTag(list, i);
        if (child == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        text = GetXMLTagData(child);
        if (text == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        error = decode_text(text, &toc);
        if (error != GN_SUCCESS)
            return error;
        if (toc == NULL)
            return ODUERR_InvalidCount;
        error = SetXMLTagDataFromStr(child, toc);
        if (error != GN_SUCCESS) {
            _gnmem_free(toc);
            return error;
        }
        _gnmem_free(toc);
        toc = NULL;
    }
    return GN_SUCCESS;
}

static gn_error_t encode_results(xml_tag_t **results, gn_bool_t compress)
{
    gn_error_t error;
    gn_uint32_t count = 0;
    gn_char_t *encoded = NULL;
    xml_tag_t *tag;
    xml_tag_t *child;
    xml_tag_t *list;
    gn_char_t *text;
    gn_uint32_t i;

    if (results == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    tag = GetXMLSubTagFromStr(*results, "DEVICE_INFO");
    if (tag == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    child = GetXMLSubTagFromStr(tag, "VALIDATION");
    if (child == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    error = encode_tag(child, &encoded, compress);
    if (error != GN_SUCCESS)
        return error;
    if (encoded == NULL)
        return ODUERR_InvalidCount;
    error = SetXMLTagDataFromStr(tag, encoded);
    if (error != GN_SUCCESS) {
        _gnmem_free(encoded);
        return error;
    }
    RemoveXMLSubTag(tag, child, 1);
    _gnmem_free(encoded);
    encoded = NULL;
    list = GetXMLSubTagFromStr(*results, "RESULTS");
    if (list == NULL)
        return ODU_ERROR(GNERR_InvalidFormat);
    count = GetXMLSubTagCount(list);
    if (count == 0 || count > ODU_MAX_TOCS)
        return ODUERR_InvalidCount;
    for (i = 0; i < count; i++) {
        tag = GetXMLSubTag(list, i);
        if (tag == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        child = GetXMLSubTagFromStr(tag, "TOC");
        if (child == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        text = GetXMLTagData(child);
        if (text == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        error = encode_text(text, &encoded, GN_FALSE);
        if (error != GN_SUCCESS)
            return error;
        if (encoded == NULL)
            return ODUERR_InvalidCount;
        error = SetXMLTagDataFromStr(child, encoded);
        if (error != GN_SUCCESS) {
            _gnmem_free(encoded);
            return error;
        }
        _gnmem_free(encoded);
        encoded = NULL;
        child = GetXMLSubTagFromStr(tag, "DATA");
        if (child == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        tag = GetXMLSubTagFromStr(child, "RESPONSE");
        if (tag == NULL)
            return ODU_ERROR(GNERR_InvalidFormat);
        error = encode_tag(tag, &encoded, compress);
        if (error != GN_SUCCESS)
            return error;
        if (encoded == NULL)
            return ODUERR_InvalidCount;
        error = SetXMLTagDataFromStr(child, encoded);
        if (error != GN_SUCCESS) {
            _gnmem_free(encoded);
            return error;
        }
        RemoveXMLSubTag(child, tag, 1);
        _gnmem_free(encoded);
        encoded = NULL;
    }
    return GN_SUCCESS;
}

static gn_error_t encode_tag(xml_tag_t *tag, gn_char_t **out, gn_bool_t compress)
{
    gn_error_t error;
    gn_char_t *text;

    if (tag == NULL || out == NULL)
        return GN_ERROR(0x05, GNERR_InvalidArg);
    text = RenderXMLTagToStrEx(tag, 0, 0, 0);
    if (text == NULL)
        return ODU_ERROR(GNERR_NoMemory);
    else {
        error = encode_text(text, out, compress);
        _gnmem_free(text);
        return error;
    }
}

static gn_error_t encode_text(const gn_char_t *text, gn_char_t **out, gn_bool_t compress)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t size = 0;
    void *data = NULL;
    gn_uint32_t encoded_size = 0;
    gn_char_t *encoded = NULL;
    gn_uchar_t flags = 1;

    if (text == NULL || out == NULL)
        return GN_ERROR(0x05, GNERR_InvalidArg);
    if (compress == GN_TRUE)
        flags |= 2;
    error = gn_dataencode_encode(text, gn_strlen(text) + 1, &data, &size, flags, odu_encode_key);
    if (error != GN_SUCCESS)
        return error;
    error = gnencode_base64_encode(data, size, &encoded, &encoded_size, GN_TRUE);
    if (error == GN_SUCCESS)
        *out = encoded;
    if (data != NULL) {
        _gnmem_free(data);
        data = NULL;
    }
    return error;
}

static gn_error_t decode_tag(const gn_char_t *text, xml_tag_t **tag)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t *decoded = NULL;

    if (text == NULL || tag == NULL)
        return GN_ERROR(0x05, GNERR_InvalidArg);
    *tag = NULL;
    error = decode_text(text, &decoded);
    if (error == GN_SUCCESS) {
        error = ParseStrToXMLTag(decoded, tag);
        _gnmem_free(decoded);
    }
    return error;
}

static gn_error_t decode_text(const gn_char_t *text, gn_char_t **out)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t size = 0;
    void *data = NULL;
    gn_uint32_t decoded_size = 0;
    void *decoded = NULL;

    if (text == NULL || out == NULL)
        return GN_ERROR(0x05, GNERR_InvalidArg);
    error = gnencode_base64_decode(text, gn_strlen(text), &data, &size, GN_FALSE);
    if (error != GN_SUCCESS)
        return error;
    error = gn_dataencode_decode(data, size, &decoded, &decoded_size, odu_encode_key);
    if (error == GN_SUCCESS)
        *out = decoded;
    if (data != NULL) {
        _gnmem_free(data);
        data = NULL;
    }
    return error;
}

static gn_error_t write_tag_file(xml_tag_t *tag, const gn_char_t *file)
{
    gn_error_t error = GN_SUCCESS;
    gn_bool_t read_only = GN_FALSE;
    gn_char_t *text;
    gn_int32_t attr;
    gn_handle_t handle;
    gn_uint32_t size;
    gn_uint32_t written;

    if (tag == NULL || file == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    text = RenderXMLTagToStrEx(tag, 1, 1, 1);
    if (text == NULL)
        return ODU_ERROR(GNERR_NoMemory);
    if (_gnfs_exists(file) == GN_TRUE) {
        attr = _gnfs_get_attr(file);
        if (attr != -1) {
            read_only = !(attr & GNFS_ATTR_WRITE);
            if (read_only)
                _gnfs_set_attr(file, GNFS_ATTR_READ | GNFS_ATTR_WRITE);
        }
    }
    handle = _gnfs_open(file, GNFS_CREATE | GNFS_TRUNCATE | GNFS_WRITE);
    if (handle != -1) {
        size = gn_strlen(text);
        written = _gnfs_write(handle, text, size);
        _gnfs_close(handle);
        if (written == size) {
            if (read_only)
                _gnfs_set_attr(file, GNFS_ATTR_READ);
        } else
            error = gnfs_get_error();
    } else
        error = gnfs_get_error();
    _gnmem_free(text);
    return error;
}

static gn_error_t read_tag_file(xml_tag_t **tag, const gn_char_t *file)
{
    gn_error_t error;
    gn_handle_t handle;
    gn_int32_t size;
    gn_int32_t received;
    gn_char_t *text;

    if (tag == NULL || file == NULL)
        return ODU_ERROR(GNERR_InvalidArg);
    handle = _gnfs_open(file, GNFS_READ);
    if (handle == -1)
        return gnfs_get_error();
    size = _gnfs_get_eof(handle);
    text = _gnmem_malloc(size + 1);
    if (text == NULL) {
        _gnfs_close(handle);
        return ODU_ERROR(GNERR_NoMemory);
    }
    gnmem_memset(text, 0, size + 1);
    received = _gnfs_read(handle, text, size);
    _gnfs_close(handle);
    if (received == -1) {
        _gnmem_free(text);
        return gnfs_get_error();
    } else {
        error = ParseStrToXMLTag(text, tag);
        _gnmem_free(text);
        return error;
    }
}
