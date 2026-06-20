  ),
    userInitials: "JD",
    expect(screen.getByTestId("company-switcher")).toBeInTheDocument();
    expect(props.onThemeChange).toHaveBeenCalledWith("light");
