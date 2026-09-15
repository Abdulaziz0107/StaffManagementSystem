#pragma once

namespace StaffManagementSystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;
	// adding DataBase
	using namespace System::Data;
	using namespace System::Data::OleDb;

	/// <summary>
	/// —водка дл€ staffList
	/// </summary>
	public ref class staffList : public System::Windows::Forms::Form
	{
	public:
		staffList(void)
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
		~staffList()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ header;
	private: System::Windows::Forms::Panel^ Sidebar;
	protected:

	protected:

	private: System::Windows::Forms::Panel^ panelLogo;
	private: System::Windows::Forms::Panel^ mainPanel;


	private: System::Windows::Forms::Panel^ flowLayoutPanelMenu;
	private: System::Windows::Forms::Button^ addNewStaff;
	private: System::Windows::Forms::Button^ staff_List;


	private: System::Windows::Forms::Button^ dashboardBtn;
	private: System::Windows::Forms::PictureBox^ picThemeToggle;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ log_out;

	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::TextBox^ searchBox;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Button^ deleteBtn;
	private: System::Windows::Forms::Button^ editBtn;
	private: System::Windows::Forms::Label^ label4;




	protected:



	protected:

	protected:

















	protected:




	protected:



	protected:





	protected:



	protected:



	protected:

	protected:

	protected:




















	protected:

	protected:














	protected:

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(staffList::typeid));
			this->header = (gcnew System::Windows::Forms::Panel());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->Sidebar = (gcnew System::Windows::Forms::Panel());
			this->flowLayoutPanelMenu = (gcnew System::Windows::Forms::Panel());
			this->log_out = (gcnew System::Windows::Forms::Button());
			this->addNewStaff = (gcnew System::Windows::Forms::Button());
			this->staff_List = (gcnew System::Windows::Forms::Button());
			this->dashboardBtn = (gcnew System::Windows::Forms::Button());
			this->panelLogo = (gcnew System::Windows::Forms::Panel());
			this->picThemeToggle = (gcnew System::Windows::Forms::PictureBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->searchBox = (gcnew System::Windows::Forms::TextBox());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->editBtn = (gcnew System::Windows::Forms::Button());
			this->deleteBtn = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->header->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->Sidebar->SuspendLayout();
			this->flowLayoutPanelMenu->SuspendLayout();
			this->panelLogo->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picThemeToggle))->BeginInit();
			this->mainPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// header
			// 
			this->header->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->header->Controls->Add(this->label2);
			this->header->Controls->Add(this->label1);
			this->header->Controls->Add(this->pictureBox1);
			this->header->Dock = System::Windows::Forms::DockStyle::Top;
			this->header->Location = System::Drawing::Point(250, 0);
			this->header->Name = L"header";
			this->header->Size = System::Drawing::Size(1012, 60);
			this->header->TabIndex = 0;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 12, System::Drawing::FontStyle::Bold));
			this->label2->ForeColor = System::Drawing::Color::White;
			this->label2->Location = System::Drawing::Point(802, 18);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(72, 28);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Admin";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.2F, System::Drawing::FontStyle::Bold));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(209)), static_cast<System::Int32>(static_cast<System::Byte>(213)),
				static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->label1->Location = System::Drawing::Point(40, 16);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(190, 30);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Xodimlar ro\'yxati";
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(771, 18);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(28, 28);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 3;
			this->pictureBox1->TabStop = false;
			// 
			// Sidebar
			// 
			this->Sidebar->Controls->Add(this->flowLayoutPanelMenu);
			this->Sidebar->Controls->Add(this->panelLogo);
			this->Sidebar->Dock = System::Windows::Forms::DockStyle::Left;
			this->Sidebar->Location = System::Drawing::Point(0, 0);
			this->Sidebar->Name = L"Sidebar";
			this->Sidebar->Size = System::Drawing::Size(250, 673);
			this->Sidebar->TabIndex = 1;
			// 
			// flowLayoutPanelMenu
			// 
			this->flowLayoutPanelMenu->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->flowLayoutPanelMenu->Controls->Add(this->log_out);
			this->flowLayoutPanelMenu->Controls->Add(this->addNewStaff);
			this->flowLayoutPanelMenu->Controls->Add(this->staff_List);
			this->flowLayoutPanelMenu->Controls->Add(this->dashboardBtn);
			this->flowLayoutPanelMenu->Dock = System::Windows::Forms::DockStyle::Fill;
			this->flowLayoutPanelMenu->Location = System::Drawing::Point(0, 80);
			this->flowLayoutPanelMenu->Name = L"flowLayoutPanelMenu";
			this->flowLayoutPanelMenu->Size = System::Drawing::Size(250, 593);
			this->flowLayoutPanelMenu->TabIndex = 2;
			// 
			// log_out
			// 
			this->log_out->BackColor = System::Drawing::Color::DimGray;
			this->log_out->Cursor = System::Windows::Forms::Cursors::Hand;
			this->log_out->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->log_out->FlatAppearance->BorderSize = 0;
			this->log_out->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->log_out->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->log_out->ForeColor = System::Drawing::Color::White;
			this->log_out->Location = System::Drawing::Point(0, 543);
			this->log_out->Name = L"log_out";
			this->log_out->Padding = System::Windows::Forms::Padding(0, 0, 0, 5);
			this->log_out->Size = System::Drawing::Size(250, 50);
			this->log_out->TabIndex = 6;
			this->log_out->Text = L"Tizimdan chiqish";
			this->log_out->UseVisualStyleBackColor = false;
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
			this->addNewStaff->TabIndex = 5;
			this->addNewStaff->Text = L" Yangi xodim qo\'shish";
			this->addNewStaff->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->addNewStaff->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->addNewStaff->UseVisualStyleBackColor = false;
			// 
			// staff_List
			// 
			this->staff_List->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(59)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)));
			this->staff_List->Cursor = System::Windows::Forms::Cursors::Default;
			this->staff_List->FlatAppearance->BorderSize = 0;
			this->staff_List->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(96)),
				static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->staff_List->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->staff_List->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->staff_List->ForeColor = System::Drawing::Color::White;
			this->staff_List->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"staff_List.Image")));
			this->staff_List->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->staff_List->Location = System::Drawing::Point(15, 115);
			this->staff_List->Name = L"staff_List";
			this->staff_List->Padding = System::Windows::Forms::Padding(10, 0, 0, 0);
			this->staff_List->Size = System::Drawing::Size(220, 50);
			this->staff_List->TabIndex = 4;
			this->staff_List->Text = L"  Xodimlar ro\'yxati";
			this->staff_List->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->staff_List->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->staff_List->UseVisualStyleBackColor = false;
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
			this->dashboardBtn->TabIndex = 3;
			this->dashboardBtn->Text = L"  Dashboard";
			this->dashboardBtn->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->dashboardBtn->UseVisualStyleBackColor = false;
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
			this->panelLogo->TabIndex = 1;
			// 
			// picThemeToggle
			// 
			this->picThemeToggle->Cursor = System::Windows::Forms::Cursors::Default;
			this->picThemeToggle->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"picThemeToggle.Image")));
			this->picThemeToggle->Location = System::Drawing::Point(200, 25);
			this->picThemeToggle->Name = L"picThemeToggle";
			this->picThemeToggle->Size = System::Drawing::Size(30, 30);
			this->picThemeToggle->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->picThemeToggle->TabIndex = 3;
			this->picThemeToggle->TabStop = false;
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
			this->label7->TabIndex = 2;
			this->label7->Text = L"Admin panel";
			// 
			// mainPanel
			// 
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->mainPanel->Controls->Add(this->label4);
			this->mainPanel->Controls->Add(this->deleteBtn);
			this->mainPanel->Controls->Add(this->editBtn);
			this->mainPanel->Controls->Add(this->label3);
			this->mainPanel->Controls->Add(this->searchBox);
			this->mainPanel->Controls->Add(this->dataGridView1);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(250, 60);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1012, 613);
			this->mainPanel->TabIndex = 2;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::White;
			this->label3->Location = System::Drawing::Point(115, 19);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(100, 31);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Qidiruv:";
			// 
			// searchBox
			// 
			this->searchBox->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->searchBox->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->searchBox->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->searchBox->ForeColor = System::Drawing::Color::White;
			this->searchBox->Location = System::Drawing::Point(69, 58);
			this->searchBox->Name = L"searchBox";
			this->searchBox->Size = System::Drawing::Size(192, 34);
			this->searchBox->TabIndex = 1;
			this->searchBox->TextChanged += gcnew System::EventHandler(this, &staffList::searchBox_TextChanged_1);
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->AllowUserToDeleteRows = false;
			this->dataGridView1->AllowUserToResizeColumns = false;
			this->dataGridView1->AllowUserToResizeRows = false;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(26, 100);
			this->dataGridView1->MultiSelect = false;
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->ReadOnly = true;
			this->dataGridView1->RowHeadersVisible = false;
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(960, 485);
			this->dataGridView1->TabIndex = 0;
			// 
			// editBtn
			// 
			this->editBtn->BackColor = System::Drawing::Color::Gold;
			this->editBtn->Cursor = System::Windows::Forms::Cursors::Hand;
			this->editBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->editBtn->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->editBtn->ForeColor = System::Drawing::Color::White;
			this->editBtn->Location = System::Drawing::Point(772, 31);
			this->editBtn->Name = L"editBtn";
			this->editBtn->Size = System::Drawing::Size(100, 34);
			this->editBtn->TabIndex = 3;
			this->editBtn->Text = L"Tahrirlash";
			this->editBtn->UseVisualStyleBackColor = false;
			// 
			// deleteBtn
			// 
			this->deleteBtn->BackColor = System::Drawing::Color::Red;
			this->deleteBtn->Cursor = System::Windows::Forms::Cursors::Hand;
			this->deleteBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->deleteBtn->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->deleteBtn->ForeColor = System::Drawing::Color::White;
			this->deleteBtn->Location = System::Drawing::Point(878, 31);
			this->deleteBtn->Name = L"deleteBtn";
			this->deleteBtn->Size = System::Drawing::Size(100, 34);
			this->deleteBtn->TabIndex = 4;
			this->deleteBtn->Text = L"O\'chirish";
			this->deleteBtn->UseVisualStyleBackColor = false;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::White;
			this->label4->Location = System::Drawing::Point(446, 33);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(320, 28);
			this->label4->TabIndex = 5;
			this->label4->Text = L"Xodim ma\'lumotlari ustida ishlash";
			// 
			// staffList
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1262, 673);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->header);
			this->Controls->Add(this->Sidebar);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximumSize = System::Drawing::Size(1280, 720);
			this->MinimumSize = System::Drawing::Size(1280, 720);
			this->Name = L"staffList";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"staffList";
			this->Load += gcnew System::EventHandler(this, &staffList::staffList_Load);
			this->header->ResumeLayout(false);
			this->header->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->Sidebar->ResumeLayout(false);
			this->flowLayoutPanelMenu->ResumeLayout(false);
			this->panelLogo->ResumeLayout(false);
			this->panelLogo->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picThemeToggle))->EndInit();
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
private: System::Void staffList_Load(System::Object^ sender, System::EventArgs^ e) {
	// Ulanish kodi
	String^ connString = "Provider=Microsoft.ACE.OLEDB.12.0;Data Source=Database5.accdb";
	OleDbConnection^ conn = gcnew OleDbConnection(connString);
	OleDbDataAdapter^ adapter = gcnew OleDbDataAdapter("SELECT * FROM Employees", conn);
	DataTable^ dt = gcnew DataTable();
	adapter->Fill(dt);
	dataGridView1->DataSource = dt;
	dataGridView1->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
	dataGridView1->Columns[0]->AutoSizeMode = DataGridViewAutoSizeColumnMode::AllCells;
	for (int i = 1; i < dataGridView1->ColumnCount; i++) {
		dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
	}
	dataGridView1->AutoSizeRowsMode = DataGridViewAutoSizeRowsMode::AllCells;
	dataGridView1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
		static_cast<System::Byte>(204)));

	dataGridView1->AllowUserToAddRows = false;
	dataGridView1->BackgroundColor = Color::MidnightBlue;
	dataGridView1->BackgroundColor = System::Drawing::Color::MidnightBlue;
	dataGridView1->DefaultCellStyle->BackColor = Color::DarkSlateBlue;
	dataGridView1->AlternatingRowsDefaultCellStyle->BackColor = Color::MidnightBlue;
	dataGridView1->DefaultCellStyle->ForeColor = Color::White;
	dataGridView1->EnableHeadersVisualStyles = false;
	dataGridView1->ColumnHeadersDefaultCellStyle->BackColor = System::Drawing::Color::RoyalBlue;
	dataGridView1->ColumnHeadersDefaultCellStyle->ForeColor = System::Drawing::Color::White;
	dataGridView1->ColumnHeadersDefaultCellStyle->Font = gcnew System::Drawing::Font(dataGridView1->Font, System::Drawing::FontStyle::Bold);
}
private: System::Void searchBox_TextChanged_1(System::Object^ sender, System::EventArgs^ e) {
	DataTable^ dt = (DataTable^)dataGridView1->DataSource;
	if (dt != nullptr) {
		if (searchBox->Text->Trim() != "") {
			String^ qidiruvSozi = searchBox->Text;
			dt->DefaultView->RowFilter = String::Format("Ism LIKE '%{0}%' OR Familiya LIKE '%{0}%'", qidiruvSozi);
		}
		else {
			dt->DefaultView->RowFilter = "";
		}
	}
}
};
}
