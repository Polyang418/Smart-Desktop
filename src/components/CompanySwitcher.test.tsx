    await userEvent.click(screen.getByRole("button", { name: "Acme" }));
    await waitFor(() => expect(switchTenant).toHaveBeenCalledWith("tenant-3"));
