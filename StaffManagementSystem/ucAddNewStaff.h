#pragma once
using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Data::OleDb;
using namespace System::Drawing;


namespace StaffManagementSystem {
	
	/// <summary>
	/// Сводка для ucAddNewStaff
	/// </summary>
	public ref class ucAddNewStaff : public System::Windows::Forms::UserControl
	{
	public:
		ucAddNewStaff(void)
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
		~ucAddNewStaff()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DateTimePicker^ birth_date_input;
	private: System::Windows::Forms::ComboBox^ job_type_input;
	private: System::Windows::Forms::ComboBox^ nation_input;
	private: System::Windows::Forms::TextBox^ surname_input;
	protected:

	protected:





	private: System::Windows::Forms::TextBox^ name_input;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ joined_date;
	private: System::Windows::Forms::Label^ birth_date;
	private: System::Windows::Forms::Label^ job_type;
	private: System::Windows::Forms::Label^ nation;
	private: System::Windows::Forms::Label^ surname;
	private: System::Windows::Forms::Label^ name;
	private: System::Windows::Forms::DateTimePicker^ joined_date_input;
	private: System::Windows::Forms::Button^ addBtn;
	private: System::Windows::Forms::RadioButton^ radioButton1;
	private: System::Windows::Forms::RadioButton^ radioButton2;
	private: System::Windows::Forms::GroupBox^ gender;

	private: System::ComponentModel::BackgroundWorker^ backgroundWorker1;










	protected:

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
			this->birth_date_input = (gcnew System::Windows::Forms::DateTimePicker());
			this->job_type_input = (gcnew System::Windows::Forms::ComboBox());
			this->nation_input = (gcnew System::Windows::Forms::ComboBox());
			this->surname_input = (gcnew System::Windows::Forms::TextBox());
			this->name_input = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->joined_date = (gcnew System::Windows::Forms::Label());
			this->birth_date = (gcnew System::Windows::Forms::Label());
			this->job_type = (gcnew System::Windows::Forms::Label());
			this->nation = (gcnew System::Windows::Forms::Label());
			this->surname = (gcnew System::Windows::Forms::Label());
			this->name = (gcnew System::Windows::Forms::Label());
			this->joined_date_input = (gcnew System::Windows::Forms::DateTimePicker());
			this->addBtn = (gcnew System::Windows::Forms::Button());
			this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
			this->gender = (gcnew System::Windows::Forms::GroupBox());
			this->backgroundWorker1 = (gcnew System::ComponentModel::BackgroundWorker());
			this->gender->SuspendLayout();
			this->SuspendLayout();
			// 
			// birth_date_input
			// 
			this->birth_date_input->CalendarForeColor = System::Drawing::Color::White;
			this->birth_date_input->CalendarMonthBackground = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->birth_date_input->CalendarTitleForeColor = System::Drawing::Color::White;
			this->birth_date_input->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->birth_date_input->Location = System::Drawing::Point(314, 316);
			this->birth_date_input->MaxDate = System::DateTime(2026, 12, 31, 0, 0, 0, 0);
			this->birth_date_input->MinDate = System::DateTime(1900, 1, 1, 0, 0, 0, 0);
			this->birth_date_input->Name = L"birth_date_input";
			this->birth_date_input->Size = System::Drawing::Size(121, 22);
			this->birth_date_input->TabIndex = 30;
			this->birth_date_input->Value = System::DateTime(2026, 3, 28, 0, 0, 0, 0);
			// 
			// job_type_input
			// 
			this->job_type_input->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->job_type_input->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->job_type_input->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->job_type_input->ForeColor = System::Drawing::Color::White;
			this->job_type_input->FormattingEnabled = true;
			this->job_type_input->Items->AddRange(gcnew cli::array< System::Object^  >(5) {
				L"Software Developer", L"AI Manager", L"Data Analyst",
					L"Web Developer", L"Cybersecurity Manager"
			});
			this->job_type_input->Location = System::Drawing::Point(314, 267);
			this->job_type_input->Name = L"job_type_input";
			this->job_type_input->Size = System::Drawing::Size(227, 33);
			this->job_type_input->TabIndex = 27;
			// 
			// nation_input
			// 
			this->nation_input->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->nation_input->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->nation_input->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->nation_input->ForeColor = System::Drawing::Color::White;
			this->nation_input->FormattingEnabled = true;
			this->nation_input->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Uzbek", L"Russian", L"English" });
			this->nation_input->Location = System::Drawing::Point(314, 221);
			this->nation_input->Name = L"nation_input";
			this->nation_input->Size = System::Drawing::Size(165, 33);
			this->nation_input->TabIndex = 28;
			// 
			// surname_input
			// 
			this->surname_input->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->surname_input->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->surname_input->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->surname_input->ForeColor = System::Drawing::Color::White;
			this->surname_input->Location = System::Drawing::Point(314, 175);
			this->surname_input->Name = L"surname_input";
			this->surname_input->Size = System::Drawing::Size(205, 31);
			this->surname_input->TabIndex = 24;
			// 
			// name_input
			// 
			this->name_input->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->name_input->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->name_input->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->name_input->ForeColor = System::Drawing::Color::White;
			this->name_input->Location = System::Drawing::Point(314, 130);
			this->name_input->Name = L"name_input";
			this->name_input->Size = System::Drawing::Size(205, 31);
			this->name_input->TabIndex = 26;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(209)), static_cast<System::Int32>(static_cast<System::Byte>(213)),
				static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->label1->Location = System::Drawing::Point(73, 42);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(545, 38);
			this->label1->TabIndex = 23;
			this->label1->Text = L"Yangi xodimning ma\'lumotlarini kiriting";
			// 
			// joined_date
			// 
			this->joined_date->AutoSize = true;
			this->joined_date->BackColor = System::Drawing::Color::Transparent;
			this->joined_date->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->joined_date->ForeColor = System::Drawing::Color::White;
			this->joined_date->Location = System::Drawing::Point(102, 354);
			this->joined_date->Name = L"joined_date";
			this->joined_date->Size = System::Drawing::Size(191, 31);
			this->joined_date->TabIndex = 22;
			this->joined_date->Text = L"Qo\'shilgan sanasi";
			// 
			// birth_date
			// 
			this->birth_date->AutoSize = true;
			this->birth_date->BackColor = System::Drawing::Color::Transparent;
			this->birth_date->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->birth_date->ForeColor = System::Drawing::Color::White;
			this->birth_date->Location = System::Drawing::Point(115, 309);
			this->birth_date->Name = L"birth_date";
			this->birth_date->Size = System::Drawing::Size(178, 31);
			this->birth_date->TabIndex = 21;
			this->birth_date->Text = L"Tug\'ilgan sanasi";
			// 
			// job_type
			// 
			this->job_type->AutoSize = true;
			this->job_type->BackColor = System::Drawing::Color::Transparent;
			this->job_type->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->job_type->ForeColor = System::Drawing::Color::White;
			this->job_type->Location = System::Drawing::Point(187, 264);
			this->job_type->Name = L"job_type";
			this->job_type->Size = System::Drawing::Size(106, 31);
			this->job_type->TabIndex = 20;
			this->job_type->Text = L"Kasb turi";
			// 
			// nation
			// 
			this->nation->AutoSize = true;
			this->nation->BackColor = System::Drawing::Color::Transparent;
			this->nation->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->nation->ForeColor = System::Drawing::Color::White;
			this->nation->Location = System::Drawing::Point(214, 219);
			this->nation->Name = L"nation";
			this->nation->Size = System::Drawing::Size(79, 31);
			this->nation->TabIndex = 19;
			this->nation->Text = L"Millati";
			// 
			// surname
			// 
			this->surname->AutoSize = true;
			this->surname->BackColor = System::Drawing::Color::Transparent;
			this->surname->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->surname->ForeColor = System::Drawing::Color::White;
			this->surname->Location = System::Drawing::Point(194, 174);
			this->surname->Name = L"surname";
			this->surname->Size = System::Drawing::Size(99, 31);
			this->surname->TabIndex = 18;
			this->surname->Text = L"Familiya";
			// 
			// name
			// 
			this->name->AutoSize = true;
			this->name->BackColor = System::Drawing::Color::Transparent;
			this->name->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->name->ForeColor = System::Drawing::Color::White;
			this->name->Location = System::Drawing::Point(242, 129);
			this->name->Name = L"name";
			this->name->Size = System::Drawing::Size(51, 31);
			this->name->TabIndex = 17;
			this->name->Text = L"Ism";
			// 
			// joined_date_input
			// 
			this->joined_date_input->CalendarForeColor = System::Drawing::Color::White;
			this->joined_date_input->CalendarMonthBackground = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->joined_date_input->CalendarTitleForeColor = System::Drawing::Color::White;
			this->joined_date_input->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->joined_date_input->Location = System::Drawing::Point(314, 360);
			this->joined_date_input->MaxDate = System::DateTime(2026, 12, 31, 0, 0, 0, 0);
			this->joined_date_input->MinDate = System::DateTime(1900, 1, 1, 0, 0, 0, 0);
			this->joined_date_input->Name = L"joined_date_input";
			this->joined_date_input->Size = System::Drawing::Size(121, 22);
			this->joined_date_input->TabIndex = 30;
			this->joined_date_input->Value = System::DateTime(2026, 3, 28, 0, 0, 0, 0);
			// 
			// addBtn
			// 
			this->addBtn->BackColor = System::Drawing::Color::Green;
			this->addBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->addBtn->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->addBtn->ForeColor = System::Drawing::SystemColors::ButtonFace;
			this->addBtn->Location = System::Drawing::Point(314, 409);
			this->addBtn->Name = L"addBtn";
			this->addBtn->Size = System::Drawing::Size(180, 45);
			this->addBtn->TabIndex = 31;
			this->addBtn->Text = L"Qo\'shish";
			this->addBtn->UseVisualStyleBackColor = false;
			this->addBtn->Click += gcnew System::EventHandler(this, &ucAddNewStaff::addBtn_Click);
			// 
			// radioButton1
			// 
			this->radioButton1->AutoSize = true;
			this->radioButton1->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->radioButton1->ForeColor = System::Drawing::Color::White;
			this->radioButton1->Location = System::Drawing::Point(30, 35);
			this->radioButton1->Name = L"radioButton1";
			this->radioButton1->Size = System::Drawing::Size(68, 24);
			this->radioButton1->TabIndex = 32;
			this->radioButton1->TabStop = true;
			this->radioButton1->Text = L"Erkak";
			this->radioButton1->UseVisualStyleBackColor = true;
			// 
			// radioButton2
			// 
			this->radioButton2->AutoSize = true;
			this->radioButton2->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->radioButton2->ForeColor = System::Drawing::Color::White;
			this->radioButton2->Location = System::Drawing::Point(112, 35);
			this->radioButton2->Name = L"radioButton2";
			this->radioButton2->Size = System::Drawing::Size(61, 24);
			this->radioButton2->TabIndex = 33;
			this->radioButton2->TabStop = true;
			this->radioButton2->Text = L"Ayol";
			this->radioButton2->UseVisualStyleBackColor = true;
			// 
			// gender
			// 
			this->gender->Controls->Add(this->radioButton1);
			this->gender->Controls->Add(this->radioButton2);
			this->gender->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold));
			this->gender->ForeColor = System::Drawing::Color::White;
			this->gender->Location = System::Drawing::Point(108, 388);
			this->gender->Name = L"gender";
			this->gender->Size = System::Drawing::Size(185, 72);
			this->gender->TabIndex = 34;
			this->gender->TabStop = false;
			this->gender->Text = L"Jinsi";
			// 
			// ucAddNewStaff
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->Controls->Add(this->gender);
			this->Controls->Add(this->addBtn);
			this->Controls->Add(this->joined_date_input);
			this->Controls->Add(this->birth_date_input);
			this->Controls->Add(this->job_type_input);
			this->Controls->Add(this->nation_input);
			this->Controls->Add(this->surname_input);
			this->Controls->Add(this->name_input);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->joined_date);
			this->Controls->Add(this->birth_date);
			this->Controls->Add(this->job_type);
			this->Controls->Add(this->nation);
			this->Controls->Add(this->surname);
			this->Controls->Add(this->name);
			this->MaximumSize = System::Drawing::Size(1012, 613);
			this->MinimumSize = System::Drawing::Size(1012, 613);
			this->Name = L"ucAddNewStaff";
			this->Size = System::Drawing::Size(1012, 613);
			this->gender->ResumeLayout(false);
			this->gender->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void addBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	radioButton1->Checked ? radioButton1->Checked : radioButton2->Checked;
	if (name_input->Text == "" || surname_input->Text == "" || nation_input->Text == "" || job_type_input->Text == "" || birth_date_input->Text == "" || joined_date_input->Text == "") {
		MessageBox::Show("Iltimos maydonlarni to'ldiring", "OK", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}
	else {
		String^ connString = "Provider=Microsoft.ACE.OLEDB.12.0;Data Source=Database5.accdb";
		System::Data::OleDb::OleDbConnection^ conn = gcnew System::Data::OleDb::OleDbConnection(connString);
		conn->Open();

		String^ queryMax = "SELECT MAX([Код]) FROM Employees";
		System::Data::OleDb::OleDbCommand^ cmdMax = gcnew System::Data::OleDb::OleDbCommand(queryMax, conn);
		Object^ result = cmdMax->ExecuteScalar();
	
		int newID = 1;
		if (result != DBNull::Value) {
			newID = Convert::ToInt32(result) + 1;
		}

		String^ queryInsert = "INSERT INTO Employees ([Код], Ism, Familiya, [Tug'ilgan sana], Millat, [Kasb turi (IT)], [Ishga qo'shilgan sana]) VALUES (?, ?, ?, ?, ?, ?, ?)";
		System::Data::OleDb::OleDbCommand^ cmdInsert = gcnew System::Data::OleDb::OleDbCommand(queryInsert, conn);
		cmdInsert->Parameters->AddWithValue("?", newID);
		cmdInsert->Parameters->AddWithValue("?", name_input->Text);
		cmdInsert->Parameters->AddWithValue("?", surname_input->Text);
		cmdInsert->Parameters->AddWithValue("?", birth_date_input->Value.ToString("yyyy-MM-dd"));
		cmdInsert->Parameters->AddWithValue("?", nation_input->Text);
		cmdInsert->Parameters->AddWithValue("?", job_type_input->Text);
		cmdInsert->Parameters->AddWithValue("?", joined_date_input->Value.ToString("yyyy-MM-dd"));
		cmdInsert->ExecuteNonQuery();
		conn->Close();

		MessageBox::Show("Yangi xodim muvaffaqiyatli qo'shildi!", "Zo'r", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
}
};
}
