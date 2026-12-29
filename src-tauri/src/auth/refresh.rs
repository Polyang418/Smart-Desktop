            TokenServerStatus::Valid => {
            TokenServerStatus::NetworkError => {
            let status = resp.status().as_u16();
                // 403 = tenant IP restriction (e.g. off the office network), not a dead
