#pragma once

namespace Proyecto1w {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;

	public ref class facturaForm : public System::Windows::Forms::Form
	{
	public:
		facturaForm(void)
		{
			InitializeComponent();
			formularioAnterior = nullptr;
		}

		facturaForm(String^ nombre, String^ correo, String^ telefono, String^ idPaciente,
			DataGridView^ carrito, String^ totalGeneral, Form^ anterior)
		{
			InitializeComponent();
			formularioAnterior = anterior;

			textBox1->Text = L"000010";
			textBox2->Text = nombre;
			textBox3->Text = telefono;
			textBox4->Text = correo;
			textBox5->Text = idPaciente;

			cargarFactura(carrito, totalGeneral);
		}

	protected:
		~facturaForm()
		{
			if (components)
				delete components;
		}

	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataGridView^ dataGridView2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Form^ formularioAnterior;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		   void InitializeComponent(void)
		   {
			   System::ComponentModel::ComponentResourceManager^ resources =
				   (gcnew System::ComponentModel::ComponentResourceManager(facturaForm::typeid));

			   this->pictureBox1 = gcnew System::Windows::Forms::PictureBox();
			   this->pictureBox2 = gcnew System::Windows::Forms::PictureBox();
			   this->pictureBox3 = gcnew System::Windows::Forms::PictureBox();
			   this->label1 = gcnew System::Windows::Forms::Label();
			   this->textBox1 = gcnew System::Windows::Forms::TextBox();
			   this->label2 = gcnew System::Windows::Forms::Label();
			   this->label3 = gcnew System::Windows::Forms::Label();
			   this->label4 = gcnew System::Windows::Forms::Label();
			   this->label5 = gcnew System::Windows::Forms::Label();
			   this->label6 = gcnew System::Windows::Forms::Label();
			   this->label7 = gcnew System::Windows::Forms::Label();
			   this->textBox2 = gcnew System::Windows::Forms::TextBox();
			   this->textBox3 = gcnew System::Windows::Forms::TextBox();
			   this->textBox4 = gcnew System::Windows::Forms::TextBox();
			   this->textBox5 = gcnew System::Windows::Forms::TextBox();
			   this->dataGridView1 = gcnew System::Windows::Forms::DataGridView();
			   this->dataGridView2 = gcnew System::Windows::Forms::DataGridView();
			   this->button1 = gcnew System::Windows::Forms::Button();
			   this->button2 = gcnew System::Windows::Forms::Button();

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->BeginInit();

			   this->SuspendLayout();

			   this->pictureBox1->BackgroundImage = cli::safe_cast<Image^>(resources->GetObject(L"pictureBox1.BackgroundImage"));
			   this->pictureBox1->Location = Point(-4, -2);
			   this->pictureBox1->Size = Drawing::Size(715, 167);

			   this->pictureBox2->Image = cli::safe_cast<Image^>(resources->GetObject(L"pictureBox2.Image"));
			   this->pictureBox2->Location = Point(-4, -2);
			   this->pictureBox2->Size = Drawing::Size(170, 153);
			   this->pictureBox2->SizeMode = PictureBoxSizeMode::StretchImage;

			   this->pictureBox3->Image = cli::safe_cast<Image^>(resources->GetObject(L"pictureBox3.Image"));
			   this->pictureBox3->Location = Point(159, -30);
			   this->pictureBox3->Size = Drawing::Size(170, 153);
			   this->pictureBox3->SizeMode = PictureBoxSizeMode::StretchImage;

			   this->label1->AutoSize = true;
			   this->label1->BackColor = SystemColors::ButtonFace;
			   this->label1->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 24);
			   this->label1->Location = Point(359, 51);
			   this->label1->Text = L"Nº Factura";

			   this->textBox1->Location = Point(546, 66);
			   this->textBox1->Size = Drawing::Size(152, 20);
			   this->textBox1->ReadOnly = true;

			   this->label3->AutoSize = true;
			   this->label3->BackColor = SystemColors::ButtonFace;
			   this->label3->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 24);
			   this->label3->Location = Point(12, 193);
			   this->label3->Text = L"Datos Cliente";

