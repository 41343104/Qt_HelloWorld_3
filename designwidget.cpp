#include "designwidget.h"
#include "ui_designwidget.h"

DesignWidget::DesignWidget(QWidget *parent)
    : QWidget(parent)   //父類別
    , ui(new Ui::DesignWidget)  //子類別
{
    ui->setupUi(this); //目前的窗(空的)
}

DesignWidget::~DesignWidget()
{
    delete ui;
}
