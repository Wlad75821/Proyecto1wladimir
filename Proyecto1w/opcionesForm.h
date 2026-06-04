#pragma once
#include "catalogoForm.h"
#include "cobrarForm.h"

namespace Proyecto1w {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;

	public ref class opcionesForm : public System::Windows::Forms::Form
	{
	public:
		opcionesForm(void)
		{
			InitializeComponent();
		}

	protected:
		~opcionesForm()
		{
			if (components)
				delete components;
		}

	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		   void InitializeComponent(void)
		   {
			   System::ComponentModel::ComponentResourceManager^ resources =
				   (gcnew System::ComponentModel::ComponentResourceManager(opcionesForm::typeid));

			   this->pictureBox1 = gcnew System::Windows::Forms::PictureBox();
			   this->pictureBox2 = gcnew System::Windows::Forms::PictureBox();
			   this->pictureBox3 = gcnew System::Windows::Forms::PictureBox();
			   this->button1 = gcnew System::Windows::Forms::Button();
			   this->button2 = gcnew System::Windows::Forms::Button();
			   this->button3 = gcnew System::Windows::Forms::Button();

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();

			   this->SuspendLayout();

			   this->pictureBox1->Image = cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image"));
			   this->pictureBox1->Location = System::Drawing::Point(184, 129);
			   this->pictureBox1->Name = L"pictureBox1";
			   this->pictureBox1->Size = System::Drawing::Size(305, 300);
			   this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;

			   this->pictureBox2->Image = cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image"));
			   this->pictureBox2->Location = System::Drawing::Point(579, 1);
			   this->pictureBox2->Name = L"pictureBox2";
			   this->pictureBox2->Size = System::Drawing::Size(170, 153);
			   this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;

			   this->pictureBox3->Image = cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image"));
			   this->pictureBox3->Location = System::Drawing::Point(0, 440);
			   this->pictureBox3->Name = L"pictureBox3";
			   this->pictureBox3->Size = System::Drawing::Size(170, 153);
			   this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;

			   this->button1->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F);
			   this->button1->Location = System::Drawing::Point(169, 60);
			   this->button1->Name = L"button1";
			   this->button1->Size = System::Drawing::Size(108, 33);
			   this->button1->Text = L"Catalogo";
			   this->button1->Click += gcnew System::EventHandler(this, &opcionesForm::button1_Click);

			   this->button2->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F);
			   this->button2->Location = System::Drawing::Point(283, 60);
			   this->button2->Name = L"button2";
			   this->button2->Size = System::Drawing::Size(108, 33);
			   this->button2->Text = L"Cobrar";
			   this->button2->Click += gcnew System::EventHandler(this, &opcionesForm::button2_Click);

			   this->button3->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F);
			   this->button3->Location = System::Drawing::Point(408, 60);
			   this->button3->Name = L"button3";
			   this->button3->Size = System::Drawing::Size(108, 33);
			   this->button3->Text = L"Volver";
			   this->button3->Click += gcnew System::EventHandler(this, &opcionesForm::button3_Click);

			   this->BackgroundImage = cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage"));
			   this->ClientSize = System::Drawing::Size(750, 592);
			   this->Controls->Add(this->button3);
			   this->Controls->Add(this->button2);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->pictureBox3);
			   this->Controls->Add(this->pictureBox2);
			   this->Controls->Add(this->pictureBox1);
			   this->Name = L"opcionesForm";
			   this->Text = L"opcionesForm";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();

			   this->ResumeLayout(false);
		   }

#pragma endregion

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		catalogoForm^ f = gcnew catalogoForm(this);
		f->Show();
		this->Hide();
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		cobrarForm^ f = gcnew cobrarForm(this);
		f->Show();
		this->Hide();
	}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		for each (Form ^ frm in Application::OpenForms) {
			if (frm->Name == "loginForm") {
				frm->Show();
				this->Hide();
				return;
			}
		}
		this->Close();
	}
	};
}
	
