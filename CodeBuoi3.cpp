//Xây dựng menu 1 = Tính phí, 0 = Thoát. Khi chọn 1, nhập loại xe 1 = xe máy (5.000 đồng/giờ),
//2 = ô tô (15.000 đồng/giờ), cùng số giờ nguyên h từ 1 đến 24. Nếu h ≥ 8 thì giảm 10% trên
//tổng tiền. Menu không hợp lệ, loại xe không hợp lệ và h ngoài miền phải được thông báo; 
//không tính phí cho đầu vào sai

#include <iostream>
using namespace std;

int main()
{
    int TinhPhi, ChonLoaiXe, SoGio;
    float TongTien;
    cout<<"======================================"<<endl;
    cout<<"1. Tinh Phi\n";
    cout<<"2. Thoat\n";
    cout<<"======================================"<<endl;
    cout<<"Nhap lua chon: ";
    cin>>TinhPhi;
    switch(TinhPhi)
    {
        case 1:
            cout<<"======================================"<<endl;
            cout<<"1. Xe may\n";
            cout<<"2. O to\n";
            cout<<"======================================"<<endl;
            cout<<"Nhap Loai Xe: ";
            cin>>ChonLoaiXe;
            switch(ChonLoaiXe)
            {
                case 1:
                    cout<<"Nhap so gio: ";
                    cin>>SoGio;
                    if(SoGio < 1 || SoGio > 24)
                    {
                        cout<<"So gio khong hop le!";
                    }
                    else
                    {
                        TongTien = SoGio * 5000;
                        if(SoGio >= 8)
                        {
                            TongTien = TongTien * 0.9; 
                        }
                        cout<<"Tong tien phai tra: "<<TongTien<<" dong";
                    }
                    break;
                case 2:
                    cout<<"Nhap so gio: ";
                    cin>>SoGio;
                    if(SoGio < 1 || SoGio > 24)
                    {
                        cout<<"So gio khong hop le!";
                    }
                    else
                    {
                        TongTien = SoGio * 15000;
                        if(SoGio >= 8)
                        {
                            TongTien = TongTien * 0.9; 
                        }
                        cout<<"Tong tien phai tra: "<<TongTien<<" dong";
                    }
                    break;
                default:
                    cout<<"Loai xe khong hop le!";
            }
            break;
        case 2:
            cout<<"Thoat chuong trinh";
            exit(0);
            break;
        default:
            cout<<"Lua chon khong hop le!";
    }
}