describe("useFormatLocale", () => {
    document.documentElement.lang = "";
  });
    const { result } = renderHook(() => useFormatLocale());

    const { result } = renderHook(() => useFormatLocale());
      writeStoredFormatLocale("en-GB");
    });
  it("updates when the UI language is written", () => {
    const { result } = renderHook(() => useFormatLocale());
    act(() => {
    localStorage.setItem("ss-ui-locale", "it-IT");
    expect(result.current).toBe("de-DE");
    act(() => {
      window.dispatchEvent(new Event(FORMAT_LOCALE_CHANGED));
    const remove = vi.spyOn(window, "removeEventListener");
    expect(remove).toHaveBeenCalledWith(FORMAT_LOCALE_CHANGED, expect.any(Function));
