#ifndef PACKETWIDGET_H
#define PACKETWIDGET_H

#include <QWidget>
#include <QTreeWidgetItem>
#include "packetparser.h"
#include <QDebug>
namespace Ui {
class PacketWidget;
}

class PacketWidget : public QWidget {
    Q_OBJECT

public:
    explicit PacketWidget(QWidget *parent = nullptr);
    ~PacketWidget();

    void clear();
    void cleardetail();

public slots:
    void appendPacket(const PacketInfo &data);
    void onTableItemClicked(int row, int column);


private:
    Ui::PacketWidget *ui;
    QList<PacketInfo> m_packetList;
    QSet<QString> m_ipAddresses;
    void updateIpComboBox();//更新下拉框
    void buildDetailTree(const PacketInfo &info);
};

#endif // PACKETWIDGET_H
