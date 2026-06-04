#pragma once
#include "catalogoForm.h"
#include "DatosVentas.h"

namespace Proyecto1w {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;

	public ref class inspectorForm : public System::Windows::Forms::Form
	{
	public:
		inspectorForm(void)
		{
			InitializeComponent();
			cargarVentas();
		}

	protected:
		~inspectorForm()
		{
			if (components)
				delete components;
		}

	private: System::Windows::Forms::Label^ labelTitulo;
	private: System::Windows::Forms::Label^ labelDescripcion;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ labelIcono;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		   void InitializeComponent(void)
		   {
			   this->labelTitulo = gcnew System::Windows::Forms::Label();
			   this->labelDescripcion = gcnew System::Windows::Forms::Label();
			   this->button1 = gcnew System::Windows::Forms::Button();
			   this->button2 = gcnew System::Windows::Forms::Button();
			   this->panel1 = gcnew System::Windows::Forms::Panel();
			   this->labelIcono = gcnew System::Windows::Forms::Label();
			   this->dataGridView1 = gcnew System::Windows::Forms::DataGridView();

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			   this->SuspendLayout();

			   this->BackColor = Color::FromArgb(13, 28, 59);
			   this->ClientSize = Drawing::Size(850, 620);
			   this->Name = L"inspectorForm";
			   this->StartPosition = FormStartPosition::CenterScreen;
			   this->Text = L"Inspector - SFN";

			   this->labelTitulo->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 24, FontStyle::Bold);
			   this->labelTitulo->ForeColor = Color::White;
			   this->labelTitulo->Location = Point(150, 25);
			   this->labelTitulo->Size = Drawing::Size(550, 50);
			   this->labelTitulo->Text = L"Perfil Inspector";
			   this->labelTitulo->TextAlign = ContentAlignment::MiddleCenter;

			   this->labelDescripcion->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 12);
			   this->labelDescripcion->ForeColor = Color::White;
			   this->labelDescripcion->Location = Point(120, 85);
			   this->labelDescripcion->Size = Drawing::Size(610, 45);
			   this->labelDescripcion->Text = L"Puede revisar el catálogo de medicinas y las últimas ventas registradas.";
			   this->labelDescripcion->TextAlign = ContentAlignment::MiddleCenter;

			   this->panel1->BackColor = Color::White;
			   this->panel1->Location = Point(30, 30);
			   this->panel1->Size = Drawing::Size(90, 70);
			   this->panel1->BorderStyle = BorderStyle::FixedSingle;

			   this->labelIcono->Font = gcnew Drawing::Font(L"Arial", 35, FontStyle::Bold);
			   this->labelIcono->ForeColor = Color::FromArgb(0, 150, 136);
			   this->labelIcono->Location = Point(0, 0);
			   this->labelIcono->Size = Drawing::Size(90, 70);
			   this->labelIcono->Text = L"+";
			   this->labelIcono->TextAlign = ContentAlignment::MiddleCenter;
			   this->panel1->Controls->Add(this->labelIcono);

			   this->dataGridView1->Location = Point(55, 180);
			   this->dataGridView1->Size = Drawing::Size(740, 300);
			   this->dataGridView1->ReadOnly = true;
			   this->dataGridView1->AllowUserToAddRows = false;
			   this->dataGridView1->AllowUserToDeleteRows = false;
			   this->dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;

			   this->button1->BackColor = Color::FromArgb(0, 120, 215);
			   this->button1->FlatStyle = FlatStyle::Flat;
			   this->button1->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 12, FontStyle::Bold);
			   this->button1->ForeColor = Color::White;
			   this->button1->Location = Point(190, 520);
			   this->button1->Size = Drawing::Size(220, 50);
			   this->button1->Text = L"Ver Catálogo";
			   this->button1->UseVisualStyleBackColor = false;
			   this->button1->Click += gcnew EventHandler(this, &inspectorForm::button1_Click);

			   this->button2->BackColor = Color::Black;
			   this->button2->FlatStyle = FlatStyle::Flat;
			   this->button2->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 12, FontStyle::Bold);
			   this->button2->ForeColor = Color::White;
			   this->button2->Location = Point(450, 520);
			   this->button2->Size = Drawing::Size(220, 50);
			   this->button2->Text = L"Cerrar";
			   this->button2->UseVisualStyleBackColor = false;
			   this->button2->Click += gcnew EventHandler(this, &inspectorForm::button2_Click);

			   this->Controls->Add(this->labelTitulo);
			   this->Controls->Add(this->labelDescripcion);
			   this->Controls->Add(this->panel1);
			   this->Controls->Add(this->dataGridView1);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->button2);

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			   this->ResumeLayout(false);
		   }

#pragma endregion

	private: void cargarVentas()
	{
		dataGridView1->Columns->Clear();
		dataGridView1->Rows->Clear();

		dataGridView1->Columns->Add("Fecha", "Fecha");
		dataGridView1->Columns->Add("IDPaciente", "ID Paciente");
		dataGridView1->Columns->Add("Nombre", "Nombre");
		dataGridView1->Columns->Add("Total", "Total");

		for each (array<String^> ^ venta in DatosVentas::ventas)
		{
			dataGridView1->Rows->Add(venta[0], venta[1], venta[2], venta[3]);
		}
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		catalogoForm^ f = gcnew catalogoForm(this);
		f->Show();
		this->Hide();
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{
		this->Close();
	}
	};
}