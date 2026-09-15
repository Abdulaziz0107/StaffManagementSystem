#pragma once
#include "ucDashboard.h"
#include "ucStaffList.h"
#include "ucAddNewStaff.h"
namespace StaffManagementSystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ Dashboard
	/// </summary>
	public ref class Dashboard : public System::Windows::Forms::Form
	{
	public:
		Dashboard(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~Dashboard()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ sidebar;
	protected:
	private: System::Windows::Forms::Panel^ header;













	private: System::Windows::Forms::Panel^ panelLogo;

	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::PictureBox^ picThemeToggle;
	private: System::Windows::Forms::Panel^ flowLayoutPanelMenu;
	private: System::Windows::Forms::Button^ addNewStaff;

	private: System::Windows::Forms::Button^ staffList;

	private: System::Windows::Forms::Button^ dashboardBtn;

	private: System::Windows::Forms::Button^ button4;




	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Panel^ mainPanel;



































	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Dashboard::typeid));
			this->sidebar = (gcnew System::Windows::Forms::Panel());
			this->flowLayoutPanelMenu = (gcnew System::Windows::Forms::Panel());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->addNewStaff = (gcnew System::Windows::Forms::Button());
			this->staffList = (gcnew System::Windows::Forms::Button());
			this->dashboardBtn = (gcnew System::Windows::Forms::Button());
			this->panelLogo = (gcnew System::Windows::Forms::Panel());
			this->picThemeToggle = (gcnew System::Windows::Forms::PictureBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->header = (gcnew System::Windows::Forms::Panel());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->sidebar->SuspendLayout();
			this->flowLayoutPanelMenu->SuspendLayout();
			this->panelLogo->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picThemeToggle))->BeginInit();
			this->header->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// sidebar
			// 
			this->sidebar->BackColor = System::Drawing::Color::MidnightBlue;
			this->sidebar->Controls->Add(this->flowLayoutPanelMenu);
			this->sidebar->Controls->Add(this->panelLogo);
			this->sidebar->Dock = System::Windows::Forms::DockStyle::Left;
			this->sidebar->Location = System::Drawing::Point(0, 0);
			this->sidebar->Name = L"sidebar";
			this->sidebar->Size = System::Drawing::Size(250, 673);
			this->sidebar->TabIndex = 0;
			// 
			// flowLayoutPanelMenu
			// 
			this->flowLayoutPanelMenu->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->flowLayoutPanelMenu->Controls->Add(this->button4);
			this->flowLayoutPanelMenu->Controls->Add(this->addNewStaff);
			this->flowLayoutPanelMenu->Controls->Add(this->staffList);
			this->flowLayoutPanelMenu->Controls->Add(this->dashboardBtn);
			this->flowLayoutPanelMenu->Dock = System::Windows::Forms::DockStyle::Fill;
			this->flowLayoutPanelMenu->Location = System::Drawing::Point(0, 80);
			this->flowLayoutPanelMenu->Name = L"flowLayoutPanelMenu";
			this->flowLayoutPanelMenu->Size = System::Drawing::Size(250, 593);
			this->flowLayoutPanelMenu->TabIndex = 1;
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::DimGray;
			this->button4->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button4->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->button4->FlatAppearance->BorderSize = 0;
			this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button4->ForeColor = System::Drawing::Color::White;
			this->button4->Location = System::Drawing::Point(0, 543);
			this->button4->Name = L"button4";
			this->button4->Padding = System::Windows::Forms::Padding(0, 0, 0, 5);
			this->button4->Size = System::Drawing::Size(250, 50);
			this->button4->TabIndex = 3;
			this->button4->Text = L"Tizimdan chiqish";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &Dashboard::button4_Click);
			// 
			// addNewStaff
			// 
			this->addNewStaff->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(59)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)));
			this->addNewStaff->Cursor = System::Windows::Forms::Cursors::Default;
			this->addNewStaff->FlatAppearance->BorderSize = 0;
			this->addNewStaff->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(96)),
				static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->addNewStaff->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->addNewStaff->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->addNewStaff->ForeColor = System::Drawing::Color::White;
			this->addNewStaff->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"addNewStaff.Image")));
			this->addNewStaff->Location = System::Drawing::Point(15, 195);
			this->addNewStaff->Name = L"addNewStaff";
			this->addNewStaff->Padding = System::Windows::Forms::Padding(3, 0, 0, 0);
			this->addNewStaff->Size = System::Drawing::Size(220, 50);
			this->addNewStaff->TabIndex = 2;
			this->addNewStaff->Text = L" Yangi xodim qo\'shish";
			this->addNewStaff->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->addNewStaff->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->addNewStaff->UseVisualStyleBackColor = false;
			this->addNewStaff->Click += gcnew System::EventHandler(this, &Dashboard::addNewStaff_Click);
			// 
			// staffList
			// 
			this->staffList->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(59)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)));
			this->staffList->Cursor = System::Windows::Forms::Cursors::Default;
			this->staffList->FlatAppearance->BorderSize = 0;
			this->staffList->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(96)),
				static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->staffList->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->staffList->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->staffList->ForeColor = System::Drawing::Color::White;
			this->staffList->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"staffList.Image")));
			this->staffList->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->staffList->Location = System::Drawing::Point(15, 115);
			this->staffList->Name = L"staffList";
			this->staffList->Padding = System::Windows::Forms::Padding(10, 0, 0, 0);
			this->staffList->Size = System::Drawing::Size(220, 50);
			this->staffList->TabIndex = 1;
			this->staffList->Text = L"  Xodimlar ro\'yxati";
			this->staffList->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->staffList->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->staffList->UseVisualStyleBackColor = false;
			this->staffList->Click += gcnew System::EventHandler(this, &Dashboard::staffList_Click);
			// 
			// dashboardBtn
			// 
			this->dashboardBtn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(59)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)));
			this->dashboardBtn->Cursor = System::Windows::Forms::Cursors::Default;
			this->dashboardBtn->FlatAppearance->BorderSize = 0;
			this->dashboardBtn->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(96)),
				static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->dashboardBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->dashboardBtn->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->dashboardBtn->ForeColor = System::Drawing::Color::White;
			this->dashboardBtn->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"dashboardBtn.Image")));
			this->dashboardBtn->Location = System::Drawing::Point(15, 35);
			this->dashboardBtn->Name = L"dashboardBtn";
			this->dashboardBtn->Padding = System::Windows::Forms::Padding(15, 0, 0, 0);
			this->dashboardBtn->Size = System::Drawing::Size(220, 50);
			this->dashboardBtn->TabIndex = 0;
			this->dashboardBtn->Text = L"  Dashboard";
			this->dashboardBtn->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->dashboardBtn->UseVisualStyleBackColor = false;
			this->dashboardBtn->Click += gcnew System::EventHandler(this, &Dashboard::dashboardBtn_Click);
			// 
			// panelLogo
			// 
			this->panelLogo->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->panelLogo->Controls->Add(this->picThemeToggle);
			this->panelLogo->Controls->Add(this->label7);
			this->panelLogo->Dock = System::Windows::Forms::DockStyle::Top;
			this->panelLogo->Location = System::Drawing::Point(0, 0);
			this->panelLogo->Name = L"panelLogo";
			this->panelLogo->Size = System::Drawing::Size(250, 80);
			this->panelLogo->TabIndex = 0;
			// 
			// picThemeToggle
			// 
			this->picThemeToggle->Cursor = System::Windows::Forms::Cursors::Default;
			this->picThemeToggle->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"picThemeToggle.Image")));
			this->picThemeToggle->Location = System::Drawing::Point(200, 25);
			this->picThemeToggle->Name = L"picThemeToggle";
			this->picThemeToggle->Size = System::Drawing::Size(30, 30);
			this->picThemeToggle->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->picThemeToggle->TabIndex = 1;
			this->picThemeToggle->TabStop = false;
			this->picThemeToggle->Click += gcnew System::EventHandler(this, &Dashboard::picThemeToggle_Click);
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->label7->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(209)), static_cast<System::Int32>(static_cast<System::Byte>(213)),
				static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->label7->Location = System::Drawing::Point(20, 25);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(151, 31);
			this->label7->TabIndex = 0;
			this->label7->Text = L"Admin panel";
			// 
			// header
			// 
			this->header->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->header->Controls->Add(this->pictureBox1);
			this->header->Controls->Add(this->label9);
			this->header->Controls->Add(this->label8);
			this->header->Dock = System::Windows::Forms::DockStyle::Top;
			this->header->Location = System::Drawing::Point(250, 0);
			this->header->Name = L"header";
			this->header->Size = System::Drawing::Size(1012, 60);
			this->header->TabIndex = 1;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(771, 18);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(28, 28);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 2;
			this->pictureBox1->TabStop = false;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->ForeColor = System::Drawing::Color::White;
			this->label9->Location = System::Drawing::Point(802, 18);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(72, 28);
			this->label9->TabIndex = 1;
			this->label9->Text = L"Admin";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->BackColor = System::Drawing::Color::Transparent;
			this->label8->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(209)), static_cast<System::Int32>(static_cast<System::Byte>(213)),
				static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->label8->Location = System::Drawing::Point(40, 16);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(293, 30);
			this->label8->TabIndex = 0;
			this->label8->Text = L"Xodimlar boshqaruvi tizimi";
			// 
			// mainPanel
			// 
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(250, 60);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1012, 613);
			this->mainPanel->TabIndex = 2;
			// 
			// Dashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1262, 673);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->header);
			this->Controls->Add(this->sidebar);
			this->Cursor = System::Windows::Forms::Cursors::Default;
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximumSize = System::Drawing::Size(1280, 720);
			this->MinimumSize = System::Drawing::Size(1280, 720);
			this->Name = L"Dashboard";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Dashboard";
			this->Load += gcnew System::EventHandler(this, &Dashboard::Dashboard_Load);
			this->sidebar->ResumeLayout(false);
			this->flowLayoutPanelMenu->ResumeLayout(false);
			this->panelLogo->ResumeLayout(false);
			this->panelLogo->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picThemeToggle))->EndInit();
			this->header->ResumeLayout(false);
			this->header->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
