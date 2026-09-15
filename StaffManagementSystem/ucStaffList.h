#pragma once
#include "editStaff.h"
using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Data::OleDb;
using namespace System::Drawing;


namespace StaffManagementSystem {

	/// <summary>
	/// Сводка для ucStaffList
	/// </summary>
	public ref class ucStaffList : public System::Windows::Forms::UserControl
	{
	public:
		ucStaffList(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~ucStaffList()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ mainPanel;
	protected:

	protected:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Button^ deleteBtn;
	private: System::Windows::Forms::Button^ editBtn;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ searchBox;
	private: System::Windows::Forms::DataGridView^ dataGridView1;

	protected:







	protected:






	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->deleteBtn = (gcnew System::Windows::Forms::Button());
			this->editBtn = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->searchBox = (gcnew System::Windows::Forms::TextBox());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->mainPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// mainPanel
			// 
			this->mainPanel->Controls->Add(this->label1);
			this->mainPanel->Controls->Add(this->label4);
			this->mainPanel->Controls->Add(this->deleteBtn);
			this->mainPanel->Controls->Add(this->editBtn);
			this->mainPanel->Controls->Add(this->label3);
			this->mainPanel->Controls->Add(this->searchBox);
			this->mainPanel->Controls->Add(this->dataGridView1);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(0, 0);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1012, 613);
			this->mainPanel->TabIndex = 0;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Arial Unicode MS", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(432, 78);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(323, 23);
			this->label1->TabIndex = 19;
			this->label1->Text = L"*O\'zgartirmoqchi bo\'lgan xodimni belgilang.";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::White;
			this->label4->Location = System::Drawing::Point(346, 22);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(336, 28);
			this->label4->TabIndex = 18;
			this->label4->Text = L"Xodim ma\'lumotlari ustida ishlash";
			// 
			// deleteBtn
			// 
			this->deleteBtn->BackColor = System::Drawing::Color::Red;
			this->deleteBtn->Cursor = System::Windows::Forms::Cursors::Hand;
			this->deleteBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->deleteBtn->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->deleteBtn->ForeColor = System::Drawing::Color::White;
			this->deleteBtn->Location = System::Drawing::Point(861, 20);
			this->deleteBtn->Name = L"deleteBtn";
			this->deleteBtn->Size = System::Drawing::Size(125, 34);
			this->deleteBtn->TabIndex = 17;
			this->deleteBtn->Text = L"O\'chirish";
			this->deleteBtn->UseVisualStyleBackColor = false;
			this->deleteBtn->Click += gcnew System::EventHandler(this, &ucStaffList::deleteBtn_Click);
			// 
			// editBtn
			// 
			this->editBtn->BackColor = System::Drawing::Color::Gold;
			this->editBtn->Cursor = System::Windows::Forms::Cursors::Hand;
			this->editBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->editBtn->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->editBtn->ForeColor = System::Drawing::Color::White;
			this->editBtn->Location = System::Drawing::Point(711, 20);
			this->editBtn->Name = L"editBtn";
			this->editBtn->Size = System::Drawing::Size(125, 34);
			this->editBtn->TabIndex = 16;
			this->editBtn->Text = L"Tahrirlash";
			this->editBtn->UseVisualStyleBackColor = false;
			this->editBtn->Click += gcnew System::EventHandler(this, &ucStaffList::editBtn_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::White;
			this->label3->Location = System::Drawing::Point(115, 27);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(100, 31);
			this->label3->TabIndex = 15;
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
			this->searchBox->Location = System::Drawing::Point(69, 66);
			this->searchBox->Name = L"searchBox";
			this->searchBox->Size = System::Drawing::Size(192, 34);
			this->searchBox->TabIndex = 14;
			this->searchBox->TextChanged += gcnew System::EventHandler(this, &ucStaffList::searchBox_TextChanged);
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->AllowUserToDeleteRows = false;
			this->dataGridView1->AllowUserToResizeColumns = false;
			this->dataGridView1->AllowUserToResizeRows = false;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(26, 108);
			this->dataGridView1->MultiSelect = false;
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->ReadOnly = true;
			this->dataGridView1->RowHeadersVisible = false;
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(960, 485);
			this->dataGridView1->TabIndex = 13;
			// 
			// ucStaffList
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->Controls->Add(this->mainPanel);
			this->MaximumSize = System::Drawing::Size(1012, 613);
			this->MinimumSize = System::Drawing::Size(1012, 613);
			this->Name = L"ucStaffList";
			this->Size = System::Drawing::Size(1012, 613);
			this->Load += gcnew System::EventHandler(this, &ucStaffList::ucStaffList_Load);
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
 	private: System::Void ucStaffList_Load(System::Object^ sender, System::EventArgs^ e) {
 		// Ulanish kodi
 		String^ connString = "Provider=Microsoft.ACE.OLEDB.12.0;Data Source=Database5.accdb";
 		OleDbConnection^ conn = gcnew OleDbConnection(connString);
		OleDbDataAdapter^ adapter = gcnew OleDbDataAdapter("SELECT * FROM Employees ORDER BY Код ASC", conn);
		DataTable^ dt = gcnew DataTable();
		adapter->Fill(dt);
		dataGridView1->DataSource = dt;
		dataGridView1->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
		//dataGridView1->Columns["Код"]->AutoSizeMode = DataGridViewAutoSizeColumnMode::AllCells;
		dataGridView1->Columns["Код"]->Visible = false;
		if (!dt->Columns->Contains("TartibRaqam")) {
			dt->Columns->Add("TartibRaqam");
		}
		for (int i = 0; i < dt->Rows->Count; i++) {
			System::Data::DataRow^ qator = dt->Rows[i];
			qator["TartibRaqam"] = (i + 1).ToString();
		}
		dataGridView1->Columns["TartibRaqam"]->HeaderText = "№";
		dataGridView1->Columns["TartibRaqam"]->AutoSizeMode = System::Windows::Forms::DataGridViewAutoSizeColumnMode::None;
		dataGridView1->Columns["TartibRaqam"]->Width = 40;
		dataGridView1->Columns["TartibRaqam"]->DisplayIndex = 0;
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
private: System::Void searchBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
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
private: System::Void editBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dataGridView1->SelectedRows->Count > 0) {
		String^ id = dataGridView1->SelectedRows[0]->Cells["Код"]->Value->ToString();
		editStaff^ editForm = gcnew editStaff();
		editForm->tanlanganID = id;
		editForm->ShowDialog();
	}
	ucStaffList_Load(sender, e); // yangilash
} 
private: System::Void deleteBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dataGridView1->SelectedRows->Count > 0) {
		String^ tanlanganID = dataGridView1->SelectedRows[0]->Cells["Код"]->Value->ToString();
		System::Windows::Forms::DialogResult natija = MessageBox::Show(
 			"Rostdan ham ushbu id: " + tanlanganID + " xodimini o'chirmoqchimisiz?",
			"Tasdiqlash",
			MessageBoxButtons::YesNo,
 			MessageBoxIcon::Question);
		if (natija == System::Windows::Forms::DialogResult::Yes) {
 			try {
				String^ connString = "Provider=Microsoft.ACE.OLEDB.12.0;Data Source=Database5.accdb;";
				OleDbConnection^ conn = gcnew OleDbConnection(connString);
				String^ query = "DELETE FROM Employees WHERE Код = " + tanlanganID;
				OleDbCommand^ cmd = gcnew OleDbCommand(query, conn);
 				conn->Open();
 				cmd->ExecuteNonQuery(); // Buyruqni bajarish
 				conn->Close();
				 
 				MessageBox::Show("Xodim muvaffaqiyatli o'chirildi!", "Ma'lumot", MessageBoxButtons::OK, MessageBoxIcon::Information);
				ucStaffList_Load(sender, e); // yangilash
			}
			catch (Exception^ ex) {
				MessageBox::Show("O'chirishda xatolik yuz berdi: " + ex->Message);
			}
		}
	}
	else {
		MessageBox::Show("Iltimos, o'chirish uchun ro'yxatdan biror xodimni tanlang!", "Ogohlantirish", MessageBoxButtons::OK, MessageBoxIcon::Warning);
	}
}

};
}
