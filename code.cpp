#include<iostream>
#include<cstring>
#include<cstdlib>
#include<fstream>
#include <iomanip>
using namespace std;

static int scount=0; //静态变量

class lianxir //类型名
{
private:
	char bianhao[20];   //编号
	char name[20];      //姓名
	char number[20];    //电话
	char age[20];       //年龄
	char adress[100];   //地址
public:

	lianxir() {};

	void set(char bh[20], char na[20],char ag[20],char nu[20],  char adr[100])
	{
		strcpy_s(bianhao, bh);
		strcpy_s(name, na);
		strcpy_s(age, ag);
		strcpy_s(number, nu);
		strcpy_s(adress, adr); //后续赋值功能
	};


	void setbianhao(char bh[20]) //后续赋值功能
	{
		strcpy_s(bianhao, bh);
	}
	void setname(char na[20])
	{
		strcpy_s(name, na);
	}
	void setnumber(char nu[20])
	{
		strcpy_s(number, nu);
	}
	void setage(char ag[20])
	{
		strcpy_s(age, ag);
	}
	void setadress(char adr[100])
	{
		strcpy_s(adress, adr);
	}
	char* getbianhao()
	{
		return bianhao;
	};
	char* getname()
	{
		return name;
	};
	char* getnumber()
	{
		return number;
	};
	char* getage()
	{
		return age;
	};
	char* getadress()
	{
		return adress;
	};
};

class person
{
	lianxir linkman[100];

public:
	void input();        //输入
	void output();       //显示
	void read();         //读取
	void save();         //保存
	void search1();      //查询（编号）
	void search2();      //查询（姓名）
	void change1();      //修改（编号）
	void change2();      //修改（姓名）
	void Delete1();      //删除（编号）
	void Delete2();      //删除（姓名）
	void sort1();        //排序（编号升序）
	void sort2();        //排序（编号降序）
};

//添加

void person::input()
{
	char name[20], number[20], bianhao[20], age[20], adress[100];
	int x;
	cout<<"请输入添加人数：";
	cin>>x;

	for (int i=0;i<x;i++)
	{
		system("cls");//清屏
		cout<<"----------------------------------------------"<<endl;
		cout<<"|              【联系人信息录入】            |"<<endl;
		cout<<"----------------------------------------------"<<endl;
		cout<<"请输入第"<<i+1<<"位联系人信息："<<endl;
		cout<<"编号:";cin>>bianhao;
		cout<<"姓名:";cin>>name;
		cout<<"年龄:";cin>>age;
		cout<<"号码:";cin>>number;
		cout<<"地址:";cin>>adress;
        linkman[scount].set(bianhao,name,age,number,adress);
		scount++;
	}
	cout<<"\n输入完成！"<<endl;
	cout<<"自动保存成功！"<<endl;
}

//显示
void person::output()
{
	cout<<"\n所有联系人信息如下："<<endl;
	cout<<" ---------------------------------------------------------------------------------------------- "<<endl;
	cout<<setw(11)<<setiosflags(ios::left)<<"|编号";
	cout<<setw(11)<<setiosflags(ios::left)<<"|姓名";
	cout<<setw(11)<<setiosflags(ios::left)<<"|年龄";
	cout<<setw(21)<<setiosflags(ios::left)<<"|电话";
	cout<<setw(41)<<setiosflags(ios::left)<<"|地址"<<"|"<<endl;

	for(int i=0;i<scount;i++)
	{
		cout<<"|----------------------------------------------------------------------------------------------|"<<endl;
		cout<<"|"<<setw(10)<<setiosflags(ios::left)<<linkman[i].getbianhao();
        cout<<"|"<<setw(10)<<setiosflags(ios::left)<<linkman[i].getname();
        cout<<"|"<<setw(10)<<setiosflags(ios::left)<<linkman[i].getage();
        cout<<"|"<<setw(20)<<setiosflags(ios::left)<<linkman[i].getnumber();
        cout<<"|"<<setw(40)<<setiosflags(ios::left)<<linkman[i].getadress()<<"|"<<endl;
	}
	cout << " ---------------------------------------------------------------------------------------------- " << endl;

}

//读入
void person::read()
{
	ifstream ifile;  //
	ifile.open("Datastorage.txt", ios::in | ios::binary);

	scount = 0;
	for(int i=0;!ifile.eof();i++)   //!ifile.eof() 判断是否读到文件结尾
	{
		ifile>>linkman[i].getbianhao();
		ifile>>linkman[i].getname();
		ifile>>linkman[i].getage();
		ifile>>linkman[i].getnumber();
		ifile>>linkman[i].getadress();
		scount++;
	}
	scount--;
	ifile.close();
}

