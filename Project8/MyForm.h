#pragma once

namespace Project8 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MyForm : public System::Windows::Forms::Form
	{
		int drawingMode = 0;

	public:
		MyForm(void)
		{
			InitializeComponent();
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::TabControl^ tabControl1;
		System::Windows::Forms::TabPage^ tabPage1;
		System::Windows::Forms::TabPage^ tabPage2;
		System::Windows::Forms::TabPage^ tabPage3;

		// Вкладка 1
		System::Windows::Forms::PictureBox^ pb1;
		System::Windows::Forms::Button^ btnLine;
		System::Windows::Forms::Button^ btnRect;
		System::Windows::Forms::Button^ btnEllipse;
		System::Windows::Forms::Button^ btnPie;

		// Вкладка 2
		System::Windows::Forms::PictureBox^ pb2;

		// Вкладка 3 (Анімація)
		System::Windows::Forms::PictureBox^ pictureBox1;
		System::Windows::Forms::PictureBox^ pictureBox2;
		System::Windows::Forms::PictureBox^ pictureBox3;
		System::Windows::Forms::Button^ btnStart;
		System::Windows::Forms::Button^ btnStop;
		System::Windows::Forms::Timer^ timer1;
		System::Windows::Forms::Timer^ timer2;
		System::Windows::Forms::Timer^ timer3;

		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->tabPage3 = (gcnew System::Windows::Forms::TabPage());
			this->pb1 = (gcnew System::Windows::Forms::PictureBox());
			this->btnLine = (gcnew System::Windows::Forms::Button());
			this->btnRect = (gcnew System::Windows::Forms::Button());
			this->btnEllipse = (gcnew System::Windows::Forms::Button());
			this->btnPie = (gcnew System::Windows::Forms::Button());
			this->pb2 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->btnStart = (gcnew System::Windows::Forms::Button());
			this->btnStop = (gcnew System::Windows::Forms::Button());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->timer2 = (gcnew System::Windows::Forms::Timer(this->components));
			this->timer3 = (gcnew System::Windows::Forms::Timer(this->components));

			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->tabPage3->SuspendLayout();
			((System::ComponentModel::ISupportInitialize^)(this->pb1))->BeginInit();
			((System::ComponentModel::ISupportInitialize^)(this->pb2))->BeginInit();
			((System::ComponentModel::ISupportInitialize^)(this->pictureBox1))->BeginInit();
			((System::ComponentModel::ISupportInitialize^)(this->pictureBox2))->BeginInit();
			((System::ComponentModel::ISupportInitialize^)(this->pictureBox3))->BeginInit();
			this->SuspendLayout();

			// TAB CONTROL
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Controls->Add(this->tabPage3);
			this->tabControl1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tabControl1->Location = System::Drawing::Point(0, 0);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(700, 550);
			this->tabControl1->TabIndex = 0;

			// ВКЛАДКА 1
			this->tabPage1->Controls->Add(this->btnPie);
			this->tabPage1->Controls->Add(this->btnEllipse);
			this->tabPage1->Controls->Add(this->btnRect);
			this->tabPage1->Controls->Add(this->btnLine);
			this->tabPage1->Controls->Add(this->pb1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Text = L"Завдання 1";
			this->tabPage1->UseVisualStyleBackColor = true;

			this->pb1->BackColor = System::Drawing::Color::White;
			this->pb1->Location = System::Drawing::Point(6, 6);
			this->pb1->Size = System::Drawing::Size(680, 400);
			this->pb1->TabStop = false;
			this->pb1->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::pb1_Paint);

			this->btnLine->Location = System::Drawing::Point(20, 420);
			this->btnLine->Size = System::Drawing::Size(100, 40);
			this->btnLine->Text = L"Лінія";
			this->btnLine->Click += gcnew System::EventHandler(this, &MyForm::btnLine_Click);

			this->btnRect->Location = System::Drawing::Point(140, 420);
			this->btnRect->Size = System::Drawing::Size(100, 40);
			this->btnRect->Text = L"Прямокутник";
			this->btnRect->Click += gcnew System::EventHandler(this, &MyForm::btnRect_Click);

			this->btnEllipse->Location = System::Drawing::Point(260, 420);
			this->btnEllipse->Size = System::Drawing::Size(100, 40);
			this->btnEllipse->Text = L"Еліпс";
			this->btnEllipse->Click += gcnew System::EventHandler(this, &MyForm::btnEllipse_Click);

			this->btnPie->Location = System::Drawing::Point(380, 420);
			this->btnPie->Size = System::Drawing::Size(100, 40);
			this->btnPie->Text = L"Сектор";
			this->btnPie->Click += gcnew System::EventHandler(this, &MyForm::btnPie_Click);

			// ВКЛАДКА 2
			this->tabPage2->Controls->Add(this->pb2);
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Text = L"Завдання 2 (Зірка)";
			this->tabPage2->UseVisualStyleBackColor = true;

			this->pb2->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pb2->BackColor = System::Drawing::Color::White;
			this->pb2->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::pb2_Paint);

			// ВКЛАДКА 3 (АНІМАЦІЯ)
			this->tabPage3->Controls->Add(this->btnStop);
			this->tabPage3->Controls->Add(this->btnStart);
			this->tabPage3->Controls->Add(this->pictureBox3);
			this->tabPage3->Controls->Add(this->pictureBox2);
			this->tabPage3->Controls->Add(this->pictureBox1);
			this->tabPage3->Location = System::Drawing::Point(4, 25);
			this->tabPage3->Text = L"Завдання 3 (Анімація)";
			this->tabPage3->UseVisualStyleBackColor = true;

			// >>> ТУТ МИ ВКАЗУЄМО ШЛЯХ ДО ФАЙЛУ 1.jpg <<<
			System::String^ path = "C:\\Images\\1.jpg";

			// Картинка 1
			try { this->pictureBox1->Image = Image::FromFile(path); }
			catch (...) { this->pictureBox1->BackColor = System::Drawing::Color::Red; } // Якщо не знайде - буде червоним
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->Location = System::Drawing::Point(50, 50);
			this->pictureBox1->Size = System::Drawing::Size(150, 150);
			this->pictureBox1->Visible = false;

			// Картинка 2
			try { this->pictureBox2->Image = Image::FromFile(path); }
			catch (...) { this->pictureBox2->BackColor = System::Drawing::Color::Yellow; }
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->Location = System::Drawing::Point(250, 50);
			this->pictureBox2->Size = System::Drawing::Size(150, 150);
			this->pictureBox2->Visible = false;

			// Картинка 3
			try { this->pictureBox3->Image = Image::FromFile(path); }
			catch (...) { this->pictureBox3->BackColor = System::Drawing::Color::Green; }
			this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox3->Location = System::Drawing::Point(450, 50);
			this->pictureBox3->Size = System::Drawing::Size(150, 150);
			this->pictureBox3->Visible = false;

			// Кнопки
			this->btnStart->Location = System::Drawing::Point(150, 250);
			this->btnStart->Size = System::Drawing::Size(100, 50);
			this->btnStart->Text = L"Start";
			this->btnStart->Click += gcnew System::EventHandler(this, &MyForm::btnStart_Click);

			this->btnStop->Location = System::Drawing::Point(350, 250);
			this->btnStop->Size = System::Drawing::Size(100, 50);
			this->btnStop->Text = L"Stop";
			this->btnStop->Click += gcnew System::EventHandler(this, &MyForm::btnStop_Click);

			// Таймери
			this->timer1->Interval = 500;
			this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
			this->timer2->Interval = 500;
			this->timer2->Tick += gcnew System::EventHandler(this, &MyForm::timer2_Tick);
			this->timer3->Interval = 500;
			this->timer3->Tick += gcnew System::EventHandler(this, &MyForm::timer3_Tick);

			// Форма
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(700, 550);
			this->Controls->Add(this->tabControl1);
			this->Name = L"MyForm";
			this->Text = L"Лабораторна робота";

			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage2->ResumeLayout(false);
			this->tabPage3->ResumeLayout(false);
			((System::ComponentModel::ISupportInitialize^)(this->pb1))->EndInit();
			((System::ComponentModel::ISupportInitialize^)(this->pb2))->EndInit();
			((System::ComponentModel::ISupportInitialize^)(this->pictureBox1))->EndInit();
			((System::ComponentModel::ISupportInitialize^)(this->pictureBox2))->EndInit();
			((System::ComponentModel::ISupportInitialize^)(this->pictureBox3))->EndInit();
			this->ResumeLayout(false);
		}
