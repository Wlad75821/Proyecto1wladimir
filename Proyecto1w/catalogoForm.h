#pragma once
#include "DatosMedicinas.h"

namespace Proyecto1w {

	using namespace System;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;
	using namespace System::ComponentModel;

	public ref class catalogoForm : public Form
	{
	public:
		catalogoForm(void)
		{
			InitializeComponent();
			formularioAnterior = nullptr;
		}

		catalogoForm(Form^ anterior)
		{
			InitializeComponent();
			formularioAnterior = anterior;
		}

	protected:
		~catalogoForm()
		{
			if (components)
				delete components;
		}

	private: DataGridView^ dataGridView1;
	private: Button^ button1;
	private: PictureBox^ pictureBox2;
	private: PictureBox^ pictureBox3;
	private: Form^ formularioAnterior;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		   void InitializeComponent(void)
		   {
			   System::ComponentModel::ComponentResourceManager^ resources =
				   (gcnew System::ComponentModel::ComponentResourceManager(catalogoForm::typeid));

			   this->dataGridView1 = gcnew DataGridView();
			   this->button1 = gcnew Button();
			   this->pictureBox2 = gcnew PictureBox();
			   this->pictureBox3 = gcnew PictureBox();

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();

			   this->SuspendLayout();

			   this->dataGridView1->Location = Point(56, 130);
			   this->dataGridView1->Name = L"dataGridView1";
			   this->dataGridView1->Size = Drawing::Size(500, 244);
			   this->dataGridView1->ReadOnly = true;
			   this->dataGridView1->AllowUserToAddRows = false;
			   this->dataGridView1->AllowUserToDeleteRows = false;
			   this->dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;

			   this->button1->Location = Point(447, 468);
			   this->button1->Name = L"button1";
			   this->button1->Size = Drawing::Size(127, 51);
			   this->button1->Text = L"Menu";
			   this->button1->Click += gcnew EventHandler(this, &catalogoForm::button1_Click);

			   this->pictureBox2->Image = cli::safe_cast<Image^>(resources->GetObject(L"pictureBox2.Image"));
			   this->pictureBox2->Location = Point(447, 0);
			   this->pictureBox2->Size = Drawing::Size(170, 153);
			   this->pictureBox2->SizeMode = PictureBoxSizeMode::StretchImage;

			   this->pictureBox3->Image = cli::safe_cast<Image^>(resources->GetObject(L"pictureBox3.Image"));
			   this->pictureBox3->Location = Point(3, 395);
			   this->pictureBox3->Size = Drawing::Size(170, 153);
			   this->pictureBox3->SizeMode = PictureBoxSizeMode::StretchImage;

			   this->BackgroundImage = cli::safe_cast<Image^>(resources->GetObject(L"$this.BackgroundImage"));
			   this->ClientSize = Drawing::Size(611, 547);
			   this->Controls->Add(this->pictureBox3);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->dataGridView1);
			   this->Controls->Add(this->pictureBox2);
			   this->Name = L"catalogoForm";
			   this->Text = L"catalogoForm";
			   this->Load += gcnew EventHandler(this, &catalogoForm::catalogoForm_Load);

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();

			   this->ResumeLayout(false);
		   }

#pragma endregion

	private: System::Void catalogoForm_Load(System::Object^ sender, System::EventArgs^ e)
	{
		dataGridView1->Columns->Clear();
		dataGridView1->Rows->Clear();

		dataGridView1->Columns->Add("Codigo", "Código");
		dataGridView1->Columns->Add("Medicamento", "Medicamento");
		dataGridView1->Columns->Add("Stock", "Stock");
		dataGridView1->Columns->Add("Precio", "Precio");

		for each (Medicina ^ med in DatosMedicinas::lista)
		{
			dataGridView1->Rows->Add(
				med->codigo,
				med->nombre,
				med->stock.ToString(),
				"$" + med->precio.ToString("F2")
			);
		}
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (formularioAnterior != nullptr)
		{
			formularioAnterior->Show();
			this->Hide();
		}
		else
		{
			this->Close();
		}
	}
	};
}