//保存
void person::save()
{
	ofstream ofile;
	ofile.open("Datastorage.txt", ios::out | ios::binary);

	for(int i=0;i<scount;i++)
	{
		ofile<<linkman[i].getbianhao()<<endl;
		ofile<<linkman[i].getname()<<endl;
		ofile<<linkman[i].getage()<<endl;
		ofile<<linkman[i].getnumber()<<endl;
		ofile<<linkman[i].getadress()<<endl;
	}
	ofile.close();
}

//查询(按编号)
void person::search1()
{
	char bianhao1[20];
	char bianhao2[20];
	int q=0;

	cout<<"请输入要查询人编号:";
	cin>>bianhao1;

	for(int i=0;i<scount;i++)
	{
		strcpy_s(bianhao2,linkman[i].getbianhao());
		if(strcmp(bianhao1,bianhao2)==0)
		{
			q++;
			cout<<"\n查询信息如下："<<endl;
            cout<<" ---------------------------------------------------------------------------------------------- " << endl;
			cout<<setw(11)<<setiosflags(ios::left)<<"|编号";
			cout<<setw(11)<<setiosflags(ios::left)<<"|姓名";
			cout<<setw(11)<<setiosflags(ios::left)<<"|年龄";
			cout<<setw(21)<<setiosflags(ios::left)<<"|电话";
			cout<<setw(41)<<setiosflags(ios::left)<<"|地址"<<"|"<<endl;
			cout<<"|----------------------------------------------------------------------------------------------|" << endl;
			cout<<"|"<<setw(10)<<setiosflags(ios::left)<<linkman[i].getbianhao();
			cout<<"|"<<setw(10)<<setiosflags(ios::left)<<linkman[i].getname();
			cout<<"|"<<setw(10)<<setiosflags(ios::left)<<linkman[i].getage();
			cout<<"|"<<setw(20)<<setiosflags(ios::left)<<linkman[i].getnumber();
			cout<<"|"<<setw(40)<<setiosflags(ios::left)<<linkman[i].getadress()<<"|"<<endl;
			cout<<" ---------------------------------------------------------------------------------------------- " << endl;
		}
        if(q!=0)
        break;
	}
	if(q==0)
	{
		cout<<"未查询到相关信息！"<<endl;
	}
}

//查询(按姓名)
void person::search2()
{
	char name1[20];
	char name2[20];
	int q=0;

	cout<<"请输入要查询人姓名:";
	cin>>name1;

	for(int i=0;i<scount;i++)
	{
		strcpy_s(name2, linkman[i].getname());
		if(strcmp(name1, name2)==0)
		{
			q++;
			cout<<"\n查询信息如下：" << endl;
			cout<<" ---------------------------------------------------------------------------------------------- " << endl;
			cout<<setw(11)<<setiosflags(ios::left)<<"|编号";
			cout<<setw(11)<<setiosflags(ios::left)<<"|姓名";
			cout<<setw(11)<<setiosflags(ios::left)<<"|年龄";
			cout<<setw(21)<<setiosflags(ios::left)<<"|电话";
			cout<<setw(41)<<setiosflags(ios::left)<<"|地址"<<"|"<<endl;
			cout<<"|----------------------------------------------------------------------------------------------|" << endl;
			cout<<"|"<<setw(10)<<setiosflags(ios::left)<<linkman[i].getbianhao();
			cout<<"|"<<setw(10)<<setiosflags(ios::left)<<linkman[i].getname();
			cout<<"|"<<setw(10)<<setiosflags(ios::left)<<linkman[i].getage();
			cout<<"|"<<setw(20)<<setiosflags(ios::left)<<linkman[i].getnumber();
			cout<<"|"<<setw(40)<<setiosflags(ios::left)<<linkman[i].getadress()<<"|"<<endl;
			cout<<" ---------------------------------------------------------------------------------------------- " << endl;
		}
	}
	if(q==0)
	{
		cout<<"未查询到相关信息！"<<endl;
	}
}

//修改(按编号）
void person::change1()
{
	char bianhao[20];
	int x=0;
	char number[20],name[20],age[20],adress[100];
	int q=0;

	cout<<"请输入要修改人编号:";
	cin>>bianhao;
	for(int i=0;i<scount;i++)
	{
		if(strcmp(bianhao, linkman[i].getbianhao())==0)
		{
			x=i;
			q++;
		}
	}
	if(q==0)
	{
		cout<< "联系人不存在！"<<endl;
		return;
	}
	cout << "请输入姓名:";
	cin >> name;
	linkman[x].setname(name);
	cout << "请输入年龄:";
	cin >> age;
	linkman[x].setage(age);
	cout << "请输入电话:";
	cin >> number;
	linkman[x].setnumber(number);
	cout << "请输入地址:";
	cin >> adress;
	linkman[x].setadress(adress);
    cout << "修改成功!" << endl;
	output();
}

