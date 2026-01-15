/********************************************************************************
** Form generated from reading UI file 'wydatkidialog.ui'
**
** Created by: Qt User Interface Compiler version 6.3.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WYDATKIDIALOG_H
#define UI_WYDATKIDIALOG_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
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

class Ui_WydatkiDialog
{
public:
    QVBoxLayout *mainLayout;
    QHBoxLayout *headerLayout;
    QPushButton *wsteczWY;
    QLabel *label;
    QHBoxLayout *contentLayout;
    QGridLayout *formLayout;
    QLabel *label_9;
    QHBoxLayout *kwotaEntryLayout;
    QLineEdit *kwotaWY;
    QLabel *label_10;
    QLabel *label_8;
    QComboBox *kategorieWY;
    QLabel *label_11;
    QDateEdit *dataWY;
    QLabel *label_12;
    QLineEdit *opisWY;
    QLabel *label_2;
    QSpacerItem *verticalSpacer;
    QPushButton *dodajWY;

    void setupUi(QDialog *WydatkiDialog)
    {
        if (WydatkiDialog->objectName().isEmpty())
            WydatkiDialog->setObjectName(QString::fromUtf8("WydatkiDialog"));
        WydatkiDialog->resize(550, 400);
        mainLayout = new QVBoxLayout(WydatkiDialog);
        mainLayout->setSpacing(20);
        mainLayout->setObjectName(QString::fromUtf8("mainLayout"));
        headerLayout = new QHBoxLayout();
        headerLayout->setObjectName(QString::fromUtf8("headerLayout"));
        wsteczWY = new QPushButton(WydatkiDialog);
        wsteczWY->setObjectName(QString::fromUtf8("wsteczWY"));
        wsteczWY->setMaximumSize(QSize(50, 16777215));

        headerLayout->addWidget(wsteczWY);

        label = new QLabel(WydatkiDialog);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setPointSize(14);
        font.setBold(true);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);

        headerLayout->addWidget(label);


        mainLayout->addLayout(headerLayout);

        contentLayout = new QHBoxLayout();
        contentLayout->setSpacing(20);
        contentLayout->setObjectName(QString::fromUtf8("contentLayout"));
        formLayout = new QGridLayout();
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        formLayout->setVerticalSpacing(15);
        label_9 = new QLabel(WydatkiDialog);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);

        formLayout->addWidget(label_9, 0, 0, 1, 1);

        kwotaEntryLayout = new QHBoxLayout();
        kwotaEntryLayout->setObjectName(QString::fromUtf8("kwotaEntryLayout"));
        kwotaWY = new QLineEdit(WydatkiDialog);
        kwotaWY->setObjectName(QString::fromUtf8("kwotaWY"));

        kwotaEntryLayout->addWidget(kwotaWY);

        label_10 = new QLabel(WydatkiDialog);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        kwotaEntryLayout->addWidget(label_10);


        formLayout->addLayout(kwotaEntryLayout, 0, 1, 1, 1);

        label_8 = new QLabel(WydatkiDialog);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        formLayout->addWidget(label_8, 1, 0, 1, 1);

        kategorieWY = new QComboBox(WydatkiDialog);
        kategorieWY->addItem(QString());
        kategorieWY->addItem(QString());
        kategorieWY->addItem(QString());
        kategorieWY->addItem(QString());
        kategorieWY->addItem(QString());
        kategorieWY->setObjectName(QString::fromUtf8("kategorieWY"));

        formLayout->addWidget(kategorieWY, 1, 1, 1, 1);

        label_11 = new QLabel(WydatkiDialog);
        label_11->setObjectName(QString::fromUtf8("label_11"));

        formLayout->addWidget(label_11, 2, 0, 1, 1);

        dataWY = new QDateEdit(WydatkiDialog);
        dataWY->setObjectName(QString::fromUtf8("dataWY"));
        dataWY->setCalendarPopup(true);
        dataWY->setDate(QDate(2025, 12, 20));

        formLayout->addWidget(dataWY, 2, 1, 1, 1);

        label_12 = new QLabel(WydatkiDialog);
        label_12->setObjectName(QString::fromUtf8("label_12"));

        formLayout->addWidget(label_12, 3, 0, 1, 1);

        opisWY = new QLineEdit(WydatkiDialog);
        opisWY->setObjectName(QString::fromUtf8("opisWY"));

        formLayout->addWidget(opisWY, 3, 1, 1, 1);


        contentLayout->addLayout(formLayout);

        label_2 = new QLabel(WydatkiDialog);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(80, 80));
        label_2->setPixmap(QPixmap(QString::fromUtf8(":/expenses.png")));
        label_2->setScaledContents(true);
        label_2->setAlignment(Qt::AlignCenter);

        contentLayout->addWidget(label_2);

        contentLayout->setStretch(0, 3);
        contentLayout->setStretch(1, 1);

        mainLayout->addLayout(contentLayout);

        verticalSpacer = new QSpacerItem(0, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        mainLayout->addItem(verticalSpacer);

        dodajWY = new QPushButton(WydatkiDialog);
        dodajWY->setObjectName(QString::fromUtf8("dodajWY"));
        dodajWY->setMinimumSize(QSize(0, 45));
        dodajWY->setStyleSheet(QString::fromUtf8("font-weight: bold; background-color: #e74c3c; color: white; border-radius: 5px;"));

        mainLayout->addWidget(dodajWY);

        mainLayout->setStretch(0, 1);
        mainLayout->setStretch(1, 2);
        mainLayout->setStretch(2, 1);

        retranslateUi(WydatkiDialog);
        QObject::connect(wsteczWY, &QPushButton::clicked, WydatkiDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(WydatkiDialog);
    } // setupUi

    void retranslateUi(QDialog *WydatkiDialog)
    {
        WydatkiDialog->setWindowTitle(QCoreApplication::translate("WydatkiDialog", "Nowy Wydatek", nullptr));
        wsteczWY->setText(QCoreApplication::translate("WydatkiDialog", "\342\206\220", nullptr));
        label->setText(QCoreApplication::translate("WydatkiDialog", "DODAJ NOWY WYDATEK", nullptr));
        label_9->setText(QCoreApplication::translate("WydatkiDialog", "Kwota:", nullptr));
        kwotaWY->setPlaceholderText(QCoreApplication::translate("WydatkiDialog", "0.00", nullptr));
        label_10->setText(QCoreApplication::translate("WydatkiDialog", "z\305\202", nullptr));
        label_8->setText(QCoreApplication::translate("WydatkiDialog", "Kategoria:", nullptr));
        kategorieWY->setItemText(0, QCoreApplication::translate("WydatkiDialog", "\305\273ywno\305\233\304\207", nullptr));
        kategorieWY->setItemText(1, QCoreApplication::translate("WydatkiDialog", "Transport", nullptr));
        kategorieWY->setItemText(2, QCoreApplication::translate("WydatkiDialog", "Mieszkanie", nullptr));
        kategorieWY->setItemText(3, QCoreApplication::translate("WydatkiDialog", "Rozrywka", nullptr));
        kategorieWY->setItemText(4, QCoreApplication::translate("WydatkiDialog", "Inne", nullptr));

        label_11->setText(QCoreApplication::translate("WydatkiDialog", "Data:", nullptr));
        label_12->setText(QCoreApplication::translate("WydatkiDialog", "Opis:", nullptr));
        opisWY->setPlaceholderText(QCoreApplication::translate("WydatkiDialog", "np. zakupy", nullptr));
        label_2->setText(QString());
        dodajWY->setText(QCoreApplication::translate("WydatkiDialog", "DODAJ WYDATEK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class WydatkiDialog: public Ui_WydatkiDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WYDATKIDIALOG_H
