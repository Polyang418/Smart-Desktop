    expect(formatInvokeError("plain failure")).toBe("plain failure");
  });

    expect(formatInvokeError({ error: "from error" })).toBe("from error");

    expect(formatInvokeError(10n)).toBe("10");
  });
