#include "gracenote.h"

#define TAGERR(code) GN_ERROR(GNPKG_UXML, code)

xml_tag *CreateXMLTagFromStr(const gn_char *name, const gn_char *data)
{
    return CreateXMLTagFromBuf(name, name != NULL ? gn_strlen(name) : 0, data, data != NULL ? gn_strlen(data) : 0);
}

xml_tag *CreateXMLTagFromBuf(const gn_char *name, gn_uint32 name_size, const gn_char *data, gn_uint32 data_size)
{
    xml_tag *tag;

    if (name == NULL || name_size == 0 || *name == '\0')
        return NULL;
    tag = CreateEmptyXMLTag();
    if (tag != NULL) {
        tag->name = gn_makestr(name, name_size);
        if (tag->name == NULL) {
            _gnmem_free(tag);
            return NULL;
        }
        if (data != NULL && data_size != 0 && *data != '\0') {
            tag->data = gn_makestr(data, data_size);
            if (tag->data == NULL) {
                _gnmem_free(tag->name);
                _gnmem_free(tag);
                return NULL;
            }
        }
    }
    return tag;
}

xml_tag *CloneXMLTag(xml_tag *tag, gn_bool deep)
{
    const gn_char *name;
    xml_tag *clone;
    xml_tag *sub;
    xml_tag *child;
    xml_attr *attr;

    name = GetXMLTagName(tag);
    clone = CreateXMLTagFromStr(name, GetXMLTagData(tag));
    if (clone == NULL)
        return NULL;
    for (attr = tag->attrs; attr != NULL; attr = attr->next) {
        if (SetXMLTagAttrFromStr(clone, attr->name, attr->value)) {
            DisposeXMLTag(clone);
            return NULL;
        }
    }
    if (deep == 1) {
        for (child = tag->children; child != NULL; child = child->next) {
            sub = CloneXMLTag(child, deep);
            if (sub == NULL) {
                DisposeXMLTag(clone);
                return NULL;
            }
            AddXMLSubTag(clone, sub);
        }
    }
    return clone;
}

gn_error CopyXMLTag(xml_tag *to, xml_tag *from)
{
    gn_error error;
    xml_tag *child;
    xml_tag *sub;
    xml_attr *attr;

    if (to == NULL || from == NULL)
        return TAGERR(GNERR_BADARG);
    if (to->name != NULL) {
        _gnmem_free(to->name);
        to->name = NULL;
    }
    if (to->data != NULL) {
        _gnmem_free(to->data);
        to->data = NULL;
    }
    if (from->name != NULL) {
        to->name = gn_makestr(from->name, gn_strlen(from->name));
        if (to->name == NULL)
            return TAGERR(GNERR_NOMEM);
    }
    if (from->data != NULL && gn_strlen(from->data) != 0) {
        to->data = gn_makestr(from->data, gn_strlen(from->data));
        if (to->data == NULL) {
            _gnmem_free(to->name);
            to->name = NULL;
            return TAGERR(GNERR_NOMEM);
        }
    }
    while (to->attrs != NULL) {
        xml_attr *next = to->attrs->next;

        attr_dispose(to->attrs);
        to->attrs = next;
    }
    for (attr = from->attrs; attr != NULL; attr = attr->next) {
        error = SetXMLTagAttrFromStr(to, attr->name, attr->value);
        if (error)
            return error;
    }
    while (to->children != NULL) {
        xml_tag *next = to->children->next;

        DisposeXMLTag(to->children);
        to->children = next;
    }
    for (child = from->children; child != NULL; child = child->next) {
        sub = CloneXMLTag(child, 1);
        if (sub == NULL)
            return TAGERR(GNERR_NOMEM);
        AddXMLSubTag(to, sub);
    }
    return 0;
}

