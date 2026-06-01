    let text = with_path_lock(&path, || String::from("opened"));
    assert_eq!(res, Err("open failed".to_string()));
