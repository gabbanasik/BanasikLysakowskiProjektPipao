/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.3.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout_main;
    QLabel *label_portfel_lewy;
    QVBoxLayout *mainVerticalLayout;
    QSpacerItem *verticalSpacer_top;
    QLabel *label;
    QSpacerItem *verticalSpacer_mid1;
    QLabel *labelBilans;
    QSpacerItem *verticalSpacer_mid2;
    QPushButton *wplywyBtn;
    QPushButton *wydatkiBtn;
    QPushButton *analizaBtn;
    QSpacerItem *verticalSpacer_bottom;
    QLabel *label_portfel_prawy;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(900, 600);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        MainWindow->setMinimumSize(QSize(0, 0));
        MainWindow->setMaximumSize(QSize(16777215, 16777215));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        horizontalLayout_main = new QHBoxLayout(centralwidget);
        horizontalLayout_main->setObjectName(QString::fromUtf8("horizontalLayout_main"));
        label_portfel_lewy = new QLabel(centralwidget);
        label_portfel_lewy->setObjectName(QString::fromUtf8("label_portfel_lewy"));
        sizePolicy.setHeightForWidth(label_portfel_lewy->sizePolicy().hasHeightForWidth());
        label_portfel_lewy->setSizePolicy(sizePolicy);
        label_portfel_lewy->setMinimumSize(QSize(0, 0));
        label_portfel_lewy->setMaximumSize(QSize(400, 400));
        label_portfel_lewy->setPixmap(QPixmap(QString::fromUtf8(":/portfel.png")));
        label_portfel_lewy->setScaledContents(true);
        label_portfel_lewy->setAlignment(Qt::AlignCenter);

        horizontalLayout_main->addWidget(label_portfel_lewy);

        mainVerticalLayout = new QVBoxLayout();
        mainVerticalLayout->setSpacing(15);
        mainVerticalLayout->setObjectName(QString::fromUtf8("mainVerticalLayout"));
        verticalSpacer_top = new QSpacerItem(0, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        mainVerticalLayout->addItem(verticalSpacer_top);

        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setPointSize(28);
        font.setBold(true);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);

        mainVerticalLayout->addWidget(label);

        verticalSpacer_mid1 = new QSpacerItem(20, 20, QSizePolicy::Minimum, QSizePolicy::Fixed);

        mainVerticalLayout->addItem(verticalSpacer_mid1);

        labelBilans = new QLabel(centralwidget);
        labelBilans->setObjectName(QString::fromUtf8("labelBilans"));
        labelBilans->setMinimumSize(QSize(300, 80));
        QFont font1;
        font1.setPointSize(20);
        font1.setBold(true);
        labelBilans->setFont(font1);
        labelBilans->setStyleSheet(QString::fromUtf8("border: 2px solid #bdc3c7; border-radius: 10px; background-color: #f8f9fa; padding: 10px;"));
        labelBilans->setAlignment(Qt::AlignCenter);

        mainVerticalLayout->addWidget(labelBilans);

        verticalSpacer_mid2 = new QSpacerItem(20, 30, QSizePolicy::Minimum, QSizePolicy::Fixed);

        mainVerticalLayout->addItem(verticalSpacer_mid2);

        wplywyBtn = new QPushButton(centralwidget);
        wplywyBtn->setObjectName(QString::fromUtf8("wplywyBtn"));
        wplywyBtn->setMinimumSize(QSize(300, 50));

        mainVerticalLayout->addWidget(wplywyBtn);

        wydatkiBtn = new QPushButton(centralwidget);
        wydatkiBtn->setObjectName(QString::fromUtf8("wydatkiBtn"));
        wydatkiBtn->setMinimumSize(QSize(300, 50));

        mainVerticalLayout->addWidget(wydatkiBtn);

        analizaBtn = new QPushButton(centralwidget);
        analizaBtn->setObjectName(QString::fromUtf8("analizaBtn"));
        analizaBtn->setMinimumSize(QSize(300, 50));

        mainVerticalLayout->addWidget(analizaBtn);

        verticalSpacer_bottom = new QSpacerItem(0, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        mainVerticalLayout->addItem(verticalSpacer_bottom);


        horizontalLayout_main->addLayout(mainVerticalLayout);

        label_portfel_prawy = new QLabel(centralwidget);
        label_portfel_prawy->setObjectName(QString::fromUtf8("label_portfel_prawy"));
        sizePolicy.setHeightForWidth(label_portfel_prawy->sizePolicy().hasHeightForWidth());
        label_portfel_prawy->setSizePolicy(sizePolicy);
        label_portfel_prawy->setMinimumSize(QSize(0, 0));
        label_portfel_prawy->setMaximumSize(QSize(400, 400));
        label_portfel_prawy->setPixmap(QPixmap(QString::fromUtf8(":/portfel.png")));
        label_portfel_prawy->setScaledContents(true);
        label_portfel_prawy->setAlignment(Qt::AlignCenter);

        horizontalLayout_main->addWidget(label_portfel_prawy);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 900, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Bud\305\274et Domowy", nullptr));
        label_portfel_lewy->setText(QString());
        label->setText(QCoreApplication::translate("MainWindow", "BUD\305\273ET DOMOWY", nullptr));
        labelBilans->setText(QCoreApplication::translate("MainWindow", "0.00 z\305\202", nullptr));
        wplywyBtn->setText(QCoreApplication::translate("MainWindow", "WP\305\201YWY", nullptr));
        wydatkiBtn->setText(QCoreApplication::translate("MainWindow", "WYDATKI", nullptr));
        analizaBtn->setText(QCoreApplication::translate("MainWindow", "ANALIZA", nullptr));
        label_portfel_prawy->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
