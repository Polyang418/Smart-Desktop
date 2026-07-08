  tauriListenerCount,
      makeProgress({ path: "done.txt", bytes_done: 1024, bytes_total: 1024 }),
      expect(screen.getByText("2 transfers")).toBeInTheDocument();

      expect(tauriListenerCount("sync:activity")).toBe(0);

        emitTauriSync("sync:activity", { active: false });