			   this->label4->AutoSize = true;
			   this->label4->BackColor = SystemColors::ButtonFace;
			   this->label4->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 14.25F);
			   this->label4->Location = Point(33, 260);
			   this->label4->Text = L"Nombre:";

			   this->label5->AutoSize = true;
			   this->label5->BackColor = SystemColors::ButtonFace;
			   this->label5->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 14.25F);
			   this->label5->Location = Point(33, 318);
			   this->label5->Text = L"Telefono:";

			   this->label6->AutoSize = true;
			   this->label6->BackColor = SystemColors::ButtonFace;
			   this->label6->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 14.25F);
			   this->label6->Location = Point(362, 260);
			   this->label6->Text = L"Correo:";

			   this->label7->AutoSize = true;
			   this->label7->BackColor = SystemColors::ButtonFace;
			   this->label7->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 14.25F);
			   this->label7->Location = Point(362, 318);
			   this->label7->Text = L"ID Paciente:";

			   this->textBox2->Location = Point(123, 264);
			   this->textBox2->Size = Drawing::Size(152, 20);
			   this->textBox2->ReadOnly = true;

			   this->textBox3->Location = Point(138, 322);
			   this->textBox3->Size = Drawing::Size(152, 20);
			   this->textBox3->ReadOnly = true;

			   this->textBox4->Location = Point(462, 264);
			   this->textBox4->Size = Drawing::Size(152, 20);
			   this->textBox4->ReadOnly = true;

			   this->textBox5->Location = Point(494, 323);
			   this->textBox5->Size = Drawing::Size(152, 20);
			   this->textBox5->ReadOnly = true;

			   this->dataGridView1->Location = Point(37, 403);
			   this->dataGridView1->Size = Drawing::Size(637, 110);
			   this->dataGridView1->ReadOnly = true;
			   this->dataGridView1->AllowUserToAddRows = false;
			   this->dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;

			   this->dataGridView2->Location = Point(385, 530);
			   this->dataGridView2->Size = Drawing::Size(289, 147);
			   this->dataGridView2->ReadOnly = true;
			   this->dataGridView2->AllowUserToAddRows = false;
			   this->dataGridView2->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;

			   this->button1->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 14.25F);
			   this->button1->Location = Point(513, 777);
			   this->button1->Size = Drawing::Size(148, 46);
			   this->button1->Text = L"Imprimir";
			   this->button1->Click += gcnew System::EventHandler(this, &facturaForm::button1_Click);

			   this->button2->Font = gcnew Drawing::Font(L"Microsoft Sans Serif", 14.25F);
			   this->button2->Location = Point(37, 777);
			   this->button2->Size = Drawing::Size(148, 46);
			   this->button2->Text = L"Menu";
			   this->button2->Click += gcnew System::EventHandler(this, &facturaForm::button2_Click);

			   this->BackColor = SystemColors::ActiveCaptionText;
			   this->ClientSize = Drawing::Size(710, 846);
			   this->Controls->Add(this->button2);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->dataGridView2);
			   this->Controls->Add(this->dataGridView1);
			   this->Controls->Add(this->textBox5);
			   this->Controls->Add(this->textBox4);
			   this->Controls->Add(this->textBox3);
			   this->Controls->Add(this->textBox2);
			   this->Controls->Add(this->label7);
			   this->Controls->Add(this->label6);
			   this->Controls->Add(this->label5);
			   this->Controls->Add(this->label4);
			   this->Controls->Add(this->label3);
			   this->Controls->Add(this->textBox1);
			   this->Controls->Add(this->label1);
			   this->Controls->Add(this->pictureBox3);
			   this->Controls->Add(this->pictureBox2);
			   this->Controls->Add(this->pictureBox1);
			   this->Name = L"facturaForm";
			   this->Text = L"facturaForm";
			   this->StartPosition = FormStartPosition::CenterScreen;

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->EndInit();

			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }

#pragma endregion

	private: double convertirNumero(String^ texto)
	{
		texto = texto->Replace(",", ".");
		double valor = 0;
		Double::TryParse(texto, System::Globalization::NumberStyles::Any,
			System::Globalization::CultureInfo::InvariantCulture, valor);
		return valor;
	}

	private: void cargarFactura(DataGridView^ carrito, String^ totalGeneral)
	{
		dataGridView1->Columns->Clear();
		dataGridView1->Rows->Clear();

		dataGridView1->Columns->Add("Codigo", "Código");
		dataGridView1->Columns->Add("Medicamento", "Medicamento");
		dataGridView1->Columns->Add("Cantidad", "Cantidad");
		dataGridView1->Columns->Add("Precio", "Precio Unitario");
		dataGridView1->Columns->Add("Subtotal", "Subtotal");

		for each (DataGridViewRow ^ fila in carrito->Rows)
		{
			if (!fila->IsNewRow)
			{
				dataGridView1->Rows->Add(
					fila->Cells[0]->Value,
					fila->Cells[1]->Value,
					fila->Cells[2]->Value,
					"$" + fila->Cells[3]->Value->ToString(),
					"$" + fila->Cells[4]->Value->ToString()
				);
			}
		}

		double sub = convertirNumero(totalGeneral);
		double iva = sub * 0.15;
		double total = sub + iva;

		dataGridView2->Columns->Clear();
		dataGridView2->Rows->Clear();

		dataGridView2->Columns->Add("Detalle", "Detalle");
		dataGridView2->Columns->Add("Valor", "Valor");

		dataGridView2->Rows->Add("Subtotal", "$" + sub.ToString("F2", System::Globalization::CultureInfo::InvariantCulture));
		dataGridView2->Rows->Add("IVA 15%", "$" + iva.ToString("F2", System::Globalization::CultureInfo::InvariantCulture));
		dataGridView2->Rows->Add("TOTAL A PAGAR", "$" + total.ToString("F2", System::Globalization::CultureInfo::InvariantCulture));
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		MessageBox::Show("Factura generada correctamente.", "SFN",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (formularioAnterior != nullptr) {
			formularioAnterior->Show();
			this->Hide();
		}
		else {
			this->Close();
		}
	}
	};
}