private: System::Void picThemeToggle_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void Dashboard_Load(System::Object^ sender, System::EventArgs^ e) {
	ucDashboard^ dashboard = gcnew ucDashboard();
	dashboard->Dock = DockStyle::Fill;
	mainPanel->Controls->Add(dashboard);
	dashboard->Text = "Dashboard";
}
private: System::Void dashboardBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	mainPanel->Controls->Clear();
	ucDashboard^ dashboard = gcnew ucDashboard();
	dashboard->Dock = DockStyle::Fill;
	mainPanel->Controls->Add(dashboard);
	dashboard->Text = "Dashboard";
	label8->Text = "Xodimlar boshqaruvi tizimi";
}
private: System::Void staffList_Click(System::Object^ sender, System::EventArgs^ e) {
	mainPanel->Controls->Clear();
	ucStaffList^ staffList = gcnew ucStaffList();
	staffList->Dock = DockStyle::Fill;
	mainPanel->Controls->Add(staffList);
	staffList->Text = "Xodimlar ro\'yxati";
	label8->Text = "Xodimlar ro\'yxati";
}
private: System::Void addNewStaff_Click(System::Object^ sender, System::EventArgs^ e) {
	mainPanel->Controls->Clear();
	ucAddNewStaff^ addNewStaff = gcnew ucAddNewStaff();
	addNewStaff->Dock = DockStyle::Fill;
	mainPanel->Controls->Add(addNewStaff);
	addNewStaff->Text = "Yangi xodim qo\'shish";
	label8->Text = "Yangi xodim qo\'shish";
}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	Application::Exit();
}
};
}