#pragma endregion

		// --- ЛОГІКА 1 ---
	private: System::Void btnLine_Click(System::Object^ sender, System::EventArgs^ e) { drawingMode = 1; pb1->Refresh(); }
	private: System::Void btnRect_Click(System::Object^ sender, System::EventArgs^ e) { drawingMode = 2; pb1->Refresh(); }
	private: System::Void btnEllipse_Click(System::Object^ sender, System::EventArgs^ e) { drawingMode = 3; pb1->Refresh(); }
	private: System::Void btnPie_Click(System::Object^ sender, System::EventArgs^ e) { drawingMode = 4; pb1->Refresh(); }

	private: System::Void pb1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
		Graphics^ g = e->Graphics;
		g->SmoothingMode = System::Drawing::Drawing2D::SmoothingMode::AntiAlias;
		if (drawingMode == 1) g->DrawLine(Pens::Blue, 50, 50, 300, 200);
		else if (drawingMode == 2) { g->DrawRectangle(Pens::Blue, 50, 50, 200, 100); g->FillRectangle(Brushes::Green, 300, 50, 200, 100); }
		else if (drawingMode == 3) { g->DrawEllipse(Pens::Black, 50, 50, 200, 150); g->FillEllipse(Brushes::Orange, 300, 50, 200, 150); }
		else if (drawingMode == 4) g->FillPie(Brushes::Blue, 150, 50, 200, 200, 0, 90);
	}

		   // --- ЛОГІКА 2 (Зірка) ---
	private: System::Void pb2_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
		Graphics^ g = e->Graphics;
		g->SmoothingMode = System::Drawing::Drawing2D::SmoothingMode::AntiAlias;
		Pen^ gridPen = gcnew Pen(Color::LightGray);
		for (int i = 0; i < pb2->Width; i += 20) g->DrawLine(gridPen, i, 0, i, pb2->Height);
		for (int j = 0; j < pb2->Height; j += 20) g->DrawLine(gridPen, 0, j, pb2->Width, j);
		array<Point>^ points = { Point(300, 50), Point(360, 180), Point(500, 180), Point(400, 260), Point(440, 380), Point(300, 320), Point(160, 380), Point(200, 260), Point(100, 180), Point(240, 180) };
		g->FillPolygon(Brushes::Yellow, points);
	}

		   // --- ЛОГІКА 3 (Анімація) ---
	private: System::Void btnStart_Click(System::Object^ sender, System::EventArgs^ e) {
		timer1->Enabled = false; timer2->Enabled = false; timer3->Enabled = false;
		pictureBox1->Visible = false; pictureBox2->Visible = false; pictureBox3->Visible = false;
		timer1->Enabled = true;
	}
	private: System::Void btnStop_Click(System::Object^ sender, System::EventArgs^ e) {
		timer1->Enabled = false; timer2->Enabled = false; timer3->Enabled = false;
		pictureBox1->Visible = false; pictureBox2->Visible = false; pictureBox3->Visible = false;
	}
	private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
		pictureBox1->Visible = true; pictureBox2->Visible = false; pictureBox3->Visible = false;
		timer2->Enabled = true; timer1->Enabled = false;
	}
	private: System::Void timer2_Tick(System::Object^ sender, System::EventArgs^ e) {
		pictureBox1->Visible = false; pictureBox2->Visible = true; pictureBox3->Visible = false;
		timer3->Enabled = true; timer2->Enabled = false;
	}
	private: System::Void timer3_Tick(System::Object^ sender, System::EventArgs^ e) {
		pictureBox1->Visible = false; pictureBox2->Visible = false; pictureBox3->Visible = true;
		timer1->Enabled = true; timer3->Enabled = false;
	}
	};
}