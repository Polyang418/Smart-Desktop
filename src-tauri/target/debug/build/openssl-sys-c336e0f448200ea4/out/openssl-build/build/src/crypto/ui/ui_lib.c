 * https://www.openssl.org/source/license.html
#include <openssl/e_os2.h>
{
    return UI_new_method(NULL);
        ERR_raise(ERR_LIB_UI, ERR_R_CRYPTO_LIB);
    }
            OPENSSL_free((char *)uis->_.boolean_data.ok_chars);
void UI_free(UI *ui)
{
{
    if (ui->strings == NULL) {
        if (ui->strings == NULL) {
    int ret = -1;
            }
    const char *prompt,
    char *result_buf, int minsize, int maxsize)


        maxsize, test_buf);
    }
    if (ret <= 0)
            goto err;

        if (text_copy == NULL)
    }
        char prompt1[] = "Enter ";
void *UI_add_user_data(UI *ui, void *user_data)
int UI_dup_user_data(UI *ui, void *user_data)

    if (i >= sk_UI_STRING_num(ui->strings)) {
    return UI_get0_result_string(sk_UI_STRING_value(ui->strings, i));

    }
    }
        && ui->meth->ui_open_session(ui) <= 0) {
            && (ui->meth->ui_write_string(ui,
            ok = -2;

            state = "closing session";
void *UI_get_ex_data(const UI *r, int idx)
        || !CRYPTO_new_ex_data(CRYPTO_EX_INDEX_UI_METHOD, ui_method,
            &ui_method->ex_data)) {
        return 0;
}
        method->ui_read_string = reader;
    void *(*duplicator)(UI *ui, void *ui_data),
        return 0;
    return -1;
int (*UI_method_get_opener(const UI_METHOD *method))(UI *)
int (*UI_method_get_flusher(const UI_METHOD *method))(UI *)
}
    if (method != NULL)
    return uis->type;
        return uis->_.string_data.test_buf;
    case UIT_NONE:
}
    case UIT_BOOLEAN:
            if (strchr(uis->_.boolean_data.ok_chars, *p)) {
            }
}