void DisposeXMLTag(xml_tag *tag)
{
    if (tag != NULL) {
        if (tag->name != NULL)
            _gnmem_free(tag->name);
        if (tag->data != NULL)
            _gnmem_free(tag->data);
        while (tag->attrs != NULL) {
            xml_attr *next = tag->attrs->next;

            attr_dispose(tag->attrs);
            tag->attrs = next;
        }
        while (tag->children != NULL) {
            xml_tag *next = tag->children->next;

            DisposeXMLTag(tag->children);
            tag->children = next;
        }
        _gnmem_free(tag);
    }
}

void SmartDisposeXMLTag(xml_tag **tag)
{
    if (tag != NULL && *tag != NULL) {
        DisposeXMLTag(*tag);
        *tag = NULL;
    }
}

gn_uint32 GetXMLTagAttrCount(xml_tag *tag)
{
    gn_uint32 count = 0;
    xml_attr *attr;

    if (tag == NULL)
        return 0;
    for (attr = tag->attrs; attr != NULL; attr = attr->next)
        count++;
    return count;
}

const gn_char *GetXMLTagAttrName(xml_tag *tag, gn_uint32 index)
{
    gn_uint32 i = 0;
    xml_attr *attr;

    if (tag == NULL)
        return NULL;
    for (attr = tag->attrs; attr != NULL; attr = attr->next) {
        if (i == index)
            return attr->name;
        i++;
    }
    return NULL;
}

const gn_char *GetXMLTagAttrValue(xml_tag *tag, gn_uint32 index)
{
    gn_uint32 i = 0;
    xml_attr *attr;

    if (tag == NULL)
        return NULL;
    for (attr = tag->attrs; attr != NULL; attr = attr->next) {
        if (i == index)
            return attr->value;
        i++;
    }
    return NULL;
}

const gn_char *GetXMLTagAttrFromStr(xml_tag *tag, const gn_char *name)
{
    return GetXMLTagAttrFromBuf(tag, name, name != NULL ? gn_strlen(name) : 0);
}

const gn_char *GetXMLTagAttrFromBuf(xml_tag *tag, const gn_char *name, gn_uint32 size)
{
    xml_attr *attr;

    if (tag == NULL || name == NULL || size == 0 || *name == '\0')
        return NULL;
    for (attr = tag->attrs; attr != NULL; attr = attr->next) {
        if (gn_bufcmp(attr->name, gn_strlen(attr->name), name, size) == 0)
            return attr->value;
    }
    return NULL;
}

gn_error SetXMLTagAttrFromInt(xml_tag *tag, const gn_char *name, int value)
{
    gn_char buf[64] = "";

    gnmem_memset(buf, 0, sizeof(buf));
    gn_snprintf(buf, sizeof(buf) - 1, "%ld", value);
    return SetXMLTagAttrFromStr(tag, name, buf);
}

gn_error SetXMLTagAttrFromStr(xml_tag *tag, const gn_char *name, const gn_char *value)
{
    return SetXMLTagAttrFromBuf(tag, name, name != NULL ? gn_strlen(name) : 0, value, value != NULL ? gn_strlen(value) : 0);
}

gn_error SetXMLTagAttrFromBuf(xml_tag *tag, const gn_char *name, gn_uint32 name_size, const gn_char *value, gn_uint32 value_size)
{
    xml_attr *attr;

    if (tag == NULL || name == NULL || name_size == 0 || *name == '\0')
        return TAGERR(GNERR_BADARG);
    if (value == NULL || value_size == 0) {
        attr_remove(tag, name, name_size);
        return 0;
    }
    attr = attr_create(name, name_size, value, value_size);
    if (attr == NULL)
        return TAGERR(GNERR_NOMEM);
    return attr_add(tag, attr);
}

gn_uint32 GetXMLSubTagCount(xml_tag *tag)
{
    gn_uint32 count = 0;
    xml_tag *child;

    if (tag != NULL) {
        for (child = tag->children; child != NULL; child = child->next)
            count++;
    }
    return count;
}

