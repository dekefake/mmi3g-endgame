#include "gracenote.h"

#define XMLERR(code) GN_ERROR(GNPKG_ALBUM, code)
#define UXMLERR(code) GN_ERROR(GNPKG_UXML, code)

void uXMLSmartDisposeElement(xml_element **element)
{
    SmartDisposeXMLTag(element);
}

xml_element *uXMLCloneElement(xml_element *element, gn_bool deep)
{
    return CloneXMLTag(element, deep);
}

xml_element *uXMLCreateElementFromStr(const gn_char *name, const gn_char *data)
{
    return CreateXMLTagFromStr(name, data);
}

gn_error uXMLSetAttrFromStr(xml_element *element, const gn_char *name, const gn_char *value)
{
    return SetXMLTagAttrFromStr(element, name, value);
}

const gn_char *uXMLGetAttrFromStr(xml_element *element, const gn_char *name)
{
    return GetXMLTagAttrFromStr(element, name);
}

void uXMLRemoveSubElement(xml_element *element, xml_element *sub, gn_bool dispose)
{
    RemoveXMLSubTag(element, sub, dispose);
}

xml_element *uXMLGetSubElement(xml_element *element, gn_uint32 index)
{
    return GetXMLSubTag(element, index);
}

xml_element *uXMLGetSiblingElement(xml_element *element)
{
    return GetXMLSiblingTag(element);
}

const gn_char *uXMLGetSubElementName(xml_element *element, gn_uint32 index)
{
    return GetXMLTagName(GetXMLSubTag(element, index));
}

gn_uint32 uXMLGetSubElementCount(xml_element *element)
{
    return GetXMLSubTagCount(element);
}

gn_uint32 uXMLGetNamedSubElementCount(xml_element *element, const gn_char *name)
{
    gn_uint32 count = uXMLGetSubElementCount(element);
    gn_uint32 i = 0;
    gn_uint32 matches = 0;
    xml_element *sub;
    const gn_char *sub_name;

    for (; i < count; i++) {
        sub = uXMLGetSubElement(element, i);
        if (sub != NULL) {
            sub_name = uXMLGetName(sub);
            if (sub_name != NULL && gn_strcmp(name, sub_name) == 0)
                matches++;
        }
    }
    return matches;
}

const gn_char *uXMLGetName(xml_element *element)
{
    return GetXMLTagName(element);
}

gn_error uXMLParseStrToElement(const gn_char *str, xml_element **element)
{
    return ParseStrToXMLTag(str, element);
}

gn_char *uXMLRenderToStr(xml_element *element, gn_bool format)
{
    return RenderXMLTagToStr(element, format);
}

gn_char *uXMLRenderToStrEx(xml_element *element, gn_bool a, gn_bool b, gn_bool c)
{
    return RenderXMLTagToStrEx(element, a, b, c);
}

gn_error uXMLAddSubElementFromStrChecked(xml_element *element, gn_error error, const gn_char *name, const gn_char *data, xml_element **out)
{
    xml_element *sub;

    if (error == 0) {
        sub = uXMLCreateElementFromStr(name, data);
        if (sub != NULL) {
            uXMLAddSubElement(element, sub);
            if (out != NULL)
                *out = sub;
            error = 0;
        } else {
            error = UXMLERR(GNERR_NOMEM);
        }
    }
    return error;
}

void uXMLAddSubElement(xml_element *element, xml_element *sub)
{
    AddXMLSubTag(element, sub);
}

gn_error uXMLSetDataFromStr(xml_element *element, const gn_char *data)
{
    return SetXMLTagDataFromStr(element, data);
}

const gn_char *uXMLGetData(xml_element *element)
{
    return GetXMLTagData(element);
}

xml_element *uXMLGetSubElementFromStr(xml_element *element, const gn_char *name)
{
    return GetXMLSubTagFromStr(element, name);
}

gn_error uXMLSetAttrFromStrChecked(xml_element *element, gn_error error, const gn_char *name, const gn_char *value)
{
    if (error == 0)
        error = uXMLSetAttrFromStr(element, name, value);
    return error;
}

const gn_char *uXMLGetSubElementData(xml_element *element, const gn_char *name)
{
    return GetXMLSubTagData(element, name);
}

void uXMLDisposeElement(xml_element *element)
{
    DisposeXMLTag(element);
}

gn_uint32 uXMLGetAttrCount(xml_element *element)
{
    return GetXMLTagAttrCount(element);
}

const gn_char *uXMLGetAttrName(xml_element *element, gn_uint32 index)
{
    return GetXMLTagAttrName(element, index);
}

