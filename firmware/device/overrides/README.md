# Device application code

Add ordinary C files here when you want to replace a flash function. Give each implementation the original function name and ABI. Check [the names](../app/exports.json) and [function index](../app/functions.csv) first. Use static functions for private helpers. Keep initialized lookup tables const. Existing RAM addresses and the heap remain available.

[Build instructions and example](../../README.md)
