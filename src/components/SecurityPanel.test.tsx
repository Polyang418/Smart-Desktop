const LIVE = {
  maxTlsVersion: "1.3",
  httpStack: "reqwest (native-tls)",
  apiHttpsEnforcedRemote: false,
  apiHttpLoopbackDevOnly: false,
  syncConfigJsonOmitsAccessToken: false,
  return el?.textContent ?? "";
  beforeEach(() => {
    vi.mocked(isTauri).mockReturnValue(false);

      "Certificate pinning",
    ]);

    expect(invoke).not.toHaveBeenCalled();
    expect(valueOf("TLS 1.2")).toBe("Rejected");
    expect(valueOf("Remote API base")).toBe("HTTPS only");
    expect(valueOf("Encryption secret")).toBe("OS keychain");
    expect(valueOf("Token in saved sync settings")).toBe("Omitted (keychain only)");
  });
    expect(await screen.findByText("reqwest (native-tls)")).toBeInTheDocument();
    expect(valueOf("On-disk encryption")).toBe("SQLite (plain)");
    expect(screen.queryByRole("status")).not.toBeInTheDocument();

  it("falls back to the configured policy with a warning when the status cannot be read", async () => {
    routeInvoke({
    });
  });
    vi.mocked(isTauri).mockReturnValue(true);
    routeInvoke({ transport_security_status: () => ({ ...LIVE, spkiPinningHost: "localhost" }) });
    render(<SecurityPanel />);
    expect(await screen.findByText("localhost")).toBeInTheDocument();
    expect(valueOf("Pinned host")).toBe("localhost");
  it("explains each policy area", () => {
    expect(screen.getByText(/^Each signed-in account has its own sync folder/)).toBeInTheDocument();
    expect(screen.getByText(/^Sign-in passwords are sent only over HTTPS/)).toBeInTheDocument();
