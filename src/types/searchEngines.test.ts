import type { SearchV2Response } from "./searchV2";
  return { query: "q", total: 0, semantic_enabled: false, results: [], ...extra };
  it("always returns metadata, fulltext and semantic in that order", () => {
    expect(engines.map((e) => e.role)).toEqual(["metadata", "fulltext", "semantic"]);
  it("uses safe defaults when nothing is known", () => {
    const [metadata, fulltext, semantic] = searchEnginesFromResponse(null);
      backend: "Tantivy",
      active: true,
    });
    expect(fulltext.backend).toBe("Tantivy");
  });

    )[2];
    expect(semantic.active).toBe(false);
  it("falls back to semantic_enabled when the status has no semantic field", () => {
    const [metadata, fulltext] = searchEnginesFromResponse(
    const [metadata, fulltext, semantic] = searchEnginesFromResponse(
  });
    const fulltext = searchEnginesFromResponse(null, { quickwit: true })[1];
      role: "fulltext",

  it("shows Tantivy content as an active, non-pending content engine", () => {
    const fulltext = searchEnginesFromResponse(null, { tantivy_content: true })[1];
    expect(fulltext.pendingHint).toBeUndefined();
    expect(searchEnginesFromResponse(null, { fulltext: false, quickwit: true })[1].active).toBe(false);

    expect(searchEnginesFromResponse(null, { metadata_hot_ram: true })[0].detail).toBe("Hot RAM");
});
  it.each(["related", "Related", "RELATED"])("is true for %s", (matchType) => {
