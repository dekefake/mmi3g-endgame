#include "gracenote.h"

#define OLUERR(code) GN_ERROR(GNPKG_LLU, code)
#define ERROR_CODE(error) ((error) & 0xffff)
#define OLUERR_TOOSMALL 10
#define OLUERR_NOLINK 0x242
#define FREE(p)          \
    if ((p) != NULL) {   \
        _gnmem_free(p);  \
        (p) = NULL;      \
    }

extern const gn_char str_reg_xml_2[];

gn_error olu_init_http_request(void *handle)
{
    gnolu_handle *olc = handle;
    gn_char *port;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    olc->http_request = _gnmem_malloc(sizeof(gn_http_request));
    if (olc->http_request == NULL)
        return OLUERR(GNERR_NOMEM);
    gnmem_memset(olc->http_request, 0, sizeof(gn_http_request));
    olc->http_request->method = gn_strdup("POST");
    if (olc->http_request->method == NULL)
        return OLUERR(GNERR_NOMEM);
    olc->http_request->user_agent = gn_strdup("eCDDB Online Protocol");
    if (olc->http_request->user_agent == NULL)
        return OLUERR(GNERR_NOMEM);
    olc->http_request->content_type = gn_strdup("application/x-gn-message");
    if (olc->http_request->content_type == NULL)
        return OLUERR(GNERR_NOMEM);
    if (olc->cfg.url_set == 1) {
        olc->http_request->url = gn_strdup(olc->cfg.url);
        if (olc->http_request->url == NULL)
            return OLUERR(GNERR_NOMEM);
    }
    if (olc->cfg.proxy_set == 1) {
        olc->http_request->proxy = gn_strdup(olc->cfg.proxy);
        if (olc->http_request->proxy == NULL)
            return OLUERR(GNERR_NOMEM);
        port = gn_strstr(olc->http_request->proxy, ":");
        if (port != NULL) {
            *port++ = '\0';
            olc->http_request->proxy_port = gn_atoi32(port);
        }
    }
    return 0;
}

gn_error olu_init_headers(void *handle)
{
    gnolu_handle *olc = handle;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    olc->headers = _gnmem_malloc(sizeof(gn_gcsp_headers));
    if (olc->headers == NULL) {
        _gnmem_free(olc->http_request);
        olc->http_request = NULL;
        return OLUERR(GNERR_NOMEM);
    }
    gnmem_memset(olc->headers, 0, sizeof(gn_gcsp_headers));
    olc->headers->protocol = gn_strdup("gcsp");
    if (olc->headers->protocol == NULL)
        return OLUERR(GNERR_NOMEM);
    olc->headers->version = gn_strdup("2");
    if (olc->headers->version == NULL)
        return OLUERR(GNERR_NOMEM);
    olc->headers->compression = gn_strdup("gn-zip");
    if (olc->headers->compression == NULL)
        return OLUERR(GNERR_NOMEM);
    olc->headers->encryption = gn_strdup("gn-crypt-3");
    if (olc->headers->encryption == NULL)
        return OLUERR(GNERR_NOMEM);
    olc->headers->response_encryption = gn_strdup("gn-crypt-3");
    if (olc->headers->response_encryption == NULL)
        return OLUERR(GNERR_NOMEM);
    return 0;
}

gn_error gncdlu_open_olc(gn_uint32 selector, const gn_olu_cfg *cfg, gnolu_handle **handle)
{
    if ((selector & 0xfff) != GN_OLU_CD)
        return OLUERR(GNERR_BADARG);
    return gnolu_open_olc(selector, cfg, handle);
}

gn_error gnolu_close_olc(void *handle)
{
    gnolu_handle *olc = handle;

    if (!gnolu_initialized)
        return OLUERR(GNERR_NOTREADY);
    if (handle == NULL)
        return OLUERR(GNERR_BADARG);
    if (olc->headers != NULL) {
        gn_GCSP_destroy_headers(olc->headers);
        _gnmem_free(olc->headers);
        olc->headers = NULL;
    }
    if (olc->response_headers != NULL) {
        gn_GCSP_destroy_headers(olc->response_headers);
        _gnmem_free(olc->response_headers);
        olc->response_headers = NULL;
    }
    if (olc->http_request != NULL) {
        gn_GCSP_destroy_HTTP_req(olc->http_request);
        _gnmem_free(olc->http_request);
        olc->http_request = NULL;
    }
    FREE(olc->registration_path)
    gn_GCSP_destroy_validation(olc->validation);
    _gnmem_free(olc->validation);
    olc->validation = NULL;
    if (olc->response_validation != NULL) {
        gn_GCSP_destroy_validation(olc->response_validation);
        _gnmem_free(olc->response_validation);
        olc->response_validation = NULL;
    }
    FREE(olc->link_source)
    FREE(olc->link_data)
    uXMLSmartDisposeElement(&olc->responses);
    uXMLSmartDisposeElement(&olc->requests);
    FREE(olc->filter_id)
    FREE(olc->filter_tag)
    FREE(olc->match_id)
    FREE(olc->match_tag)
    FREE(olc->match_title)
    FREE(olc->spare3[0])
    FREE(olc->spare3[1])
    if (olc->dvd_matches != NULL)
        gn_GCSP_destroy_dvd_video_matches(&olc->dvd_matches);
    _release_olc_handle(handle);
    return 0;
}