xml_tag *GetXMLSubTag(xml_tag *tag, gn_uint32 index)
{
    gn_uint32 i = 0;
    xml_tag *child;

    if (tag == NULL)
        return NULL;
    for (child = tag->children; child != NULL; child = child->next) {
        if (i == index)
            return child;
        i++;
    }
    return NULL;
}

xml_tag *GetXMLSiblingTag(xml_tag *tag)
{
    if (tag == NULL)
        return NULL;
    return tag->next;
}

xml_tag *GetXMLSubTagFromPath(xml_tag *tag, const gn_char *path)
{
    const gn_char *name;
    gn_uint32 size;

    while (tag != NULL && path != NULL && *path != '\0') {
        name = path;
        path = gn_strstr(path, "/");
        if (path != NULL) {
            size = path - name;
            path++;
        } else {
            size = gn_strlen(name);
        }
        tag = tag->children;
        while (tag != NULL && (gn_strlen(tag->name) != size || gnmem_memcmp(tag->name, name, size) != 0))
            tag = tag->next;
    }
    return tag;
}

xml_tag *GetXMLSubTagFromStr(xml_tag *tag, const gn_char *name)
{
    return GetXMLSubTagFromBuf(tag, name, name != NULL ? gn_strlen(name) : 0);
}

xml_tag *GetXMLSubTagFromBuf(xml_tag *tag, const gn_char *name, gn_uint32 size)
{
    xml_tag *child;

    if (tag == NULL || name == NULL || size == 0 || *name == '\0')
        return NULL;
    for (child = tag->children; child != NULL; child = child->next) {
        if (gn_bufcmp(child->name, gn_strlen(child->name), name, size) == 0)
            return child;
    }
    return NULL;
}

xml_tag *GetXMLSubTagFromStrEx(xml_tag *tag, const gn_char *name, xml_tag **next)
{
    gn_uint32 size = gn_strlen(name);
    xml_tag *child;

    if (tag == NULL || name == NULL || size == 0 || *name == '\0' || next == NULL)
        return NULL;
    if (*next == (xml_tag *)-1)
        *next = tag->children;
    for (child = *next; child != NULL; child = child->next) {
        if (gn_bufcmp(child->name, gn_strlen(child->name), name, size) == 0) {
            *next = child->next;
            return child;
        }
    }
    *next = NULL;
    return NULL;
}

void AddXMLSubTag(xml_tag *tag, xml_tag *sub)
{
    xml_tag *child;

    if (tag != NULL && sub != NULL) {
        if (tag->children != NULL) {
            for (child = tag->children; child != NULL; child = child->next) {
                if (child->next == NULL) {
                    child->next = sub;
                    break;
                }
            }
        } else {
            tag->children = sub;
        }
    }
}

void RemoveXMLSubTag(xml_tag *tag, xml_tag *sub, gn_bool dispose)
{
    xml_tag *child;
    xml_tag *previous;

    if (tag != NULL && sub != NULL && tag->children != NULL) {
        previous = NULL;
        for (child = tag->children; child != NULL && child != sub; child = child->next)
            previous = child;
        if (child != NULL) {
            if (previous == NULL)
                tag->children = child->next;
            else
                previous->next = child->next;
            child->next = NULL;
            if (dispose)
                DisposeXMLTag(sub);
        }
    }
}

const gn_char *GetXMLTagData(xml_tag *tag)
{
    return tag != NULL ? tag->data : NULL;
}

const gn_char *GetXMLSubTagData(xml_tag *tag, const gn_char *path)
{
    const gn_char *slash;

    if (tag == NULL)
        return NULL;
    if (path == NULL || *path == '\0')
        return GetXMLTagData(tag);
    slash = gn_strchr(path, '/');
    if (slash != NULL)
        return GetXMLSubTagData(GetXMLSubTagFromBuf(tag, path, slash - path), slash + 1);
    return GetXMLTagData(GetXMLSubTagFromStr(tag, path));
}

