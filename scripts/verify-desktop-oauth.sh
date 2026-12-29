
API_BASE="${1:-http://localhost:3000}"
echo "1. GET /api/auth/oidc/desktop-config"
  exit 1

if ! echo "${CONFIG}" | grep -q '"client_id"'; then
  echo "FAIL: response missing client_id"
echo "2. GET /api/auth/oidc/desktop/authorize (expect 200 HTML sign-in page by default)"
  echo "WARN: response may be external redirect mode or old API build"
  echo "${HEADERS}" | head -3

