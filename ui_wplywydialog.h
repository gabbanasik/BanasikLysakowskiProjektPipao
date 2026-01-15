/********************************************************************************
** Form generated from reading UI file 'wplywydialog.ui'
**
** Created by: Qt User Interface Compiler version 6.3.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WPLYWYDIALOG_H
#define UI_WPLYWYDIALOG_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_WplywyDialog
{
public:
    QVBoxLayout *mainLayout;
    QHBoxLayout *headerLayout;
    QPushButton *wsteczWP;
    QLabel *label;
    QSpacerItem *headerSpacer;
    QGridLayout *formGridLayout;
    QLabel *label_4;
    QHBoxLayout *amountLayout;
    QLineEdit *kwotaWP;
    QLabel *label_2;
    QLabel *label_5;
    QDateEdit *dataWP;
    QLabel *label_6;
    QLineEdit *opisWP;
    QLabel *label_3;
    QSpacerItem *mainVerticalSpacer;
    QPushButton *dodajWP;

    void setupUi(QDialog *WplywyDialog)
    {
        if (WplywyDialog->objectName().isEmpty())
            WplywyDialog->setObjectName(QString::fromUtf8("WplywyDialog"));
        WplywyDialog->resize(500, 450);
        mainLayout = new QVBoxLayout(WplywyDialog);
        mainLayout->setSpacing(20);
        mainLayout->setObjectName(QString::fromUtf8("mainLayout"));
        mainLayout->setContentsMargins(30, 20, 30, 30);
        headerLayout = new QHBoxLayout();
        headerLayout->setObjectName(QString::fromUtf8("headerLayout"));
        wsteczWP = new QPushButton(WplywyDialog);
        wsteczWP->setObjectName(QString::fromUtf8("wsteczWP"));
        wsteczWP->setMaximumSize(QSize(40, 16777215));

        headerLayout->addWidget(wsteczWP);

        label = new QLabel(WplywyDialog);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setPointSize(16);
        font.setBold(true);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);

        headerLayout->addWidget(label);

        headerSpacer = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        headerLayout->addItem(headerSpacer);


        mainLayout->addLayout(headerLayout);

        formGridLayout = new QGridLayout();
        formGridLayout->setObjectName(QString::fromUtf8("formGridLayout"));
        formGridLayout->setHorizontalSpacing(10);
        formGridLayout->setVerticalSpacing(15);
        label_4 = new QLabel(WplywyDialog);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        QFont font1;
        font1.setBold(true);
        label_4->setFont(font1);

        formGridLayout->addWidget(label_4, 0, 0, 1, 1);

        amountLayout = new QHBoxLayout();
        amountLayout->setObjectName(QString::fromUtf8("amountLayout"));
        kwotaWP = new QLineEdit(WplywyDialog);
        kwotaWP->setObjectName(QString::fromUtf8("kwotaWP"));

        amountLayout->addWidget(kwotaWP);

        label_2 = new QLabel(WplywyDialog);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        amountLayout->addWidget(label_2);


        formGridLayout->addLayout(amountLayout, 0, 1, 1, 1);

        label_5 = new QLabel(WplywyDialog);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setFont(font1);

        formGridLayout->addWidget(label_5, 1, 0, 1, 1);

        dataWP = new QDateEdit(WplywyDialog);
        dataWP->setObjectName(QString::fromUtf8("dataWP"));
        dataWP->setCalendarPopup(true);
        dataWP->setDate(QDate(2025, 12, 20));

        formGridLayout->addWidget(dataWP, 1, 1, 1, 1);

        label_6 = new QLabel(WplywyDialog);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setFont(font1);

        formGridLayout->addWidget(label_6, 2, 0, 1, 1);

        opisWP = new QLineEdit(WplywyDialog);
        opisWP->setObjectName(QString::fromUtf8("opisWP"));

        formGridLayout->addWidget(opisWP, 2, 1, 1, 1);


        mainLayout->addLayout(formGridLayout);

        label_3 = new QLabel(WplywyDialog);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setPixmap(QPixmap(QString::fromUtf8(":/income.png")));

        mainLayout->addWidget(label_3);

        mainVerticalSpacer = new QSpacerItem(0, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        mainLayout->addItem(mainVerticalSpacer);

        dodajWP = new QPushButton(WplywyDialog);
        dodajWP->setObjectName(QString::fromUtf8("dodajWP"));
        dodajWP->setMinimumSize(QSize(0, 45));
        dodajWP->setFont(font1);

        mainLayout->addWidget(dodajWP);


        retranslateUi(WplywyDialog);
        QObject::connect(wsteczWP, &QPushButton::clicked, WplywyDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(WplywyDialog);
    } // setupUi

    void retranslateUi(QDialog *WplywyDialog)
    {
        WplywyDialog->setWindowTitle(QCoreApplication::translate("WplywyDialog", "Nowy Wp\305\202yw", nullptr));
        wsteczWP->setText(QCoreApplication::translate("WplywyDialog", "\342\206\220", nullptr));
        label->setText(QCoreApplication::translate("WplywyDialog", "DODAJ NOWY WP\305\201YW", nullptr));
        label_4->setText(QCoreApplication::translate("WplywyDialog", "Kwota:", nullptr));
        kwotaWP->setPlaceholderText(QCoreApplication::translate("WplywyDialog", "0.00", nullptr));
        label_2->setText(QCoreApplication::translate("WplywyDialog", "z\305\202", nullptr));
        label_5->setText(QCoreApplication::translate("WplywyDialog", "Data:", nullptr));
        label_6->setText(QCoreApplication::translate("WplywyDialog", "Opis:", nullptr));
        opisWP->setPlaceholderText(QCoreApplication::translate("WplywyDialog", "np. Wynagrodzenie", nullptr));
        label_3->setText(QString());
        dodajWP->setText(QCoreApplication::translate("WplywyDialog", "DODAJ WP\305\201YW", nullptr));
    } // retranslateUi

};

namespace Ui {
    class WplywyDialog: public Ui_WplywyDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WPLYWYDIALOG_H
