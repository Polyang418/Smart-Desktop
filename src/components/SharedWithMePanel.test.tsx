    it("shows the empty state", async () => {
      expect(screen.getByText("Page 1 of 3")).toBeInTheDocument();

      expect(authApiFetch).toHaveBeenCalledWith({ path: "/api/share/tok-b1/browser-handoff", method: "POST" });
      await renderPanel();
