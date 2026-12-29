      syncFile("report.tmp", { status: "ignored" }),
    expect(invoke).not.toHaveBeenCalled();
