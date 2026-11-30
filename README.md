# XSCPhyTVuPlugin

A ManiVault view for interactive visualization of a cross-species phylogenetic tree and associated species traits. It reads the custom `XSCTree` structure and can use `XSCTreeMeta` data to color or annotate the tree. Tree selections and related controls can be passed to connected scatterplot and comparison views.

## Data and interaction

The view reacts to changes in both tree and metadata datasets. The tree supplies branch/leaf structure and species identifiers; metadata supplies species-level trait values and field names. The chart is embedded in a Qt WebEngine widget and communicates selections and display options back to the ManiVault plugin. The tree and metadata datasets must use compatible leaf/species identifiers for trait mapping.

## Follow the implementation

- [`src/XSCPhyTVuPlugin.cpp`](src/XSCPhyTVuPlugin.cpp): loading, dataset events, action connections, and selection synchronization.
- [`src/ChartWidget.cpp`](src/ChartWidget.cpp): Qt/JavaScript communication bridge.
- [`src/ChartOptions.cpp`](src/ChartOptions.cpp): chart options.
- [`res/`](res/): bundled chart resources and JavaScript libraries.
- [`CMakeLists.txt`](CMakeLists.txt): Qt and tree dataset linkage.

## Build

Build with CMake 3.22+ in a ManiVault development environment with Qt 6 Widgets, WebEngineWidgets, and Concurrent; ManiVault Core, PointData, and ClusterData; and `XSCTreeData` plus `XSCTreeMetaData`. The target requests C++17. Set `MV_CSCTD_INSTALL_DIR` and `MV_CSCTMD_INSTALL_DIR`, or override `XSCTREEDATA_LINK_LIBRARY` and `XSCTREEMETADATA_LINK_LIBRARY`, if those plugins are installed elsewhere.

```powershell
cmake -S . -B build -DManiVault_INSTALL_DIR="C:/Path/To/ManiVault"
cmake --build build --config Release
```
