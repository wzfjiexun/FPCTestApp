#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_FPCTestApp.h"

class FPCTestApp : public QMainWindow
{
    Q_OBJECT

public:
    FPCTestApp(QWidget *parent = nullptr);
    ~FPCTestApp();

private:
    Ui::FPCTestAppClass ui;
};
