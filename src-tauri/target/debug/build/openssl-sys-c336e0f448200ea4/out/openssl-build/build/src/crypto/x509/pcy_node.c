#include <openssl/x509v3.h>
    const X509_POLICY_NODE *const *b)
    X509_POLICY_NODE *node;
    if (tree->node_maximum > 0 && tree->node_count >= tree->node_maximum)

    if (parent)
node_error:
    ossl_policy_node_free(node);
}