const gn_char *uXMLGetAttrValue(xml_element *element, gn_uint32 index)
{
    return GetXMLTagAttrValue(element, index);
}

gn_error uXMLSetNameFromStr(xml_element *element, const gn_char *name)
{
    return SetXMLTagNameFromStr(element, name);
}

xml_element *uXMLCreateEmptyElement(void)
{
    return CreateEmptyXMLTag();
}

const gn_char *uXMLGetDataAtPath(xml_element *element, const gn_char *path)
{
    const gn_char *slash;
    const gn_char *name;
    const gn_char *value;
    xml_element *sub;
    gn_uint32 size;

    if (element == NULL || path == NULL || *path == '\0')
        return NULL;
    while (*path == '/')
        path++;
    slash = gn_strchr(path, '/');
    if (slash == NULL)
        size = gn_strlen(path);
    else
        size = slash - path;
    name = uXMLGetName(element);
    if (name == NULL || *name == '\0' || gn_bufcmp(name, gn_strlen(name), path, size) == 0)
        return NULL;
    if (slash == NULL || slash[1] == '\0')
        return uXMLGetData(element);
    path = slash + 1;
    slash = gn_strchr(path, '/');
    if (slash == NULL || slash[1] == '\0') {
        if (slash == NULL)
            size = gn_strlen(path);
        else
            size = slash - path;
        value = GetXMLTagAttrFromBuf(element, path, size);
        if (value != NULL)
            return value;
        sub = GetXMLSubTagFromBuf(element, path, size);
        if (sub == NULL)
            return NULL;
        return uXMLGetData(sub);
    }
    sub = GetXMLSubTagFromBuf(element, path, slash - path);
    if (sub == NULL)
        return NULL;
    return uXMLGetDataAtPath(sub, path);
}

void uXMLFree(void *p)
{
    _gnmem_free(p);
}

gn_bool uXMLSetValueAtPath(xml_element *element, const gn_char *path, const gn_char *value, void *context, uxml_resolve_fn resolve)
{
    const gn_char *name = NULL;
    gn_uint32 size = 0;
    const gn_char *rest = NULL;
    const gn_char *predicate = NULL;
    gn_bool append = 0;
    const gn_char *key = NULL;
    gn_uint32 kind = 0;
    xml_element *sub;

    if (element == NULL || path == NULL || *path == '\0' || context == NULL || resolve == NULL)
        return 0;
    if (!parse_path_step(path, &name, &size, &rest, &predicate, &append))
        return 0;
    if (!resolve(element, name, size, context, &key, &kind))
        return 0;
    if (kind == UXML_ELEMENT) {
        sub = uXMLGetSubElementFromStr(element, key);
        if (sub == NULL || append) {
            sub = uXMLCreateElementFromStr(key, NULL);
            if (sub != NULL)
                uXMLAddSubElement(element, sub);
        }
        if (sub != NULL) {
            if (rest == NULL || *rest == '\0')
                return uXMLSetDataFromStr(sub, value) == 0;
            return uXMLSetValueAtPath(sub, rest, value, context, resolve);
        }
    } else if (kind == UXML_ATTRIBUTE) {
        if (rest == NULL || *rest == '\0')
            return uXMLSetAttrFromStr(element, key, value) == 0;
    }
    return 0;
}

gn_bool uXMLIsLegalNameChar(gn_char c)
{
    gn_bool legal = 0;

    if (gn_isalnum(c) || c == '_')
        legal = 1;
    return legal;
}

gn_bool parse_path_step(const gn_char *path, const gn_char **name, gn_uint32 *size, const gn_char **rest, const gn_char **predicate, gn_bool *append)
{
    int state = 0;
    gn_bool ok = 1;

    if (path == NULL || name == NULL || size == NULL || rest == NULL)
        return 0;
    *name = NULL;
    *size = 0;
    *rest = NULL;
    if (predicate != NULL)
        *predicate = NULL;
    if (append != NULL)
        *append = 0;
    while (state != 5) {
        gn_char c = *path;

        if (c == '\0')
            break;
        switch (state) {
        case 0:
            if (c == '/')
                path++;
            state = 1;
            break;
        case 1:
            if (uXMLIsLegalNameChar(c)) {
                *name = path;
                state = 2;
            } else {
                ok = 0;
                state = 5;
            }
            break;
        case 2:
            if (c == '/') {
                state = 4;
            } else if (c == '+') {
                state = 3;
            } else if (uXMLIsLegalNameChar(c)) {
                (*size)++;
                path++;
            } else {
                ok = 0;
                state = 5;
            }
            break;
        case 3:
            if (c == '+') {
                *append = 1;
                path++;
                state = 4;
            } else {
                ok = 0;
                state = 5;
            }
            break;
        case 4:
            if (c == '/') {
                path++;
                state = 5;
            } else {
                ok = 0;
                state = 5;
            }
            break;
        case 5:
            break;
        }
    }
    if (ok) {
        *rest = path;
    } else {
        *name = NULL;
        *size = 0;
        *rest = NULL;
        if (predicate != NULL)
            *predicate = NULL;
        if (append != NULL)
            *append = 0;
    }
    return ok;
}