gn_error SetXMLTagDataFromStr(xml_tag *tag, const gn_char *data)
{
    return SetXMLTagDataFromBuf(tag, data, data != NULL ? gn_strlen(data) : 0);
}

gn_error SetXMLTagDataFromBuf(xml_tag *tag, const gn_char *data, gn_uint32 size)
{
    if (tag == NULL)
        return TAGERR(GNERR_BADARG);
    if (tag->data != NULL) {
        _gnmem_free(tag->data);
        tag->data = NULL;
    }
    if (data != NULL && size != 0 && *data != '\0') {
        tag->data = gn_makestr(data, size);
        return tag->data != NULL ? 0 : TAGERR(GNERR_NOMEM);
    }
    return 0;
}

gn_error SetXMLSubTagDataFromStr(xml_tag *tag, const gn_char *path, const gn_char *data, gn_bool create)
{
    const gn_char *slash;
    gn_uint32 size;
    xml_tag *sub;

    if (tag == NULL || path == NULL || *path == '\0' || *path == '/')
        return TAGERR(GNERR_BADARG);
    slash = gn_strchr(path, '/');
    if (slash == NULL)
        size = gn_strlen(path);
    else
        size = slash - path;
    sub = GetXMLSubTagFromBuf(tag, path, size);
    if (sub == NULL) {
        if (!create)
            return TAGERR(GNERR_NOTFOUND);
        sub = CreateXMLTagFromBuf(path, size, NULL, 0);
        if (sub == NULL)
            return TAGERR(GNERR_NOMEM);
        AddXMLSubTag(tag, sub);
    }
    if (slash == NULL)
        return SetXMLTagDataFromStr(sub, data);
    return SetXMLSubTagDataFromStr(sub, slash + 1, data, create);
}

gn_error SetXMLSubTagDataFromUInt(xml_tag *tag, const gn_char *path, gn_uint32 value, gn_bool create)
{
    gn_char buf[16];

    gn_snprintf(buf, sizeof(buf), "%u", value);
    return SetXMLSubTagDataFromStr(tag, path, buf, create);
}

const gn_char *GetXMLTagName(xml_tag *tag)
{
    return tag != NULL ? tag->name : NULL;
}

gn_error SetXMLTagNameFromStr(xml_tag *tag, const gn_char *name)
{
    return SetXMLTagNameFromBuf(tag, name, name != NULL ? gn_strlen(name) : 0);
}

gn_error SetXMLTagNameFromBuf(xml_tag *tag, const gn_char *name, gn_uint32 size)
{
    if (tag == NULL || name == NULL || size == 0 || *name == '\0')
        return TAGERR(GNERR_BADARG);
    if (tag->name != NULL) {
        _gnmem_free(tag->name);
        tag->name = NULL;
    }
    tag->name = gn_makestr(name, size);
    return tag->name != NULL ? 0 : TAGERR(GNERR_NOMEM);
}

xml_tag *CreateEmptyXMLTag(void)
{
    xml_tag *tag;

    tag = _gnmem_malloc(sizeof(*tag));
    if (tag != NULL) {
        tag->name = NULL;
        tag->data = NULL;
        tag->attrs = NULL;
        tag->children = NULL;
        tag->next = NULL;
    }
    return tag;
}

xml_attr *attr_create(const gn_char *name, gn_uint32 name_size, const gn_char *value, gn_uint32 value_size)
{
    xml_attr *attr;

    attr = _gnmem_malloc(sizeof(*attr));
    if (attr != NULL) {
        attr->name = gn_makestr(name, name_size);
        if (attr->name == NULL) {
            _gnmem_free(attr);
            return NULL;
        }
        attr->value = gn_makestr(value, value_size);
        if (attr->value == NULL) {
            _gnmem_free(attr->name);
            _gnmem_free(attr);
            return NULL;
        }
        attr->next = NULL;
    }
    return attr;
}

