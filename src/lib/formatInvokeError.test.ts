    expect(formatInvokeError("plain failure")).toBe("plain failure");
  });

    expect(formatInvokeError({ error: "from error" })).toBe("from error");

