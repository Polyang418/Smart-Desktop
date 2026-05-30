    expect(container).toBeEmptyDOMElement();
    expect(onRequestSignOut).toHaveBeenCalledWith("acc-2", "bob@example.com");
  });
