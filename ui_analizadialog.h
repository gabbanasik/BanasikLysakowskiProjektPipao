/********************************************************************************
** Form generated from reading UI file 'analizadialog.ui'
**
** Created by: Qt User Interface Compiler version 6.3.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ANALIZADIALOG_H
#define UI_ANALIZADIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AnalizaDialog
{
public:
    QVBoxLayout *mainVerticalLayout;
    QHBoxLayout *topLayout;
    QPushButton *wsteczBtnA;
    QLabel *titleLabel;
    QSpacerItem *horizontalSpacer;
    QGridLayout *chartsGrid;
    QWidget *widgetKwartal;
    QWidget *widgetMiesiac;
    QWidget *widget;
    QWidget *widget_2;

    void setupUi(QDialog *AnalizaDialog)
    {
        if (AnalizaDialog->objectName().isEmpty())
            AnalizaDialog->setObjectName(QString::fromUtf8("AnalizaDialog"));
        AnalizaDialog->resize(1000, 700);
        mainVerticalLayout = new QVBoxLayout(AnalizaDialog);
        mainVerticalLayout->setSpacing(15);
        mainVerticalLayout->setObjectName(QString::fromUtf8("mainVerticalLayout"));
        mainVerticalLayout->setContentsMargins(20, 20, 20, 20);
        topLayout = new QHBoxLayout();
        topLayout->setObjectName(QString::fromUtf8("topLayout"));
        wsteczBtnA = new QPushButton(AnalizaDialog);
        wsteczBtnA->setObjectName(QString::fromUtf8("wsteczBtnA"));
        wsteczBtnA->setMaximumSize(QSize(80, 16777215));

        topLayout->addWidget(wsteczBtnA);

        titleLabel = new QLabel(AnalizaDialog);
        titleLabel->setObjectName(QString::fromUtf8("titleLabel"));
        QFont font;
        font.setPointSize(16);
        font.setBold(true);
        titleLabel->setFont(font);
        titleLabel->setAlignment(Qt::AlignCenter);

        topLayout->addWidget(titleLabel);

        horizontalSpacer = new QSpacerItem(80, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        topLayout->addItem(horizontalSpacer);


        mainVerticalLayout->addLayout(topLayout);

        chartsGrid = new QGridLayout();
        chartsGrid->setSpacing(20);
        chartsGrid->setObjectName(QString::fromUtf8("chartsGrid"));
        widgetKwartal = new QWidget(AnalizaDialog);
        widgetKwartal->setObjectName(QString::fromUtf8("widgetKwartal"));
        widgetKwartal->setStyleSheet(QString::fromUtf8("background-color: #ffffff; border: 1px solid #dcdcdc; border-radius: 10px;"));

        chartsGrid->addWidget(widgetKwartal, 0, 0, 1, 1);

        widgetMiesiac = new QWidget(AnalizaDialog);
        widgetMiesiac->setObjectName(QString::fromUtf8("widgetMiesiac"));
        widgetMiesiac->setStyleSheet(QString::fromUtf8("background-color: #ffffff; border: 1px solid #dcdcdc; border-radius: 10px;"));

        chartsGrid->addWidget(widgetMiesiac, 0, 1, 1, 1);

        widget = new QWidget(AnalizaDialog);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setStyleSheet(QString::fromUtf8("background-color: #ffffff; border: 1px solid #dcdcdc; border-radius: 10px;"));

        chartsGrid->addWidget(widget, 1, 0, 1, 1);

        widget_2 = new QWidget(AnalizaDialog);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setStyleSheet(QString::fromUtf8("background-color: #ffffff; border: 1px solid #dcdcdc; border-radius: 10px;"));

        chartsGrid->addWidget(widget_2, 1, 1, 1, 1);


        mainVerticalLayout->addLayout(chartsGrid);


        retranslateUi(AnalizaDialog);
        QObject::connect(wsteczBtnA, &QPushButton::clicked, AnalizaDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(AnalizaDialog);
    } // setupUi

    void retranslateUi(QDialog *AnalizaDialog)
    {
        AnalizaDialog->setWindowTitle(QCoreApplication::translate("AnalizaDialog", "Analiza Finansowa", nullptr));
        wsteczBtnA->setText(QCoreApplication::translate("AnalizaDialog", "\342\206\220 ", nullptr));
        titleLabel->setText(QCoreApplication::translate("AnalizaDialog", "ANALIZA BUD\305\273ETU", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AnalizaDialog: public Ui_AnalizaDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ANALIZADIALOG_H
