#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Data::OleDb;
using namespace System::Drawing;
using namespace System::Windows::Forms::DataVisualization::Charting;



namespace StaffManagementSystem {

	/// <summary>
	/// —водка дл€ ucDashboard
	/// </summary>
	public ref class ucDashboard : public System::Windows::Forms::UserControl
	{
	public:
		ucDashboard(void)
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
		~ucDashboard()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chartJobTypes;
	protected:

	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chartNations;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart_JoinedDate;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart_StaffCount;





	protected:




	protected:

	protected:






	private: System::Windows::Forms::Panel^ card3;
	private: System::Windows::Forms::Label^ labelVacancy;

	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Panel^ card2;
	private: System::Windows::Forms::Label^ labelOnVacation;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Panel^ card1;
	private: System::Windows::Forms::Label^ labelTotal;

	private: System::Windows::Forms::Label^ label1;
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
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea2 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea3 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend3 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series3 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea4 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend4 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series4 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->chartJobTypes = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->chartNations = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->chart_JoinedDate = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->chart_StaffCount = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->card3 = (gcnew System::Windows::Forms::Panel());
			this->labelVacancy = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->card2 = (gcnew System::Windows::Forms::Panel());
			this->labelOnVacation = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->card1 = (gcnew System::Windows::Forms::Panel());
			this->labelTotal = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chartJobTypes))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chartNations))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart_JoinedDate))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart_StaffCount))->BeginInit();
			this->card3->SuspendLayout();
			this->card2->SuspendLayout();
			this->card1->SuspendLayout();
			this->mainPanel->SuspendLayout();
			this->SuspendLayout();
			// 
			// chartJobTypes
			// 
			this->chartJobTypes->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(49)));
			chartArea1->Name = L"ChartArea1";
			this->chartJobTypes->ChartAreas->Add(chartArea1);
			legend1->Name = L"Legend1";
			this->chartJobTypes->Legends->Add(legend1);
			this->chartJobTypes->Location = System::Drawing::Point(494, 167);
			this->chartJobTypes->Name = L"chartJobTypes";
			this->chartJobTypes->Palette = System::Windows::Forms::DataVisualization::Charting::ChartColorPalette::SemiTransparent;
			series1->ChartArea = L"ChartArea1";
			series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Pie;
			series1->Legend = L"Legend1";
			series1->Name = L"Series1";
			this->chartJobTypes->Series->Add(series1);
			this->chartJobTypes->Size = System::Drawing::Size(450, 200);
			this->chartJobTypes->TabIndex = 1;
			this->chartJobTypes->Text = L"chart1";
			// 
			// chartNations
			// 
			this->chartNations->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(49)));
			chartArea2->Name = L"ChartArea1";
			this->chartNations->ChartAreas->Add(chartArea2);
			legend2->Name = L"Legend1";
			this->chartNations->Legends->Add(legend2);
			this->chartNations->Location = System::Drawing::Point(494, 391);
			this->chartNations->Name = L"chartNations";
			series2->ChartArea = L"ChartArea1";
			series2->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Pie;
			series2->Legend = L"Legend1";
			series2->Name = L"Series1";
			this->chartNations->Series->Add(series2);
			this->chartNations->Size = System::Drawing::Size(450, 200);
			this->chartNations->TabIndex = 1;
			this->chartNations->Text = L"chart1";
			// 
			// chart_JoinedDate
			// 
			this->chart_JoinedDate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(49)));
			chartArea3->Name = L"ChartArea1";
			this->chart_JoinedDate->ChartAreas->Add(chartArea3);
			legend3->Name = L"Legend1";
			this->chart_JoinedDate->Legends->Add(legend3);
			this->chart_JoinedDate->Location = System::Drawing::Point(68, 391);
			this->chart_JoinedDate->Name = L"chart_JoinedDate";
			series3->ChartArea = L"ChartArea1";
			series3->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Line;
			series3->Legend = L"Legend1";
			series3->Name = L"Series1";
			this->chart_JoinedDate->Series->Add(series3);
			this->chart_JoinedDate->Size = System::Drawing::Size(400, 200);
			this->chart_JoinedDate->TabIndex = 1;
			this->chart_JoinedDate->Text = L"chart1";
			// 
			// chart_StaffCount
			// 
			this->chart_StaffCount->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(49)));
			chartArea4->Name = L"ChartArea1";
			this->chart_StaffCount->ChartAreas->Add(chartArea4);
			legend4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(63)), static_cast<System::Int32>(static_cast<System::Byte>(63)),
				static_cast<System::Int32>(static_cast<System::Byte>(70)));
			legend4->Name = L"Legend1";
			this->chart_StaffCount->Legends->Add(legend4);
			this->chart_StaffCount->Location = System::Drawing::Point(69, 167);
			this->chart_StaffCount->Name = L"chart_StaffCount";
			series4->ChartArea = L"ChartArea1";
			series4->Legend = L"Legend1";
			series4->Name = L"Series1";
			this->chart_StaffCount->Series->Add(series4);
			this->chart_StaffCount->Size = System::Drawing::Size(400, 200);
			this->chart_StaffCount->TabIndex = 1;
			this->chart_StaffCount->Text = L"chart1";
			// 
			// card3
			// 
			this->card3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->card3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->card3->Controls->Add(this->labelVacancy);
			this->card3->Controls->Add(this->label6);
			this->card3->Location = System::Drawing::Point(670, 25);
			this->card3->Name = L"card3";
			this->card3->Size = System::Drawing::Size(250, 120);
			this->card3->TabIndex = 0;
			// 
			// labelVacancy
			// 
			this->labelVacancy->AutoSize = true;
			this->labelVacancy->Font = (gcnew System::Drawing::Font(L"Segoe UI", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelVacancy->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(250)),
				static_cast<System::Int32>(static_cast<System::Byte>(252)));
			this->labelVacancy->Location = System::Drawing::Point(166, 70);
			this->labelVacancy->Name = L"labelVacancy";
			this->labelVacancy->Size = System::Drawing::Size(77, 45);
			this->labelVacancy->TabIndex = 4;
			this->labelVacancy->Text = L"142";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(156)), static_cast<System::Int32>(static_cast<System::Byte>(163)),
				static_cast<System::Int32>(static_cast<System::Byte>(175)));
			this->label6->Location = System::Drawing::Point(50, 10);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(144, 23);
			this->label6->TabIndex = 3;
			this->label6->Text = L"Bo\'sh ish o\'rinlari";
			// 
			// card2
			// 
			this->card2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->card2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->card2->Controls->Add(this->labelOnVacation);
			this->card2->Controls->Add(this->label4);
			this->card2->Location = System::Drawing::Point(375, 25);
			this->card2->Name = L"card2";
			this->card2->Size = System::Drawing::Size(250, 120);
			this->card2->TabIndex = 0;
			// 
			// labelOnVacation
			// 
			this->labelOnVacation->AutoSize = true;
			this->labelOnVacation->Font = (gcnew System::Drawing::Font(L"Segoe UI", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelOnVacation->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(250)),
				static_cast<System::Int32>(static_cast<System::Byte>(252)));
			this->labelOnVacation->Location = System::Drawing::Point(166, 70);
			this->labelOnVacation->Name = L"labelOnVacation";
			this->labelOnVacation->Size = System::Drawing::Size(77, 45);
			this->labelOnVacation->TabIndex = 4;
			this->labelOnVacation->Text = L"142";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(156)), static_cast<System::Int32>(static_cast<System::Byte>(163)),
				static_cast<System::Int32>(static_cast<System::Byte>(175)));
			this->label4->Location = System::Drawing::Point(71, 10);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(107, 23);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Ta\'tildagilar";
			this->label4->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// card1
			// 
			this->card1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->card1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->card1->Controls->Add(this->labelTotal);
			this->card1->Controls->Add(this->label1);
			this->card1->Location = System::Drawing::Point(80, 25);
			this->card1->Name = L"card1";
			this->card1->Size = System::Drawing::Size(250, 120);
			this->card1->TabIndex = 0;
			// 
			// labelTotal
			// 
			this->labelTotal->AutoSize = true;
			this->labelTotal->Font = (gcnew System::Drawing::Font(L"Segoe UI", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelTotal->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(250)),
				static_cast<System::Int32>(static_cast<System::Byte>(252)));
			this->labelTotal->Location = System::Drawing::Point(166, 70);
			this->labelTotal->Name = L"labelTotal";
			this->labelTotal->Size = System::Drawing::Size(77, 45);
			this->labelTotal->TabIndex = 4;
			this->labelTotal->Text = L"142";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(156)), static_cast<System::Int32>(static_cast<System::Byte>(163)),
				static_cast<System::Int32>(static_cast<System::Byte>(175)));
			this->label1->Location = System::Drawing::Point(59, 10);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(125, 23);
			this->label1->TabIndex = 3;
			this->label1->Text = L"Jami xodimlar";
			// 
			// mainPanel
			// 
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(27)));
			this->mainPanel->Controls->Add(this->chartJobTypes);
			this->mainPanel->Controls->Add(this->chartNations);
			this->mainPanel->Controls->Add(this->chart_JoinedDate);
			this->mainPanel->Controls->Add(this->chart_StaffCount);
			this->mainPanel->Controls->Add(this->card3);
			this->mainPanel->Controls->Add(this->card2);
			this->mainPanel->Controls->Add(this->card1);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(0, 0);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1012, 613);
			this->mainPanel->TabIndex = 7;
			// 
			// ucDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->Controls->Add(this->mainPanel);
			this->Name = L"ucDashboard";
			this->Size = System::Drawing::Size(1012, 613);
			this->Load += gcnew System::EventHandler(this, &ucDashboard::ucDashboard_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chartJobTypes))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chartNations))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart_JoinedDate))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart_StaffCount))->EndInit();
			this->card3->ResumeLayout(false);
			this->card3->PerformLayout();
			this->card2->ResumeLayout(false);
			this->card2->PerformLayout();
			this->card1->ResumeLayout(false);
			this->card1->PerformLayout();
			this->mainPanel->ResumeLayout(false);
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void ucDashboard_Load(System::Object^ sender, System::EventArgs^ e) {
		String^ connString = "Provider=Microsoft.ACE.OLEDB.12.0;Data Source=Database5.accdb;";
		OleDbConnection^ conn = gcnew OleDbConnection(connString);
		String^ query = "SELECT [Kasb turi (IT)], COUNT(*) AS Soni FROM Employees GROUP BY [Kasb turi (IT)]";
		OleDbDataAdapter^ adapter = gcnew OleDbDataAdapter(query, conn);
		DataTable^ dt = gcnew DataTable();
		adapter->Fill(dt);
		//
		// Job type chart
		//
		chartJobTypes->Series->Clear();
		chartJobTypes->Titles->Clear();

		chartJobTypes->Titles->Add("Kasblar bo'yicha taqsimot");
		chartJobTypes->Titles[0]->ForeColor = System::Drawing::Color::White;
		chartJobTypes->Titles[0]->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(204)));
		chartJobTypes->Series->Add("Kasblar");
		chartJobTypes->Series["Kasblar"]->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Pie;
		for (int i = 0; i < dt->Rows->Count; i++) {
			String^ kasbNomi = dt->Rows[i]->ItemArray[0]->ToString(); // X
			int soni = Convert::ToInt32(dt->Rows[i]->ItemArray[1]); // Y
			chartJobTypes->Series["Kasblar"]->Points->AddXY(kasbNomi, soni);
		}
		chartJobTypes->Series["Kasblar"]->IsValueShownAsLabel = true;

		//
		// Nations chart
		//
		String^ query2 = "SELECT Millat, COUNT(*) AS Soni FROM Employees GROUP BY Millat";
		OleDbDataAdapter^ adapter2 = gcnew OleDbDataAdapter(query2, conn);
		DataTable^ dt2 = gcnew DataTable();
		adapter2->Fill(dt2);
		chartNations->Series->Clear();
		chartNations->Titles->Clear();

		chartNations->Titles->Add("Xodimlarning millati bo'yicha taqsimot");
		chartNations->Titles[0]->ForeColor = System::Drawing::Color::White;
		chartNations->Titles[0]->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(204)));
		chartNations->Series->Add("Millat");
		chartNations->Series["Millat"]->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Pie;
		for (int i = 0; i < dt2->Rows->Count; i++) {
			String^ Millat = dt2->Rows[i]->ItemArray[0]->ToString();
			int soni = Convert::ToInt32(dt2->Rows[i]->ItemArray[1]);
			chartNations->Series["Millat"]->Points->AddXY(Millat, soni);
		}
		chartNations->Series["Millat"]->IsValueShownAsLabel = true;

		//
		// Staff By Year chart
		//
		String^ queryYil = "SELECT YEAR([Ishga qo'shilgan sana]) AS Yil, COUNT(*) AS Yangilar FROM Employees GROUP BY YEAR([Ishga qo'shilgan sana]) ORDER BY YEAR([Ishga qo'shilgan sana]) ASC";
		OleDbDataAdapter^ adapterYil = gcnew OleDbDataAdapter(queryYil, conn);
		DataTable^ dtYil = gcnew DataTable();
		adapterYil->Fill(dtYil);

		chart_JoinedDate->Series->Clear();
		chart_StaffCount->Series->Clear();

		chart_JoinedDate->Titles->Clear();
		chart_StaffCount->Titles->Clear();
		//
		// Yil bo'yicha
		// 
		// Qo'shilgan xodimlar soni
		chart_JoinedDate->Titles->Add("Yil davomida qo\'shilgan xodimlar");
		chart_JoinedDate->Series->Add("Yangi");
		chart_JoinedDate->Series["Yangi"]->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Line;
		chart_JoinedDate->Series["Yangi"]->BorderWidth = 3;
		chart_JoinedDate->Series["Yangi"]->LabelForeColor = System::Drawing::Color::Blue;
		chart_JoinedDate->Series["Yangi"]->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(204)));
		chart_JoinedDate->Titles[0]->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(204)));
		chart_JoinedDate->Titles[0]->ForeColor = System::Drawing::Color::White;
		chart_JoinedDate->ChartAreas["ChartArea1"]->AxisX->LabelStyle->ForeColor = System::Drawing::Color::White;
		chart_JoinedDate->ChartAreas["ChartArea1"]->AxisY->LabelStyle->ForeColor = System::Drawing::Color::White;
		// Barcha xodimlar soni 
		chart_StaffCount->Series->Add("Jami");
		chart_StaffCount->Titles->Add("Yil davomida xodimlar soni");
		chart_StaffCount->Series["Jami"]->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Column;
		chart_StaffCount->Series["Jami"]->LabelForeColor = System::Drawing::Color::Blue;
		chart_StaffCount->Series["Jami"]->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(204)));
		chart_StaffCount->Titles[0]->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(204)));
		chart_StaffCount->Titles[0]->ForeColor = System::Drawing::Color::White;
		chart_StaffCount->ChartAreas["ChartArea1"]->AxisX->LabelStyle->ForeColor = System::Drawing::Color::White;
		chart_StaffCount->ChartAreas["ChartArea1"]->AxisY->LabelStyle->ForeColor = System::Drawing::Color::White;

		int totalStaff = 0;
		for (int i = 0; i < dtYil->Rows->Count; i++) {
			String^ yil = dtYil->Rows[i]->ItemArray[0]->ToString();
			int joinedStaff = Convert::ToInt32(dtYil->Rows[i]->ItemArray[1]);
			totalStaff += joinedStaff;
			// ---- 1-CHART: Line Chartga shu yili kirganlarni qo'shamiz
			chart_JoinedDate->Series["Yangi"]->Points->AddXY(yil, joinedStaff);
			chart_JoinedDate->Series["Yangi"]->IsValueShownAsLabel = true;

			// ---- 2-CHART: Column Chartga jami yig'ilgan xodimlar sonini qo'shamiz
			chart_StaffCount->Series["Jami"]->Points->AddXY(yil, totalStaff);
			chart_StaffCount->Series["Jami"]->IsValueShownAsLabel = true;
		}
		
		int onVacation = 7, TotalVacancy = 100;
		labelTotal->Text = Convert::ToString(totalStaff);
		labelOnVacation->Text = Convert::ToString(onVacation);
		labelVacancy->Text = Convert::ToString(TotalVacancy - totalStaff);
		
	}
};
}
