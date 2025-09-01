#include "FPCTestApp.h"
#include "qwidget.h"


FPCTestApp::FPCTestApp(QWidget *parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
	//this->setWindowFlags(Qt::FramelessWindowHint);
	 ui.pushButton_Start->setStyleSheet("QPushButton{background-color:rbg(62,62,62)}");
	 //hover悬停时候背景蓝，字体白。
	 //按下时字体不变，背景（85，85，85灰）；
	 ui.pushButton_Start->setStyleSheet("QPushButton:hover{background-color:rgb(0,102,204);color:white;}""QPushButton:pressed{background-color:rgb(85, 85, 85)}");
	 ui.pushButton_Set->setStyleSheet("QPushButton{background-color:rgb(62,62,66);}" "QPushButton:hover{background-color:rgb(0,102,204); color: white;}" "QPushButton:pressed{background-color:rgb(85, 85, 85)}");
	 ui.pushButton_Exit->setStyleSheet("QPushButton{background-color:rgb(62,62,66);}" "QPushButton:hover{background-color:rgb(0,102,204); color: white;}" "QPushButton:pressed{background-color:rgb(85, 85, 85)}");




}


FPCTestApp::~FPCTestApp()
{}
