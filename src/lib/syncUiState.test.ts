
  return {
    active_downloads: 0,
    upload_bps: 0,
    last_error: null,

  });
  it("is true with an active download", () => {
    expect(isSyncEngineWorking(partial)).toBe(false);

    expect(isSyncStarting(null, true, undefined)).toBe(true);

