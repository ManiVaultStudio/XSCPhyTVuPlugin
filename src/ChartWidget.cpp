#include "ChartWidget.h"

ChartCommunicationObject::ChartCommunicationObject(ChartWidget* parent)
    :
    _parent(parent)
{

}



void ChartCommunicationObject::js_passSelectionSpecies1ToQt(QString data)
{
    _parent->js_passSelectionSpecies1ToQt(data.toStdString());
}


void ChartCommunicationObject::js_passSelectionSpecies2ToQt(QString data)
{
    _parent->js_passSelectionSpecies2ToQt(data.toStdString());
}

void ChartCommunicationObject::js_crossspeciesclusterSelection(QString data)
{
    _parent->js_crossspeciesclusterSelection(data.toStdString());
}


void ChartCommunicationObject::js_removeSelectionFromScatterplot(QVariant data)
{

    _parent->js_removeSelectionFromScatterplot(data.toString().toStdString());
}


void ChartCommunicationObject::js_addSelectionToScatterplot(QVariant data)
{

    _parent->js_addSelectionToScatterplot(data.toString().toStdString());
}
void ChartCommunicationObject::js_passScatterplotLeafPointSelectionToQt(QVariant data)
{

    _parent->js_passScatterplotLeafPointSelectionToQt(data.toString().toStdString());
}
void ChartCommunicationObject::js_alterColorMirrorForRankToQt(QVariant data)
{

    _parent->js_alterColorMirrorForRankToQt(data.toString().toStdString());
}
void ChartCommunicationObject::js_alterColorMapToQt(QVariant data)
{

    _parent->js_alterColorMapToQt(data.toString().toStdString());
}
ChartWidget::ChartWidget() :
    loaded(false)
{
    Q_INIT_RESOURCE(XSCPhyTVu_chart);
    _communicationObject = new ChartCommunicationObject(this);
    init(_communicationObject);
    setMinimumHeight(140);
}

void ChartWidget::setData(QString visDataContent)
{
    emit _communicationObject->qt_setData(visDataContent);
}

void ChartWidget::setRemoveSelectionFromJavascript(QString visDataContent)
{
    emit _communicationObject->qt_setRemoveSelectionFromJavascript(visDataContent);
}

void ChartWidget::updateSelectionColor(QString visColorContent)
{
    emit _communicationObject->qt_updateSelectionColor(visColorContent);
}
void ChartWidget::setTreeColorMap(QString visColorContent)
{
    emit _communicationObject->qt_setTreeColorMap(visColorContent);
}
void ChartWidget::setLeafSelectionFromQT(QString visColorContent)
{
    emit _communicationObject->qt_setLeafSelectionFromQT(visColorContent);
}
void ChartWidget::setLeafSelectionOneWayFromQT(QString visColorContent)
{
    emit _communicationObject->qt_setLeafSelectionOneWayFromQT(visColorContent);
}

void ChartWidget::setDisableTraitOptions(QString visColorContent)
{
    emit _communicationObject->qt_setDisableTraitOptions(visColorContent);
}
void ChartWidget::setTraitColor(QString visColorContent)
{
    emit _communicationObject->qt_setTraitColor(visColorContent);
}
void ChartWidget::setTraitString(QString visColorContent)
{
    emit _communicationObject->qt_setTraitString(visColorContent);
}
void ChartWidget::setTraitNumeric(QString visColorContent)
{
    emit _communicationObject->qt_setTraitNumeric(visColorContent);
}
void ChartWidget::setSpecies1(QString species1)
{

    emit _communicationObject->qt_setSpecies1(species1);
}

void ChartWidget::setSpecies2(QString species2)
{

    emit _communicationObject->qt_setSpecies2(species2);
}

void ChartWidget::setSelectedCrossspeciescluster(QString visDataContent)
{

    emit _communicationObject->qt_setSelectedCrossspeciescluster(visDataContent);
}


void ChartWidget::js_passSelectionSpecies1ToQt(std::string selectedIDs)
{
    emit passSelectionSpecies1ToQt(selectedIDs);
}


void ChartWidget::js_removeSelectionFromScatterplot(std::string selectedIDs)
{
    emit removeSelectionFromScatterplot(selectedIDs);
}

void ChartWidget::js_addSelectionToScatterplot(std::string selectedIDs)
{
    emit addSelectionToScatterplot(selectedIDs);
}
void ChartWidget::js_passScatterplotLeafPointSelectionToQt(std::string selectedIDs)
{
    emit passScatterplotLeafPointSelectionToQt(selectedIDs);
}
void ChartWidget::js_alterColorMirrorForRankToQt(std::string selectedIDs)
{
    emit alterColorMirrorForRankToQt(selectedIDs);
}
void ChartWidget::js_alterColorMapToQt(std::string selectedIDs)
{
    emit alterColorMapToQt(selectedIDs);
}
void ChartWidget::js_passSelectionSpecies2ToQt(std::string selectedIDs)
{
    emit passSelectionSpecies2ToQt(selectedIDs);
}

void ChartWidget::js_crossspeciesclusterSelection(std::string selectedIDs)
{
    emit crossspeciesclusterSelection(selectedIDs);
}

void ChartWidget::initWebPage()
{
    loaded = true;

    for (QString option : dataOptionBuffer) {
        emit _communicationObject->qt_addAvailableData(option);
    }
    dataOptionBuffer.clear();

    emit widgetInitialized();
}

void ChartWidget::addDataOption(const QString option)
{
    if (loaded)
        emit _communicationObject->qt_addAvailableData(option);
    else
        dataOptionBuffer.append(option);
}

