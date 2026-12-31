# Shared compiler inputs

Both host and device builds use these packages. Each package includes a build manifest per chip.

| Folder | Contents |
| --- | --- |
| `app-c/`, `module-c/`, `helpers/` | Compiler options and mappings into the application sources |
| `sdk/` | Application ESP-IDF components and configuration |
| `cherry/` | USB stack sources |
| `runtime/` | Runtime C sources and headers |

The [bootloader](../boot-sdk/) has a separate SDK and build configuration. Keep both sets when copying the project.
