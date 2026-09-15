#pragma once

namespace StaffManagementSystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Data::OleDb;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для editStaff
	/// </summary>
	public ref class editStaff : public System::Windows::Forms::Form
	{
	public:
		String^ tanlanganID;
		editStaff(void)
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
		~editStaff()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ updateBtn;
	private: System::Windows::Forms::DateTimePicker^ joined_date_Info;
	protected:

	protected:

	private: System::Windows::Forms::DateTimePicker^ birth_date_Info;

	private: System::Windows::Forms::ComboBox^ job_type_Info;

	private: System::Windows::Forms::ComboBox^ nationInfo;

	private: System::Windows::Forms::TextBox^ surnameInfo;

	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ nameInfo;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ joined_date;
	private: System::Windows::Forms::Label^ birth_date;
	private: System::Windows::Forms::Label^ job_type;
	private: System::Windows::Forms::Label^ nation;
	private: System::Windows::Forms::Label^ surname;
	private: System::Windows::Forms::Label^ name;
	private: System::Windows::Forms::Button^ backBtn;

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
			this->updateBtn = (gcnew System::Windows::Forms::Button());
			this->joined_date_Info = (gcnew System::Windows::Forms::DateTimePicker());
			this->birth_date_Info = (gcnew System::Windows::Forms::DateTimePicker());
			this->job_type_Info = (gcnew System::Windows::Forms::ComboBox());
			this->nationInfo = (gcnew System::Windows::Forms::ComboBox());
			this->surnameInfo = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->nameInfo = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->joined_date = (gcnew System::Windows::Forms::Label());
			this->birth_date = (gcnew System::Windows::Forms::Label());
			this->job_type = (gcnew System::Windows::Forms::Label());
			this->nation = (gcnew System::Windows::Forms::Label());
			this->surname = (gcnew System::Windows::Forms::Label());
			this->name = (gcnew System::Windows::Forms::Label());
			this->backBtn = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// updateBtn
			// 
			this->updateBtn->BackColor = System::Drawing::Color::Goldenrod;
			this->updateBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->updateBtn->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->updateBtn->ForeColor = System::Drawing::SystemColors::ButtonFace;
			this->updateBtn->Location = System::Drawing::Point(345, 428);
			this->updateBtn->Name = L"updateBtn";
			this->updateBtn->Size = System::Drawing::Size(180, 45);
			this->updateBtn->TabIndex = 46;
			this->updateBtn->Text = L"Tahrirlash";
			this->updateBtn->UseVisualStyleBackColor = false;
			this->updateBtn->Click += gcnew System::EventHandler(this, &editStaff::updateBtn_Click);
			// 
			// joined_date_Info
			// 
			this->joined_date_Info->CalendarForeColor = System::Drawing::Color::White;
			this->joined_date_Info->CalendarMonthBackground = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->joined_date_Info->CalendarTitleForeColor = System::Drawing::Color::White;
			this->joined_date_Info->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->joined_date_Info->Location = System::Drawing::Point(345, 379);
			this->joined_date_Info->MaxDate = System::DateTime(2026, 12, 31, 0, 0, 0, 0);
			this->joined_date_Info->MinDate = System::DateTime(1900, 1, 1, 0, 0, 0, 0);
			this->joined_date_Info->Name = L"joined_date_Info";
			this->joined_date_Info->Size = System::Drawing::Size(121, 22);
			this->joined_date_Info->TabIndex = 44;
			this->joined_date_Info->Value = System::DateTime(2026, 3, 28, 0, 0, 0, 0);
			// 
			// birth_date_Info
			// 
			this->birth_date_Info->CalendarForeColor = System::Drawing::Color::White;
			this->birth_date_Info->CalendarMonthBackground = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->birth_date_Info->CalendarTitleForeColor = System::Drawing::Color::White;
			this->birth_date_Info->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->birth_date_Info->Location = System::Drawing::Point(345, 335);
			this->birth_date_Info->MaxDate = System::DateTime(2026, 12, 31, 0, 0, 0, 0);
			this->birth_date_Info->MinDate = System::DateTime(1900, 1, 1, 0, 0, 0, 0);
			this->birth_date_Info->Name = L"birth_date_Info";
			this->birth_date_Info->Size = System::Drawing::Size(121, 22);
			this->birth_date_Info->TabIndex = 45;
			this->birth_date_Info->Value = System::DateTime(2026, 3, 28, 0, 0, 0, 0);
			// 
			// job_type_Info
			// 
			this->job_type_Info->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->job_type_Info->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->job_type_Info->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->job_type_Info->ForeColor = System::Drawing::Color::White;
			this->job_type_Info->FormattingEnabled = true;
			this->job_type_Info->Items->AddRange(gcnew cli::array< System::Object^  >(5) {
				L"Software Developer", L"AI Manager", L"Data Analyst",
					L"Web Developer", L"Cybersecurity Manager"
			});
			this->job_type_Info->Location = System::Drawing::Point(345, 286);
			this->job_type_Info->Name = L"job_type_Info";
			this->job_type_Info->Size = System::Drawing::Size(205, 33);
			this->job_type_Info->TabIndex = 42;
			// 
			// nationInfo
			// 
			this->nationInfo->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->nationInfo->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->nationInfo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->nationInfo->ForeColor = System::Drawing::Color::White;
			this->nationInfo->FormattingEnabled = true;
			this->nationInfo->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Uzbek", L"Russian", L"English" });
			this->nationInfo->Location = System::Drawing::Point(345, 240);
			this->nationInfo->Name = L"nationInfo";
			this->nationInfo->Size = System::Drawing::Size(165, 33);
			this->nationInfo->TabIndex = 43;
			// 
			// surnameInfo
			// 
			this->surnameInfo->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->surnameInfo->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->surnameInfo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->surnameInfo->ForeColor = System::Drawing::Color::White;
			this->surnameInfo->Location = System::Drawing::Point(345, 197);
			this->surnameInfo->Name = L"surnameInfo";
			this->surnameInfo->Size = System::Drawing::Size(222, 31);
			this->surnameInfo->TabIndex = 39;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(345, 202);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(205, 22);
			this->textBox2->TabIndex = 40;
			// 
			// nameInfo
			// 
			this->nameInfo->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->nameInfo->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->nameInfo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->nameInfo->ForeColor = System::Drawing::Color::White;
			this->nameInfo->Location = System::Drawing::Point(345, 151);
			this->nameInfo->Name = L"nameInfo";
			this->nameInfo->Size = System::Drawing::Size(222, 31);
			this->nameInfo->TabIndex = 41;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(209)), static_cast<System::Int32>(static_cast<System::Byte>(213)),
				static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->label1->Location = System::Drawing::Point(104, 61);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(545, 38);
			this->label1->TabIndex = 38;
			this->label1->Text = L"Yangi xodimning ma\'lumotlarini kiriting";
			// 
			// joined_date
			// 
			this->joined_date->AutoSize = true;
			this->joined_date->BackColor = System::Drawing::Color::Transparent;
			this->joined_date->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->joined_date->ForeColor = System::Drawing::Color::White;
			this->joined_date->Location = System::Drawing::Point(133, 373);
			this->joined_date->Name = L"joined_date";
			this->joined_date->Size = System::Drawing::Size(191, 31);
			this->joined_date->TabIndex = 37;
			this->joined_date->Text = L"Qo\'shilgan sanasi";
			// 
			// birth_date
			// 
			this->birth_date->AutoSize = true;
			this->birth_date->BackColor = System::Drawing::Color::Transparent;
			this->birth_date->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->birth_date->ForeColor = System::Drawing::Color::White;
			this->birth_date->Location = System::Drawing::Point(146, 328);
			this->birth_date->Name = L"birth_date";
			this->birth_date->Size = System::Drawing::Size(178, 31);
			this->birth_date->TabIndex = 36;
			this->birth_date->Text = L"Tug\'ilgan sanasi";
			// 
			// job_type
			// 
			this->job_type->AutoSize = true;
			this->job_type->BackColor = System::Drawing::Color::Transparent;
			this->job_type->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->job_type->ForeColor = System::Drawing::Color::White;
			this->job_type->Location = System::Drawing::Point(218, 283);
			this->job_type->Name = L"job_type";
			this->job_type->Size = System::Drawing::Size(106, 31);
			this->job_type->TabIndex = 35;
			this->job_type->Text = L"Kasb turi";
			// 
			// nation
			// 
			this->nation->AutoSize = true;
			this->nation->BackColor = System::Drawing::Color::Transparent;
			this->nation->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->nation->ForeColor = System::Drawing::Color::White;
			this->nation->Location = System::Drawing::Point(245, 238);
			this->nation->Name = L"nation";
			this->nation->Size = System::Drawing::Size(79, 31);
			this->nation->TabIndex = 34;
			this->nation->Text = L"Millati";
			// 
			// surname
			// 
			this->surname->AutoSize = true;
			this->surname->BackColor = System::Drawing::Color::Transparent;
			this->surname->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->surname->ForeColor = System::Drawing::Color::White;
			this->surname->Location = System::Drawing::Point(225, 193);
			this->surname->Name = L"surname";
			this->surname->Size = System::Drawing::Size(99, 31);
			this->surname->TabIndex = 33;
			this->surname->Text = L"Familiya";
			// 
			// name
			// 
			this->name->AutoSize = true;
			this->name->BackColor = System::Drawing::Color::Transparent;
			this->name->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->name->ForeColor = System::Drawing::Color::White;
			this->name->Location = System::Drawing::Point(273, 148);
			this->name->Name = L"name";
			this->name->Size = System::Drawing::Size(51, 31);
			this->name->TabIndex = 32;
			this->name->Text = L"Ism";
			// 
			// backBtn
			// 
			this->backBtn->BackColor = System::Drawing::Color::Gray;
			this->backBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->backBtn->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Bold));
			this->backBtn->ForeColor = System::Drawing::Color::White;
			this->backBtn->Location = System::Drawing::Point(535, 428);
			this->backBtn->Name = L"backBtn";
			this->backBtn->Size = System::Drawing::Size(180, 45);
			this->backBtn->TabIndex = 47;
			this->backBtn->Text = L"Orqaga";
			this->backBtn->UseVisualStyleBackColor = false;
			this->backBtn->Click += gcnew System::EventHandler(this, &editStaff::backBtn_Click);
			// 
			// editStaff
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->ClientSize = System::Drawing::Size(994, 566);
			this->Controls->Add(this->backBtn);
			this->Controls->Add(this->updateBtn);
			this->Controls->Add(this->joined_date_Info);
			this->Controls->Add(this->birth_date_Info);
			this->Controls->Add(this->job_type_Info);
			this->Controls->Add(this->nationInfo);
			this->Controls->Add(this->surnameInfo);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->nameInfo);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->joined_date);
			this->Controls->Add(this->birth_date);
			this->Controls->Add(this->job_type);
			this->Controls->Add(this->nation);
			this->Controls->Add(this->surname);
			this->Controls->Add(this->name);
			this->MaximumSize = System::Drawing::Size(1012, 613);
			this->MinimumSize = System::Drawing::Size(1012, 613);
			this->Name = L"editStaff";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"editStaff";
			this->Load += gcnew System::EventHandler(this, &editStaff::editStaff_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void editStaff_Load(System::Object^ sender, System::EventArgs^ e) {
		if (String::IsNullOrEmpty(tanlanganID)) return;
		String^ connString = "Provider=Microsoft.ACE.OLEDB.12.0;Data Source=Database5.accdb;";
		System::Data::OleDb::OleDbConnection^ conn = gcnew System::Data::OleDb::OleDbConnection(connString);
		String^ query = "SELECT * FROM Employees WHERE [Код] = " + tanlanganID;
		System::Data::OleDb::OleDbCommand^ cmd = gcnew System::Data::OleDb::OleDbCommand(query, conn);
		conn->Open();
		System::Data::OleDb::OleDbDataReader^ reader = cmd->ExecuteReader();
		if (reader->Read()) {
			nameInfo->Text = reader["Ism"]->ToString();
			surnameInfo->Text = reader["Familiya"]->ToString();
			nationInfo->Text = reader["Millat"]->ToString();
			birth_date_Info->Value = Convert::ToDateTime(reader["Tug'ilgan sana"]);
			joined_date_Info->Value = Convert::ToDateTime(reader["Ishga qo'shilgan sana"]);
			job_type_Info->Text = reader["Kasb turi (IT)"]->ToString();
		}
		reader->Close();
		conn->Close();
	}
	private: System::Void updateBtn_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ connString = "Provider=Microsoft.ACE.OLEDB.12.0;Data Source=Database5.accdb;";
		System::Data::OleDb::OleDbConnection^ conn = gcnew System::Data::OleDb::OleDbConnection(connString);
		String^ query = "UPDATE Employees SET Ism = ?, Familiya = ?, [Tug'ilgan sana] = ?, Millat = ?, [Kasb turi (IT)] = ?, [Ishga qo'shilgan sana] = ? WHERE [Код] = ?";
		System::Data::OleDb::OleDbCommand^ cmd = gcnew System::Data::OleDb::OleDbCommand(query, conn);
		cmd->Parameters->AddWithValue("?", nameInfo->Text);
		cmd->Parameters->AddWithValue("?", surnameInfo->Text);
		cmd->Parameters->AddWithValue("?", birth_date_Info->Value.ToString("yyyy-MM-dd"));
		cmd->Parameters->AddWithValue("?", nationInfo->Text);
		cmd->Parameters->AddWithValue("?", job_type_Info->Text);
		cmd->Parameters->AddWithValue("?", joined_date_Info->Value.ToString("yyyy-MM-dd"));
		cmd->Parameters->AddWithValue("?", Convert::ToInt32(tanlanganID));
		conn->Open();
		cmd->ExecuteNonQuery();
		conn->Close();
		MessageBox::Show("Xodim ma'lumotlari muvaffaqiyatli yangilandi!", "Orqaga", MessageBoxButtons::OK, MessageBoxIcon::Information);
		this->Close();
	}
private: System::Void backBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