//修改(按姓名）
void person::change2()
{
	char name[20];
	int x = 0;
	char number[20], bianhao[20], age[20], adress[100];
	int q = 0;

	cout<<"请输入要修改人姓名:";
	cin>>name;
	for (int i=0;i<scount;i++)
	{
		if(strcmp(name, linkman[i].getname())==0)
		{
			x=i;
			q++;
		}
	}
	if(q==0)
	{
		cout<<"联系人不存在！"<<endl;
		return;
	}
	cout<<"请输入编号:";
	cin>>bianhao;
	linkman[x].setbianhao(bianhao);
	cout<<"请输入年龄:";
	cin>>age;
	linkman[x].setage(age);
	cout<<"请输入电话:";
	cin>>number;
	linkman[x].setnumber(number);
	cout<<"请输入地址:";
	cin>>adress;
	linkman[x].setadress(adress);

	cout<<"修改成功!"<<endl;
	output();
}

//按编号删除
void person::Delete1()
{
	char bianhao[20];  //
	char deletebianhao[20];
	cout<<"请输入要删除编号：";
	cin>>deletebianhao;
	int q=0;
	for (int i=0;i<scount;i++)
	{
		strcpy_s(bianhao, linkman[i].getbianhao());
		if (strcmp(bianhao, deletebianhao)==0)
		{
			q++;
			for (int m=i;m<scount;m++)
			{
				linkman[m]=linkman[m+1];//覆盖
			}
		}
	}
	if(q==0)
	{
		cout<<"未查询到相关信息，删除失败！"<<endl;
	}
	else
	{
		scount--;
		cout<<"删除成功！\n";
		output();
	}
}

//姓名删除
void person::Delete2()
{
	char name[20];
	char deletename[20];
	cout << "请输入要删除姓名：";
	cin >> deletename;
	int q = 0;
	for (int i = 0; i < scount; i++)
	{
		strcpy_s(name, linkman[i].getname());
		if (strcmp(name, deletename) == 0)
		{
			q++;
			for(int m=i;m<scount;m++)
			{
				linkman[m]=linkman[m+1];//覆盖
			}
		}
	}
	if(q==0)
	{
		cout<<"未查询到相关信息，删除失败！"<<endl;
	}
	else
	{
		scount--;
		cout<<"删除成功！\n";
		output();
	}
}

//排序(编号升序） 选择排序
void person::sort1()
{
	lianxir var;
	for (int i=0;i<scount;i++)
	{
		for (int j=i+1;j<scount;j++)
		{
			if (strcmp(linkman[j].getbianhao(), linkman[i].getbianhao())< 0) //linkman[j]<linkman[i]
			{
				var=linkman[i];
				linkman[i]=linkman[j];
				linkman[j]=var;
			}
		}
	}
	cout<<"升序排列操作完成！"<<endl;
	output();
}

//排序(编号降序）  选择排序
void person::sort2()
{
	lianxir var;
	for(int i=0;i<scount;i++)
	{
		for(int j=i+1;j<scount;j++)
		{
			if (strcmp(linkman[j].getbianhao(), linkman[i].getbianhao())>0)  //linkman[j]>linkman[i]
			{
				var=linkman[i];
				linkman[i]=linkman[j];
				linkman[j]=var;
			}
		}
	}
	cout<<"降序排列操作完成！"<<endl;
	output();
}

person p;

class Menu
{
public:
	void mainMenu();
	void selsectMenu();
	void inputMenu();
	void deleteMenu();
	void updateMenu();
	void sortMenu();
	void countMenu();
	void outputMenu();
	void exitMenu();
};

//主菜单
void Menu::mainMenu()
{
	system("cls");
	int choice;
	while (1)
	{
		cout<<" -------------------------------------------- "<<endl;
		cout<<"|              【通讯录管理系统】            |"<<endl;
		cout<<"|--------------------------------------------|"<<endl;
		cout<<"|   1.查询联系人信息      5.排序联系人信息   |"<<endl;
		cout<<"|   2.录入联系人信息      0.退出系统         |"<<endl;
		cout<<"|   3.删除联系人信息                         |"<<endl;
		cout<<"|   4.修改联系人信息                         |"<<endl;
		cout<<"|                                            |"<<endl;
		cout<<" -------------------------------------------- "<<endl;
		cout<<"请输入你的选择（0-5）：";
		cin>>choice;
		if(choice>5||choice<0)
		{
			cout<<"输入格式错误，请重新输入你的选择（0-5）：";
			cin>>choice;
		}
		switch (choice)
		{
		case 1:selsectMenu();
		break;//查询
		case 2:inputMenu();
		break;//录入
		case 3:deleteMenu();
		break;//删除
		case 4:updateMenu();
		break;//修改
		case 5:sortMenu();
		break;//排序
		case 0:exitMenu();
		break;//退出
		}
	}
}