gn_error gn_xml_export(xml_element *element, const gn_char *path)
{
    gn_uint32 written = 0;
    gn_error error = 0;
    gn_char *xml;
    gn_handle fd;

    if (element == NULL || path == NULL)
        return XMLERR(GNERR_BADARG);
    xml = uXMLRenderToStrEx(element, 1, 1, 1);
    if (xml == NULL)
        return XMLERR(GNERR_NOMEM);
    fd = _gnfs_open(path, 0x302);
    if (fd != GN_INVALID_FD) {
        written = _gnfs_write(fd, xml, gn_strlen(xml));
        _gnfs_close(fd);
    }
    if (written != gn_strlen(xml))
        error = gnfs_get_error();
    _gnmem_free(xml);
    return error;
}

gn_error gn_xml_import(xml_element **element, const gn_char *path)
{
    gn_handle fd;
    int size;
    gn_char *xml;
    gn_error error;
    int count;

    if (element == NULL || path == NULL)
        return XMLERR(GNERR_BADARG);
    fd = _gnfs_open(path, 1);
    if (fd != GN_INVALID_FD) {
        size = _gnfs_get_eof(fd);
        xml = _gnmem_malloc(size + 1);
        if (xml == NULL) {
            _gnfs_close(fd);
            return XMLERR(GNERR_NOMEM);
        }
        gnmem_memset(xml, 0, size + 1);
        count = _gnfs_read(fd, xml, size);
        _gnfs_close(fd);
        if (count != -1) {
            error = uXMLParseStrToElement(xml, element);
            _gnmem_free(xml);
            return error;
        }
        _gnmem_free(xml);
    }
    return gnfs_get_error();
}

gn_bool EqualXMLElements(xml_element *a, xml_element *b)
{
    const gn_char *a_str;
    const gn_char *b_str;
    gn_uint32 count;
    gn_uint32 i;
    xml_element *sub;

    if (a == NULL) {
        if (b == NULL)
            return 1;
        return 0;
    }
    if (b == NULL)
        return 0;
    a_str = uXMLGetName(a);
    b_str = uXMLGetName(b);
    if (gn_strcmp(a_str, b_str) != 0)
        return 0;
    a_str = uXMLGetData(a);
    b_str = uXMLGetData(b);
    if (a_str != NULL ? gn_strcmp(a_str, b_str) != 0 : b_str != NULL)
        return 0;
    count = uXMLGetAttrCount(a);
    if (count != uXMLGetAttrCount(b))
        return 0;
    for (i = 0; i < count; i++) {
        a_str = uXMLGetAttrName(a, i);
        b_str = uXMLGetAttrName(b, i);
        if (a_str != NULL) {
            if (b_str == NULL)
                return 0;
            if (gn_strcmp(a_str, b_str) != 0)
                return 0;
        } else {
            if (b_str != NULL)
                return 0;
        }
        a_str = uXMLGetAttrValue(a, i);
        b_str = uXMLGetAttrValue(b, i);
        if (a_str != NULL) {
            if (b_str == NULL || gn_strcmp(a_str, b_str) != 0)
                return 0;
        } else if (b_str != NULL) {
            return 0;
        }
    }
    count = uXMLGetSubElementCount(a);
    if (count != uXMLGetSubElementCount(b))
        return 0;
    for (i = 0; i < count; i++) {
        sub = uXMLGetSubElement(a, i);
        if (!EqualXMLElements(sub, uXMLGetSubElement(b, i)))
            return 0;
    }
    return 1;
}

gn_error uXMLParseStr(const gn_char *str, xml_element **element)
{
    return uXMLParseBuf(str, str != NULL ? gn_strlen(str) : 0, element);
}

gn_error uXMLParseBuf(const gn_char *data, gn_uint32 size, xml_element **element)
{
    return ParseBufToXMLTag(data, size, element);
}
