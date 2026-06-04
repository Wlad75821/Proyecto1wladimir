#pragma once
#include "facturaForm.h"
#include "DatosPacientes.h"
#include "DatosMedicinas.h"
#include "DatosVentas.h"

namespace Proyecto1w {

	using namespace System;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;
	using namespace System::ComponentModel;

	public ref class cobrarForm : public System::Windows::Forms::Form
	{
	public:
		cobrarForm(void)
		{
			InitializeComponent();
			formularioAnterior = nullptr;
			cargarMedicinas();
		}

		cobrarForm(System::Windows::Forms::Form^ anterior)
		{
			InitializeComponent();
			formularioAnterior = anterior;
			cargarMedicinas();
		}

	protected:
		~cobrarForm()
		{
			if (components)
				delete components;
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ textBox8;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::Form^ formularioAnterior;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		   void InitializeComponent(void)
		   {
			   System::ComponentModel::ComponentResourceManager^ resources =
				   (gcnew System::ComponentModel::ComponentResourceManager(cobrarForm::typeid));

			   this->label1 = gcnew System::Windows::Forms::Label();
			   this->label2 = gcnew System::Windows::Forms::Label();
			   this->label3 = gcnew System::Windows::Forms::Label();
			   this->label4 = gcnew System::Windows::Forms::Label();
			   this->textBox1 = gcnew System::Windows::Forms::TextBox();
			   this->textBox2 = gcnew System::Windows::Forms::TextBox();
			   this->textBox3 = gcnew System::Windows::Forms::TextBox();
			   this->textBox4 = gcnew System::Windows::Forms::TextBox();
			   this->comboBox1 = gcnew System::Windows::Forms::ComboBox();
			   this->label5 = gcnew System::Windows::Forms::Label();
			   this->textBox5 = gcnew System::Windows::Forms::TextBox();
			   this->label6 = gcnew System::Windows::Forms::Label();
			   this->textBox6 = gcnew System::Windows::Forms::TextBox();
			   this->label7 = gcnew System::Windows::Forms::Label();
			   this->textBox7 = gcnew System::Windows::Forms::TextBox();
			   this->label8 = gcnew System::Windows::Forms::Label();
			   this->textBox8 = gcnew System::Windows::Forms::TextBox();
			   this->button1 = gcnew System::Windows::Forms::Button();
			   this->button2 = gcnew System::Windows::Forms::Button();
			   this->button3 = gcnew System::Windows::Forms::Button();
			   this->dataGridView1 = gcnew System::Windows::Forms::DataGridView();
			   this->pictureBox2 = gcnew System::Windows::Forms::PictureBox();
			   this->pictureBox3 = gcnew System::Windows::Forms::PictureBox();

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();

			   this->SuspendLayout();

			   this->label1->Text = L"Nombre:";
			   this->label1->Location = Point(361, 111);
			   this->label1->AutoSize = true;

			   this->label2->Text = L"Correo:";
			   this->label2->Location = Point(368, 151);
			   this->label2->AutoSize = true;

			   this->label3->Text = L"Telefono:";
			   this->label3->Location = Point(368, 200);
			   this->label3->AutoSize = true;

			   this->label4->Text = L"ID Paciente:";
			   this->label4->Location = Point(368, 246);
			   this->label4->AutoSize = true;

			   this->textBox1->Location = Point(445, 108);
			   this->textBox1->Size = Drawing::Size(179, 20);
			   this->textBox1->ReadOnly = true;

			   this->textBox2->Location = Point(445, 152);
			   this->textBox2->Size = Drawing::Size(179, 20);
			   this->textBox2->ReadOnly = true;

			   this->textBox3->Location = Point(455, 198);
			   this->textBox3->Size = Drawing::Size(179, 20);
			   this->textBox3->ReadOnly = true;

			   this->textBox4->Location = Point(479, 246);
			   this->textBox4->Size = Drawing::Size(179, 20);
			   this->textBox4->TextChanged += gcnew EventHandler(this, &cobrarForm::textBox4_TextChanged);

			   this->comboBox1->Location = Point(55, 108);
			   this->comboBox1->Size = Drawing::Size(121, 21);
			   this->comboBox1->DropDownStyle = ComboBoxStyle::DropDownList;
			   this->comboBox1->SelectedIndexChanged += gcnew EventHandler(this, &cobrarForm::comboBox1_SelectedIndexChanged);

			   this->label5->Text = L"Medicina:";
			   this->label5->Location = Point(79, 366);
			   this->label5->AutoSize = true;

			   this->textBox5->Location = Point(177, 367);
			   this->textBox5->Size = Drawing::Size(179, 20);
			   this->textBox5->ReadOnly = true;

			   this->label6->Text = L"Precio:";
			   this->label6->Location = Point(384, 366);
			   this->label6->AutoSize = true;

			   this->textBox6->Location = Point(445, 364);
			   this->textBox6->Size = Drawing::Size(86, 20);
			   this->textBox6->ReadOnly = true;

			   this->label7->Text = L"Cantidad:";
			   this->label7->Location = Point(556, 364);
			   this->label7->AutoSize = true;

			   this->textBox7->Location = Point(645, 362);
			   this->textBox7->Size = Drawing::Size(86, 20);

			   this->label8->Text = L"Total General:";
			   this->label8->Location = Point(540, 440);
			   this->label8->AutoSize = true;

			   this->textBox8->Location = Point(645, 441);
			   this->textBox8->Size = Drawing::Size(86, 20);
			   this->textBox8->ReadOnly = true;
			   this->textBox8->Text = L"0.00";

			   this->button3->Text = L"Agregar Medicina";
			   this->button3->Location = Point(177, 410);
			   this->button3->Size = Drawing::Size(170, 35);
			   this->button3->Click += gcnew EventHandler(this, &cobrarForm::button3_Click);

			   this->dataGridView1->Location = Point(55, 455);
			   this->dataGridView1->Size = Drawing::Size(360, 95);
			   this->dataGridView1->ReadOnly = true;
			   this->dataGridView1->AllowUserToAddRows = false;
			   this->dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;

			   this->button1->Text = L"Volver";
			   this->button1->Location = Point(445, 499);
			   this->button1->Size = Drawing::Size(130, 42);
			   this->button1->Click += gcnew EventHandler(this, &cobrarForm::button1_Click);

			   this->button2->Text = L"Generar Factura";
			   this->button2->Location = Point(601, 499);
			   this->button2->Size = Drawing::Size(130, 42);
			   this->button2->Click += gcnew EventHandler(this, &cobrarForm::button2_Click);

			   this->pictureBox2->Image = cli::safe_cast<Image^>(resources->GetObject(L"pictureBox2.Image"));
			   this->pictureBox2->Location = Point(601, 12);
			   this->pictureBox2->Size = Drawing::Size(170, 153);
			   this->pictureBox2->SizeMode = PictureBoxSizeMode::StretchImage;

			   this->pictureBox3->Image = cli::safe_cast<Image^>(resources->GetObject(L"pictureBox3.Image"));
			   this->pictureBox3->Location = Point(6, 416);
			   this->pictureBox3->Size = Drawing::Size(45, 45);
			   this->pictureBox3->SizeMode = PictureBoxSizeMode::StretchImage;

			   this->BackgroundImage = cli::safe_cast<Image^>(resources->GetObject(L"$this.BackgroundImage"));
			   this->ClientSize = Drawing::Size(765, 571);
			   this->Name = L"cobrarForm";
			   this->Text = L"cobrarForm";
			   this->StartPosition = FormStartPosition::CenterScreen;

			   this->Controls->Add(this->dataGridView1);
			   this->Controls->Add(this->button3);
			   this->Controls->Add(this->pictureBox3);
			   this->Controls->Add(this->button2);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->textBox8);
			   this->Controls->Add(this->label8);
			   this->Controls->Add(this->textBox7);
			   this->Controls->Add(this->label7);
			   this->Controls->Add(this->textBox6);
			   this->Controls->Add(this->label6);
			   this->Controls->Add(this->textBox5);
			   this->Controls->Add(this->label5);
			   this->Controls->Add(this->comboBox1);
			   this->Controls->Add(this->textBox4);
			   this->Controls->Add(this->textBox3);
			   this->Controls->Add(this->textBox2);
			   this->Controls->Add(this->textBox1);
			   this->Controls->Add(this->label4);
			   this->Controls->Add(this->label3);
			   this->Controls->Add(this->label2);
			   this->Controls->Add(this->label1);
			   this->Controls->Add(this->pictureBox2);

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();

			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }

#pragma endregion

	private: void cargarMedicinas()
	{
		comboBox1->Items->Clear();

		for each (Medicina ^ med in DatosMedicinas::lista)
		{
			comboBox1->Items->Add(med->codigo);
		}

		textBox7->Text = "1";

		dataGridView1->Columns->Clear();
		dataGridView1->Rows->Clear();

		dataGridView1->Columns->Add("Codigo", "Código");
		dataGridView1->Columns->Add("Medicina", "Medicina");
		dataGridView1->Columns->Add("Cantidad", "Cantidad");
		dataGridView1->Columns->Add("Precio", "Precio");
		dataGridView1->Columns->Add("Subtotal", "Subtotal");
	}

	private: double convertirNumero(String^ texto)
	{
		texto = texto->Replace(",", ".");

		double valor = 0;

		Double::TryParse(
			texto,
			System::Globalization::NumberStyles::Any,
			System::Globalization::CultureInfo::InvariantCulture,
			valor
		);

		return valor;
	}

	private: void calcularTotalGeneral()
	{
		double total = 0;

		for each (DataGridViewRow ^ fila in dataGridView1->Rows)
		{
			if (!fila->IsNewRow && fila->Cells[4]->Value != nullptr)
			{
				total += convertirNumero(fila->Cells[4]->Value->ToString());
			}
		}

		textBox8->Text = total.ToString("F2", System::Globalization::CultureInfo::InvariantCulture);
	}

	private: System::Void textBox4_TextChanged(System::Object^ sender, System::EventArgs^ e)
	{
		if (DatosPacientes::BuscarPorId(textBox4->Text))
		{
			textBox1->Text = DatosPacientes::nombreActual;
			textBox2->Text = DatosPacientes::correoActual;
			textBox3->Text = DatosPacientes::telefonoActual;
		}
		else
		{
			textBox1->Text = "";
			textBox2->Text = "";
			textBox3->Text = "";
		}
	}

	private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e)
	{
		for each (Medicina ^ med in DatosMedicinas::lista)
		{
			if (med->codigo == comboBox1->Text)
			{
				textBox5->Text = med->nombre;
				textBox6->Text = med->precio.ToString("F2", System::Globalization::CultureInfo::InvariantCulture);
				break;
			}
		}
	}

