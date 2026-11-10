/** Re-renders when format locale or UI language changes (for `Intl` / dates). */

  useEffect(() => {
    window.addEventListener(FORMAT_LOCALE_CHANGED, sync);