void attr_dispose(xml_attr *attr)
{
    if (attr->name != NULL)
        _gnmem_free(attr->name);
    if (attr->value != NULL)
        _gnmem_free(attr->value);
    _gnmem_free(attr);
}

gn_error attr_add(xml_tag *tag, xml_attr *attr)
{
    xml_attr *last;

    if (attr == NULL)
        return TAGERR(GNERR_BADARG);
    attr_remove(tag, attr->name, gn_strlen(attr->name));
    if (tag->attrs != NULL) {
        for (last = tag->attrs; last != NULL; last = last->next) {
            if (last->next == NULL) {
                last->next = attr;
                break;
            }
        }
    } else {
        tag->attrs = attr;
    }
    return 0;
}

void attr_remove(xml_tag *tag, const gn_char *name, gn_uint32 size)
{
    xml_attr *attr;
    xml_attr *previous = NULL;

    if (tag != NULL && name != NULL && size != 0) {
        attr = tag->attrs;
        while (attr != NULL && gn_bufcmp(attr->name, gn_strlen(attr->name), name, size) != 0) {
            previous = attr;
            attr = attr->next;
        }
        if (attr != NULL) {
            if (previous == NULL)
                tag->attrs = attr->next;
            else
                previous->next = attr->next;
            attr_dispose(attr);
        }
    }
}

void SetMapXMLTagName(xml_map_name_fn map)
{
    if (map != NULL)
        map_tag_name = map;
}

void SetMapXMLAttrName(xml_map_attr_fn map)
{
    if (map != NULL)
        map_attr_name = map;
}

void SetMapXMLAttrValue(xml_map_value_fn map)
{
    if (map != NULL)
        map_attr_value = map;
}

const gn_char *keep_tag_name(const gn_char *name)
{
    return name;
}

const gn_char *keep_attr_name(const gn_char *tag, const gn_char *name)
{
    return name;
}

const gn_char *keep_attr_value(const gn_char *tag, const gn_char *name, const gn_char *value)
{
    return value;
}

xml_tag *CloneAndMutateXMLTag(xml_tag *tag, gn_bool deep)
{
    const gn_char *name;
    const gn_char *attr_name;
    xml_tag *clone;
    xml_tag *child;
    xml_tag *sub;
    xml_attr *attr;

    name = map_tag_name(GetXMLTagName(tag));
    if (name == NULL)
        return NULL;
    clone = CreateXMLTagFromStr(name, GetXMLTagData(tag));
    if (clone == NULL)
        return NULL;
    for (attr = tag->attrs; attr != NULL; attr = attr->next) {
        attr_name = map_attr_name(name, attr->name);
        if (attr_name != NULL) {
            if (SetXMLTagAttrFromStr(clone, attr_name, map_attr_value(name, attr_name, attr->value))) {
                DisposeXMLTag(clone);
                return NULL;
            }
        }
    }
    if (deep == 1) {
        for (child = tag->children; child != NULL; child = child->next) {
            sub = CloneAndMutateXMLTag(child, deep);
            if (sub != NULL)
                AddXMLSubTag(clone, sub);
        }
    }
    return clone;
}

gn_char *gn_makestr(const gn_char *buf, gn_uint32 size)
{
    gn_char *str;

    if (buf == NULL)
        return NULL;
    str = _gnmem_malloc(size + 1);
    if (str != NULL) {
        gnmem_memcpy(str, buf, size);
        str[size] = '\0';
    }
    return str;
}

int gn_bufcmp(const gn_char *a, gn_uint32 a_size, const gn_char *b, gn_uint32 b_size)
{
    gn_uint32 size = b_size;
    gn_uint32 i;

    if (size > a_size)
        size = a_size;
    for (i = 0; i < size; i++) {
        if (a[i] < b[i])
            return -1;
        if (a[i] > b[i])
            return 1;
    }
    if (a_size < b_size)
        return -1;
    if (a_size > b_size)
        return 1;
    return 0;
}
