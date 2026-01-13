        .ok_or_else(|| AuthError::Token("Token must be a JWT (SmartShare access token)".into()))?;
