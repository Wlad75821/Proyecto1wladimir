#pragma once
#include "catalogoForm.h"

namespace Proyecto1w {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;

	public ref class clienteForm : public System::Windows::Forms::Form
	{
	public:
		clienteForm(void)
		{
			InitializeComponent();
		}

	protected:
		~clienteForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: Label^ labelTitulo;
	private: Label^ labelTexto;
	private: Button^ button1;
	private: Button^ button2;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		   void InitializeComponent(void)
		   {
			   this->labelTitulo = gcnew Label();
			   this->labelTexto = gcnew Label();
			   this->button1 = gcnew Button();
			   this->button2 = gcnew Button();
			   this->SuspendLayout();

			   this->BackColor = Color::FromArgb(13, 28, 59);
			   this->ClientSize = Drawing::Size(750, 550);
			   this->Name = L"clienteForm";
			   this->StartPosition = FormStartPosition::CenterScreen;
			   this->Text = L"Cliente - SFN";

			   this->labelTitulo->Text = L"Perfil Cliente";
			   this->labelTitulo->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 24, FontStyle::Bold);
			   this->labelTitulo->ForeColor = Color::White;
			   this->labelTitulo->Location = Point(100, 60);
			   this->labelTitulo->Size = Drawing::Size(550, 50);
			   this->labelTitulo->TextAlign = ContentAlignment::MiddleCenter;

			   this->labelTexto->Text = L"Bienvenido. Aquí puede revisar las medicinas disponibles.";
			   this->labelTexto->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 12);
			   this->labelTexto->ForeColor = Color::White;
			   this->labelTexto->Location = Point(130, 150);
			   this->labelTexto->Size = Drawing::Size(500, 70);
			   this->labelTexto->TextAlign = ContentAlignment::MiddleCenter;

			   this->button1->Text = L"Ver Medicinas";
			   this->button1->Location = Point(250, 300);
			   this->button1->Size = Drawing::Size(250, 55);
			   this->button1->BackColor = Color::FromArgb(0, 120, 215);
			   this->button1->ForeColor = Color::White;
			   this->button1->Click += gcnew EventHandler(this, &clienteForm::button1_Click);

			   this->button2->Text = L"Cerrar";
			   this->button2->Location = Point(300, 390);
			   this->button2->Size = Drawing::Size(150, 45);
			   this->button2->BackColor = Color::Black;
			   this->button2->ForeColor = Color::White;
			   this->button2->Click += gcnew EventHandler(this, &clienteForm::button2_Click);

			   this->Controls->Add(this->labelTitulo);
			   this->Controls->Add(this->labelTexto);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->button2);

			   this->ResumeLayout(false);
		   }

#pragma endregion

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		catalogoForm^ f = gcnew catalogoForm(this);
		f->Show();
		this->Hide();
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	};
}