gn_error olu_set_cfg(void *handle, const gn_olu_cfg *cfg)
{
    gnolu_handle *olc = handle;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    if (cfg == NULL) {
        olc->cfg.url[0] = '\0';
        olc->cfg.url_set = 0;
        olc->cfg.user[0] = '\0';
        olc->cfg.user_set = 0;
        olc->cfg.password[0] = '\0';
        olc->cfg.password_set = 0;
        olc->cfg.callback = NULL;
        olc->cfg.callback_set = 0;
        olc->cfg.callback_data = NULL;
        olc->cfg.callback_data_set = 0;
        olc->cfg.connect_timeout = 0;
        olc->cfg.connect_timeout_set = 0;
        olc->cfg.transfer_timeout = 0;
        olc->cfg.transfer_timeout_set = 0;
        olc->cfg.proxy[0] = '\0';
        olc->cfg.proxy_set = 0;
        olc->cfg.registration_path[0] = '\0';
        olc->cfg.registration_path_set = 0;
        return 0;
    }
    if (cfg->url_set == 1) {
        gnmem_memset(olc->cfg.url, 0, sizeof(olc->cfg.url));
        if (cfg->url[0] != '\0')
            gn_strncpy(olc->cfg.url, cfg->url, sizeof(olc->cfg.url));
        olc->cfg.url_set = 1;
    }
    if (cfg->user_set == 1) {
        gn_strcpy(olc->cfg.user, cfg->user);
        olc->cfg.user_set = 1;
    }
    if (cfg->password_set == 1) {
        gn_strcpy(olc->cfg.password, cfg->password);
        olc->cfg.password_set = 1;
    }
    if (cfg->callback_set == 1) {
        olc->cfg.callback = cfg->callback;
        olc->cfg.callback_set = 1;
    }
    if (cfg->callback_data_set == 1) {
        olc->cfg.callback_data = cfg->callback_data;
        olc->cfg.callback_data_set = 1;
    }
    if (cfg->connect_timeout_set == 1) {
        olc->cfg.connect_timeout = cfg->connect_timeout;
        olc->cfg.connect_timeout_set = 1;
    }
    if (cfg->transfer_timeout_set == 1) {
        olc->cfg.transfer_timeout = cfg->transfer_timeout;
        olc->cfg.transfer_timeout_set = 1;
    }
    if (cfg->proxy_set == 1) {
        gnmem_memset(olc->cfg.proxy, 0, sizeof(olc->cfg.proxy));
        if (cfg->proxy[0] != '\0')
            gn_strncpy(olc->cfg.proxy, cfg->proxy, sizeof(olc->cfg.proxy));
        olc->cfg.proxy_set = 1;
    }
    gnmem_memset(olc->cfg.registration_path, 0, sizeof(olc->cfg.registration_path));
    if (cfg->registration_path_set == 1) {
        if (cfg->registration_path[0] != '\0')
            gn_strncpy(olc->cfg.registration_path, cfg->registration_path, sizeof(olc->cfg.registration_path));
    } else {
        gn_strncpy(olc->cfg.registration_path, str_reg_xml_2, sizeof(olc->cfg.registration_path));
    }
    olc->cfg.registration_path_set = 1;
    return 0;
}

gn_error gnolu_get_handle_cfg(void *handle, gn_olu_cfg *cfg)
{
    gnolu_handle *olc = handle;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    gnmem_memcpy(cfg, &olc->cfg, sizeof(olc->cfg));
    return 0;
}

gnolu_handle *_search_open_olcs(gn_uint32 selector)
{
    gnolu_handle *olc;

    for (olc = open_olcs; olc != NULL; olc = olc->next) {
        if (selector == 0) {
            if (last_olc_selector == 0 || olc->selector != last_olc_selector) {
                last_olc_selector = olc->selector;
                break;
            }
        } else if (olc->selector == selector) {
            break;
        }
    }
    return olc;
}

gn_error _release_olc_handle(gnolu_handle *olc)
{
    gnolu_handle *p;

    if (olc == NULL)
        return 0;
    if (olc == open_olcs) {
        open_olcs = olc->next;
    } else {
        p = open_olcs;
        while (p->next != NULL && p->next != olc)
            p = p->next;
        if (p->next != NULL)
            p->next = olc->next;
    }
    _gnmem_free(olc);
    return 0;
}

gn_error gnolu_set_lookup_callback(void *handle, void *callback, void *data)
{
    gn_error error;
    gn_olu_cfg cfg;

    memset(&cfg, 0, sizeof(cfg));
    if (handle == NULL)
        return OLUERR(GNERR_BADARG);
    cfg.callback = callback;
    cfg.callback_set = 1;
    cfg.callback_data = data;
    cfg.callback_data_set = 1;
    error = olu_set_cfg(handle, &cfg);
    if (error)
        return error;
    return 0;
}

gn_error gnolu_cancel_lookup(void *handle)
{
    return OLUERR(GNERR_NOTSUPPORTED);
}
