

 * This flag loads the library with public symbols. Meaning: The exported
 * symbols of this library are public to all libraries loaded after this
 * being a bunch of defaults to add on if they're missing in the first.
int DSO_set_filename(DSO *dso, const char *filename);
 * The all-singing all-dancing load function, you normally pass NULL for the
 * reference count handling. Any flags passed in will be set in the

/* This function binds to a function inside a shared library. */
 * This function writes null-terminated pathname of DSO module containing
 * trailing zero] to accommodate pathname is returned. If 'addr' is NULL, then
/*
 * Like DSO_pathbyaddr() but instead returns a handle to the DSO for the symbol
/*
 * check if getnameinfo(3) is available at run-time without bothering about