	private: Medicina^ buscarMedicina(String^ codigo)
	{
		for each (Medicina ^ med in DatosMedicinas::lista)
		{
			if (med->codigo == codigo)
				return med;
		}

		return nullptr;
	}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (comboBox1->SelectedIndex == -1)
		{
			MessageBox::Show("Seleccione una medicina.", "Error");
			return;
		}

		int cantidad = 0;

		if (!Int32::TryParse(textBox7->Text, cantidad) || cantidad <= 0)
		{
			MessageBox::Show("Ingrese una cantidad válida.", "Error");
			return;
		}

		Medicina^ med = buscarMedicina(comboBox1->Text);

		if (med == nullptr)
		{
			MessageBox::Show("Medicina no encontrada.", "Error");
			return;
		}

		int cantidadEnCarrito = 0;

		for each (DataGridViewRow ^ fila in dataGridView1->Rows)
		{
			if (!fila->IsNewRow && fila->Cells[0]->Value != nullptr && fila->Cells[0]->Value->ToString() == med->codigo)
			{
				cantidadEnCarrito += Convert::ToInt32(fila->Cells[2]->Value);
			}
		}

		if (cantidad + cantidadEnCarrito > med->stock)
		{
			MessageBox::Show("No hay suficiente stock disponible.", "Error");
			return;
		}

