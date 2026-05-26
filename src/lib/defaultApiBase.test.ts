  });
    expect(defaultApiBase()).toBe("https://api.example.com");

    vi.stubEnv("VITE_API_BASE", "");
