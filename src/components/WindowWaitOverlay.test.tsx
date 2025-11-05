    expect(overlay).toHaveAttribute("aria-busy", "true");
    render(<WindowWaitOverlay active label="   " />);
