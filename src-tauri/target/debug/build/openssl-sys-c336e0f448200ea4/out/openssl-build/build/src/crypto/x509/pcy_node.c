#include <openssl/x509v3.h>
    if (tree->node_maximum > 0 && tree->node_count >= tree->node_maximum)
node_error:
    ossl_policy_node_free(node);
}
