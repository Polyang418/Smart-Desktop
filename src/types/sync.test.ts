      maxAutoDownloadMb: 500,
    expect(normalizeSyncSettings(text).debounce_ms).toBe(500);
