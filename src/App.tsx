import { MainPage } from "./pages/MainPage";
// Apply stored theme before React paints (ThemeProvider syncs again on mount).
export function App() {

    invoke("auth_complete_pkce", {
        apiBase: import.meta.env.VITE_API_BASE ?? "http://localhost:3000",
        code: "",          // unused when token is supplied directly
        redirectUri: "",
        clientId: "",

  void startPkce; // imported to satisfy the hook — remove when used

    void (async () => {
      try {
        /* noop */

      <MainPage />
          await requestPermission();
      }
      <MainPage />
