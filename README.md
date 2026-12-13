# XSC Phylogenetic Tree View Plugin

Displays cross-species phylogenetic trees, metadata, and trait information in ManiVault Studio. The view supports tree and metadata datasets from the XSCTreeData and XSCTreeMetaData plugins and coordinates leaf selection with compatible views.

## Build

Build this plugin from the ManiVault Studio source workspace with its declared ManiVault, Qt, XSCTreeData, and XSCTreeMetaData dependencies installed.

```powershell
cmake -S source -B build
cmake --build build --target XSCPhyTVuPlugin --config Release
```

## Species identifiers

Species identifiers used for matching remain in snake_case. The tree view displays these identifiers as readable labels with spaces, and species icon filenames use the canonical identifiers.

C++ source indentation is configured by [`.editorconfig`](src/.editorconfig).

## License

This project is distributed under the GNU Lesser General Public License, version 3. See [LICENSE](LICENSE).
