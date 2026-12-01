#pragma once

#include <string>

#include <QVariantMap>
#include <Dataset.h>
#include <ViewPlugin.h>
#include <XSCTreeData/XSCTreeData.h>
#include <XSCTreeMetaData/XSCTreeMetaData.h>
#include <actions/HorizontalToolbarAction.h>
#include <widgets/DropWidget.h>

#include "ChartOptions.h"
#include "ChartWidget.h"

/** ManiVault view that renders an XSCTree and its optional metadata. */
class XSCPhyTVuPlugin : public mv::plugin::ViewPlugin
{
    Q_OBJECT

public:
    XSCPhyTVuPlugin(const mv::plugin::PluginFactory* factory);
    ~XSCPhyTVuPlugin() override = default;

    /** Set up the chart page, toolbar, and dataset drop target. */
    void init() override;

    /** Load the reference tree and start or refresh the chart. */
    void loadData(const mv::Dataset<XSCTree>& dataset);

    // ViewPlugin state is persisted by the host application.
    void fromVariantMap(const QVariantMap& variantMap) override;
    QVariantMap toVariantMap() const override;

public slots:
    ChartWidget& getChartWidget() { return _chartWidget; }
    ChartOptions& getChartOptions() { return _chartOptions; }
    mv::Dataset<XSCTree>& getReferenceTreeDataset() { return _referenceTree; }
    mv::Dataset<XSCTreeMeta>& getMetaInfoDataset() { return _metaInfo; }
    bool getInitialLoadCompleteflag() { return _initialLoadComplete; }
    void setInitialLoadCompleteflag(int initialLoadComplete) { _initialLoadComplete = initialLoadComplete; }
    void triggerChartJS();
    void triggerInitialChart();
    void ShowDataDropOptions();

private:
    void removeSelectionFromScatterplot(std::string clusterName);
    void addSelectionToScatterplot(std::string clusterName);
    void passScatterplotLeafPointSelection(std::string selectedSpecies);
    void alterColorMirrorForRank(std::string selectedSpecies);
    void alterColorMap(std::string selectedSpecies);

    ChartWidget _chartWidget;
    ChartOptions _chartOptions;
    mv::gui::HorizontalToolbarAction _toolbarAction;
    mv::gui::DropWidget* _dropWidget = nullptr;
    mv::Dataset<XSCTree> _referenceTree;
    mv::Dataset<XSCTreeMeta> _metaInfo;
    bool _initialLoadComplete = false;
};

/** Creates XSCPhyTVu view instances and advertises their supported data type. */
class XSCPhyTVuPluginFactory : public mv::plugin::ViewPluginFactory
{
    Q_OBJECT
    Q_INTERFACES(mv::plugin::ViewPluginFactory mv::plugin::PluginFactory)
    Q_PLUGIN_METADATA(IID "nl.BioVault.XSCPhyTVuPlugin" FILE "XSCPhyTVuPlugin.json")

public:
    XSCPhyTVuPluginFactory();
    ~XSCPhyTVuPluginFactory() override = default;

    mv::plugin::ViewPlugin* produce() override;
    mv::DataTypes supportedDataTypes() const override;
    mv::gui::PluginTriggerActions getPluginTriggerActions(const mv::Datasets& datasets) const override;
};