//查询(主菜单)
void Menu::selsectMenu()
{
	system("cls");
	p.read();

	int choice;
	while (1)
	{
		cout<<"----------------------------------------------"<<endl;
		cout<<"|              【查询联系人信息】            |"<<endl;
		cout<<"|--------------------------------------------|"<<endl;
		cout<<"|     1.查询全部           3.按姓名查询      |"<<endl;
		cout<<"|     2.按编号查询         4.返回主菜单      |"<<endl;
		cout<<"----------------------------------------------"<<endl;
		cout<<"请输入你的选择（1-4）：";
		cin>>choice;
		if (choice>4||choice<=0)
		{
			cout<<"输入格式错误，请重新输入你的选择（1-4）：";
			cin>>choice;
		}
		switch (choice)
		{
		case 1:
			p.output();

			system("pause");
			system("cls");
			break;
		case 2:
			p.search1();//编号查询

			system("pause");
			system("cls");//清空屏幕
			break;
		case 3:
			p.search2();//姓名查询

			system("pause");
			system("cls");
			break;
		case 4: mainMenu();
		break;
		}
	}
}

//录入（主菜单）
void Menu::inputMenu()
{
	p.input();
	p.save();

	system("pause");
	system("cls");
}

//删除（主菜单）
void Menu::deleteMenu()
{
	system("cls");
	int choice;
	while (1)
	{
		cout<<"----------------------------------------------"<<endl;
		cout<<"|              【删除联系人信息】            |"<<endl;
		cout<<"|--------------------------------------------|"<<endl;
		cout<<"|                 1.按编号删除               |"<<endl;
		cout<<"|                 2.按姓名删除               |"<<endl;
		cout<<"|                 3.返回主菜单               |"<<endl;
		cout<<"----------------------------------------------"<<endl;
		cout<<"请输入你的选择（1-3）：";
		cin>>choice;
		if (choice>3||choice<=0)
		{
			cout<<"输入格式错误，请重新输入你的选择（1-3）：";
			cin>>choice;
		}

		switch (choice)
		{
		case 1:
			p.Delete1();//编号删除
			p.save();

			system("pause");
			system("cls");
			break;
		case 2:
			p.Delete2();//姓名删除
			p.save();

			system("pause");
			system("cls");
			break;
		case 3: mainMenu(); break;
		}
	}
}

//修改（主菜单）
void Menu::updateMenu()
{
	system("cls");
	int choice;
	while (1)
	{
		cout<<"----------------------------------------------"<<endl;
		cout<<"|              【修改联系人信息】            |"<<endl;
		cout<<"|--------------------------------------------|"<<endl;
		cout<<"|                 1.按编号修改               |"<<endl;
		cout<<"|                 2.按姓名修改               |"<<endl;
		cout<<"|                 3.返回主菜单               |"<<endl;
		cout<<"----------------------------------------------"<<endl;
		cout<<"请输入你的选择（1-3）：";
		cin>>choice;
		if (choice>3||choice<=0)
		{
			cout<<"输入格式错误，请重新输入你的选择（1-3）：";
			cin>>choice;
		}

		switch (choice)
		{
		case 1:
			p.change1();//编号修改
            p.save();
			system("pause");
			system("cls");
			break;
		case 2:
			p.change2();//姓名修改
            p.save();
			system("pause");
			system("cls");
			break;
		case 3: mainMenu();
		break;
		}
	}
}

//排序（主菜单）
void Menu::sortMenu()
{
	system("cls");
	int choice;
	while (1)
	{
		cout<<"----------------------------------------------"<<endl;
		cout<<"|              【排序联系人信息】            |"<<endl;
		cout<<"|--------------------------------------------|"<<endl;
		cout<<"|                 1.按编号升序               |"<<endl;
		cout<<"|                 2.按编号降序               |"<<endl;
		cout<<"|                 3.返回主菜单               |"<<endl;
		cout<<"|                                            |"<<endl;
		cout<<"----------------------------------------------"<<endl;
		cout<<"请输入你的选择（1-3）：";
		cin>>choice;
		if (choice>3||choice<=0)
		{
			cout<<"输入格式错误，请重新输入你的选择（1-3）：";
			cin>>choice;
		}

		switch (choice)
		{
		case 1:
			p.sort1();//编号升序
            p.save();
			system("pause");
			system("cls");
			break;
		case 2:
			p.sort2();//编号降序
            p.save();
			system("pause");
			system("cls");
			break;
		case 3:mainMenu();
		break;
		}
	}
}

//退出（主菜单）
void Menu::exitMenu()
{
	cout<<"欢迎下次使用！"<<endl;
	exit(0);
}

int main()
{
	Menu menu;
	menu.mainMenu();
	system("pause");
	return 0;
}
