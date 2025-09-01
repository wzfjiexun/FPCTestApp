/********************************************************************************
** Form generated from reading UI file 'FPCTestApp.ui'
**
** Created by: Qt User Interface Compiler version 5.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FPCTESTAPP_H
#define UI_FPCTESTAPP_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FPCTestAppClass
{
public:
    QWidget *centralWidget;
    QWidget *widget;
    QPushButton *pushButton_Start;
    QPushButton *pushButton_Set;
    QPushButton *pushButton_Exit;
    QStackedWidget *stackedWidget;
    QWidget *Run;
    QPushButton *pushButton;
    QWidget *Setting;
    QTabWidget *tabWidget;
    QWidget *tab_ProcessImage;
    QFrame *frame_control;
    QWidget *tab_NetWork;
    QComboBox *comboBox;
    QLabel *label;
    QPushButton *pushButton_Open;
    QPushButton *pushButton_Sanp;
    QPushButton *pushButton_Grab;
    QPushButton *pushButton_Save;
    QPushButton *pushButton_ZoomImage;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *FPCTestAppClass)
    {
        if (FPCTestAppClass->objectName().isEmpty())
            FPCTestAppClass->setObjectName(QStringLiteral("FPCTestAppClass"));
        FPCTestAppClass->resize(1931, 1577);
        centralWidget = new QWidget(FPCTestAppClass);
        centralWidget->setObjectName(QStringLiteral("centralWidget"));
        widget = new QWidget(centralWidget);
        widget->setObjectName(QStringLiteral("widget"));
        widget->setGeometry(QRect(1580, 10, 331, 1461));
        widget->setStyleSheet(QLatin1String("background-color: rgb(45, 45, 48);\n"
""));
        pushButton_Start = new QPushButton(widget);
        pushButton_Start->setObjectName(QStringLiteral("pushButton_Start"));
        pushButton_Start->setGeometry(QRect(60, 60, 151, 121));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(14);
        pushButton_Start->setFont(font);
        pushButton_Start->setStyleSheet(QStringLiteral(""));
        pushButton_Set = new QPushButton(widget);
        pushButton_Set->setObjectName(QStringLiteral("pushButton_Set"));
        pushButton_Set->setGeometry(QRect(70, 300, 151, 121));
        pushButton_Set->setFont(font);
        pushButton_Set->setFocusPolicy(Qt::StrongFocus);
        pushButton_Set->setStyleSheet(QStringLiteral("background-color: rgb(62, 62, 62);"));
        pushButton_Exit = new QPushButton(widget);
        pushButton_Exit->setObjectName(QStringLiteral("pushButton_Exit"));
        pushButton_Exit->setGeometry(QRect(70, 560, 151, 121));
        pushButton_Exit->setFont(font);
        pushButton_Exit->setStyleSheet(QStringLiteral("background-color: rgb(62, 62, 62);"));
        stackedWidget = new QStackedWidget(centralWidget);
        stackedWidget->setObjectName(QStringLiteral("stackedWidget"));
        stackedWidget->setGeometry(QRect(130, 10, 1531, 1451));
        stackedWidget->setStyleSheet(QStringLiteral("background-color: rgb(62, 62, 62);"));
        Run = new QWidget();
        Run->setObjectName(QStringLiteral("Run"));
        pushButton = new QPushButton(Run);
        pushButton->setObjectName(QStringLiteral("pushButton"));
        pushButton->setGeometry(QRect(520, 340, 150, 46));
        stackedWidget->addWidget(Run);
        Setting = new QWidget();
        Setting->setObjectName(QStringLiteral("Setting"));
        tabWidget = new QTabWidget(Setting);
        tabWidget->setObjectName(QStringLiteral("tabWidget"));
        tabWidget->setGeometry(QRect(10, 50, 751, 1071));
        tabWidget->setMinimumSize(QSize(0, 0));
        tabWidget->setStyleSheet(QStringLiteral("font: 12pt \"AcadEref\";"));
        tabWidget->setIconSize(QSize(50, 50));
        tab_ProcessImage = new QWidget();
        tab_ProcessImage->setObjectName(QStringLiteral("tab_ProcessImage"));
        frame_control = new QFrame(tab_ProcessImage);
        frame_control->setObjectName(QStringLiteral("frame_control"));
        frame_control->setGeometry(QRect(50, 30, 671, 981));
        frame_control->setFrameShape(QFrame::StyledPanel);
        frame_control->setFrameShadow(QFrame::Raised);
        tabWidget->addTab(tab_ProcessImage, QString());
        tab_NetWork = new QWidget();
        tab_NetWork->setObjectName(QStringLiteral("tab_NetWork"));
        tabWidget->addTab(tab_NetWork, QString());
        comboBox = new QComboBox(Setting);
        comboBox->setObjectName(QStringLiteral("comboBox"));
        comboBox->setGeometry(QRect(960, 30, 141, 51));
        label = new QLabel(Setting);
        label->setObjectName(QStringLiteral("label"));
        label->setGeometry(QRect(860, 30, 99, 41));
        QFont font1;
        font1.setPointSize(12);
        label->setFont(font1);
        pushButton_Open = new QPushButton(Setting);
        pushButton_Open->setObjectName(QStringLiteral("pushButton_Open"));
        pushButton_Open->setGeometry(QRect(780, 100, 81, 31));
        QFont font2;
        font2.setFamily(QStringLiteral("Microsoft YaHei"));
        font2.setPointSize(12);
        pushButton_Open->setFont(font2);
        pushButton_Open->setStyleSheet(QStringLiteral("QPushButton { color: white; }"));
        pushButton_Sanp = new QPushButton(Setting);
        pushButton_Sanp->setObjectName(QStringLiteral("pushButton_Sanp"));
        pushButton_Sanp->setGeometry(QRect(940, 100, 81, 31));
        QPalette palette;
        QBrush brush(QColor(255, 255, 255, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::WindowText, brush);
        QBrush brush1(QColor(62, 62, 62, 255));
        brush1.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Button, brush1);
        palette.setBrush(QPalette::Active, QPalette::Text, brush);
        palette.setBrush(QPalette::Active, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Active, QPalette::Base, brush1);
        palette.setBrush(QPalette::Active, QPalette::Window, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Text, brush);
        palette.setBrush(QPalette::Inactive, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Base, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Text, brush);
        palette.setBrush(QPalette::Disabled, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        pushButton_Sanp->setPalette(palette);
        pushButton_Sanp->setFont(font2);
        pushButton_Sanp->setStyleSheet(QStringLiteral("QPushButton { color: white; }"));
        pushButton_Grab = new QPushButton(Setting);
        pushButton_Grab->setObjectName(QStringLiteral("pushButton_Grab"));
        pushButton_Grab->setGeometry(QRect(1100, 100, 81, 31));
        QPalette palette1;
        palette1.setBrush(QPalette::Active, QPalette::WindowText, brush);
        palette1.setBrush(QPalette::Active, QPalette::Button, brush1);
        palette1.setBrush(QPalette::Active, QPalette::Text, brush);
        palette1.setBrush(QPalette::Active, QPalette::ButtonText, brush);
        palette1.setBrush(QPalette::Active, QPalette::Base, brush1);
        palette1.setBrush(QPalette::Active, QPalette::Window, brush1);
        palette1.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        palette1.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette1.setBrush(QPalette::Inactive, QPalette::Text, brush);
        palette1.setBrush(QPalette::Inactive, QPalette::ButtonText, brush);
        palette1.setBrush(QPalette::Inactive, QPalette::Base, brush1);
        palette1.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette1.setBrush(QPalette::Disabled, QPalette::WindowText, brush);
        palette1.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette1.setBrush(QPalette::Disabled, QPalette::Text, brush);
        palette1.setBrush(QPalette::Disabled, QPalette::ButtonText, brush);
        palette1.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette1.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        pushButton_Grab->setPalette(palette1);
        pushButton_Grab->setFont(font2);
        pushButton_Grab->setStyleSheet(QStringLiteral("QPushButton { color: white; }"));
        pushButton_Save = new QPushButton(Setting);
        pushButton_Save->setObjectName(QStringLiteral("pushButton_Save"));
        pushButton_Save->setGeometry(QRect(1270, 100, 81, 31));
        QPalette palette2;
        palette2.setBrush(QPalette::Active, QPalette::WindowText, brush);
        palette2.setBrush(QPalette::Active, QPalette::Button, brush1);
        palette2.setBrush(QPalette::Active, QPalette::Text, brush);
        palette2.setBrush(QPalette::Active, QPalette::ButtonText, brush);
        palette2.setBrush(QPalette::Active, QPalette::Base, brush1);
        palette2.setBrush(QPalette::Active, QPalette::Window, brush1);
        palette2.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        palette2.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette2.setBrush(QPalette::Inactive, QPalette::Text, brush);
        palette2.setBrush(QPalette::Inactive, QPalette::ButtonText, brush);
        palette2.setBrush(QPalette::Inactive, QPalette::Base, brush1);
        palette2.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette2.setBrush(QPalette::Disabled, QPalette::WindowText, brush);
        palette2.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette2.setBrush(QPalette::Disabled, QPalette::Text, brush);
        palette2.setBrush(QPalette::Disabled, QPalette::ButtonText, brush);
        palette2.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette2.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        pushButton_Save->setPalette(palette2);
        pushButton_Save->setFont(font2);
        pushButton_Save->setStyleSheet(QStringLiteral("QPushButton { color: white; }"));
        pushButton_ZoomImage = new QPushButton(Setting);
        pushButton_ZoomImage->setObjectName(QStringLiteral("pushButton_ZoomImage"));
        pushButton_ZoomImage->setGeometry(QRect(1420, 100, 81, 31));
        QPalette palette3;
        palette3.setBrush(QPalette::Active, QPalette::WindowText, brush);
        palette3.setBrush(QPalette::Active, QPalette::Button, brush1);
        palette3.setBrush(QPalette::Active, QPalette::Text, brush);
        palette3.setBrush(QPalette::Active, QPalette::ButtonText, brush);
        palette3.setBrush(QPalette::Active, QPalette::Base, brush1);
        palette3.setBrush(QPalette::Active, QPalette::Window, brush1);
        palette3.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        palette3.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette3.setBrush(QPalette::Inactive, QPalette::Text, brush);
        palette3.setBrush(QPalette::Inactive, QPalette::ButtonText, brush);
        palette3.setBrush(QPalette::Inactive, QPalette::Base, brush1);
        palette3.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette3.setBrush(QPalette::Disabled, QPalette::WindowText, brush);
        palette3.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette3.setBrush(QPalette::Disabled, QPalette::Text, brush);
        palette3.setBrush(QPalette::Disabled, QPalette::ButtonText, brush);
        palette3.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette3.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        pushButton_ZoomImage->setPalette(palette3);
        pushButton_ZoomImage->setFont(font2);
        pushButton_ZoomImage->setStyleSheet(QStringLiteral("QPushButton { color: white; }"));
        stackedWidget->addWidget(Setting);
        FPCTestAppClass->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(FPCTestAppClass);
        menuBar->setObjectName(QStringLiteral("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 1931, 37));
        FPCTestAppClass->setMenuBar(menuBar);
        mainToolBar = new QToolBar(FPCTestAppClass);
        mainToolBar->setObjectName(QStringLiteral("mainToolBar"));
        FPCTestAppClass->addToolBar(Qt::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(FPCTestAppClass);
        statusBar->setObjectName(QStringLiteral("statusBar"));
        FPCTestAppClass->setStatusBar(statusBar);

        retranslateUi(FPCTestAppClass);

        stackedWidget->setCurrentIndex(1);
        tabWidget->setCurrentIndex(0);
        comboBox->setCurrentIndex(-1);


        QMetaObject::connectSlotsByName(FPCTestAppClass);
    } // setupUi

    void retranslateUi(QMainWindow *FPCTestAppClass)
    {
        FPCTestAppClass->setWindowTitle(QApplication::translate("FPCTestAppClass", "FPCTestApp", Q_NULLPTR));
        pushButton_Start->setText(QApplication::translate("FPCTestAppClass", "\345\220\257\345\212\250", Q_NULLPTR));
        pushButton_Set->setText(QApplication::translate("FPCTestAppClass", "\350\256\276\347\275\256", Q_NULLPTR));
        pushButton_Exit->setText(QApplication::translate("FPCTestAppClass", "\351\200\200\345\207\272", Q_NULLPTR));
        pushButton->setText(QApplication::translate("FPCTestAppClass", "PushButton", Q_NULLPTR));
        tabWidget->setTabText(tabWidget->indexOf(tab_ProcessImage), QApplication::translate("FPCTestAppClass", "\347\256\227\346\263\225\350\256\276\347\275\256", Q_NULLPTR));
        tabWidget->setTabText(tabWidget->indexOf(tab_NetWork), QApplication::translate("FPCTestAppClass", "\351\200\232\350\256\257\350\256\276\347\275\256", Q_NULLPTR));
        comboBox->setCurrentText(QString());
        label->setText(QApplication::translate("FPCTestAppClass", "\345\267\245\344\275\215\347\274\226\345\217\267", Q_NULLPTR));
        pushButton_Open->setText(QApplication::translate("FPCTestAppClass", "\346\211\223\345\274\200", Q_NULLPTR));
        pushButton_Sanp->setText(QApplication::translate("FPCTestAppClass", "\346\213\215\347\205\247", Q_NULLPTR));
        pushButton_Grab->setText(QApplication::translate("FPCTestAppClass", "\350\247\206\351\242\221", Q_NULLPTR));
        pushButton_Save->setText(QApplication::translate("FPCTestAppClass", "\344\277\235\345\255\230", Q_NULLPTR));
        pushButton_ZoomImage->setText(QApplication::translate("FPCTestAppClass", "\351\200\202\345\272\224\347\252\227\345\217\243", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class FPCTestAppClass: public Ui_FPCTestAppClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FPCTESTAPP_H
