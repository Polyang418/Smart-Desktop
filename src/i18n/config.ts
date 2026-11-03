const resources = {
const supported = new Set(Object.keys(resources));
const storedLng = readStoredUiLanguage();
const initialLng = storedLng && supported.has(storedLng) ? storedLng : "en";
  })
  .then(() => {
  });
export default i18n;