		double subtotal = med->precio * cantidad;

		dataGridView1->Rows->Add(
			med->codigo,
			med->nombre,
			cantidad.ToString(),
			med->precio.ToString("F2", System::Globalization::CultureInfo::InvariantCulture),
			subtotal.ToString("F2", System::Globalization::CultureInfo::InvariantCulture)
		);

		calcularTotalGeneral();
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

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (textBox4->Text == "" || textBox1->Text == "")
		{
			MessageBox::Show("Ingrese un ID de paciente válido. Ejemplo: PAC-001", "Error");
			return;
		}

		if (dataGridView1->Rows->Count == 0)
		{
			MessageBox::Show("Agregue al menos una medicina.", "Error");
			return;
		}

		for each (DataGridViewRow ^ fila in dataGridView1->Rows)
		{
			if (!fila->IsNewRow)
			{
				String^ codigo = fila->Cells[0]->Value->ToString();
				int cantidad = Convert::ToInt32(fila->Cells[2]->Value);

				Medicina^ med = buscarMedicina(codigo);

				if (med == nullptr || cantidad > med->stock)
				{
					MessageBox::Show("Stock insuficiente para " + codigo, "Error");
					return;
				}
			}
		}

		for each (DataGridViewRow ^ fila in dataGridView1->Rows)
		{
			if (!fila->IsNewRow)
			{
				String^ codigo = fila->Cells[0]->Value->ToString();
				int cantidad = Convert::ToInt32(fila->Cells[2]->Value);

				Medicina^ med = buscarMedicina(codigo);

				if (med != nullptr)
				{
					med->stock -= cantidad;
				}
			}
		}

		DatosVentas::AgregarVenta(textBox4->Text, textBox1->Text, textBox8->Text);

		facturaForm^ f = gcnew facturaForm(
			textBox1->Text,
			textBox2->Text,
			textBox3->Text,
			textBox4->Text,
			dataGridView1,
			textBox8->Text,
			formularioAnterior
		);

		f->Show();
		this->Hide();
	}
	};
}