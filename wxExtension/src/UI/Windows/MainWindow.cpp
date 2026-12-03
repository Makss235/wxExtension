#include "MainWindow.h"

#include <sButton.h>
#include <sTextCtrl.h>
#include <StyleManager.h>

MainWindow::MainWindow() :
    wxFrame(nullptr, wxID_ANY, caption,
        wxPoint(500, 400), wxSize(200, 200)) {
    InitializeComponent();
}

void MainWindow::InitializeComponent() {

    wxPanel* panel = new wxPanel(this, -1, wxPoint(50, 50));
    wxPanel* panel1 = new wxPanel(this, -1, wxPoint(50, 50));
    sButton* button = new sButton(panel, wxID_ANY, "Click me!",
        StyleManager::get()->defaultStyleSheet->getStyle("default-button").value());

    sTextCtrl* text = new sTextCtrl(panel1, wxID_ANY, "Enter text!",
        StyleManager::get()->defaultStyleSheet->getStyle("default-textctrl").value(), wxDefaultPosition);

	wxBoxSizer* sizer = new wxBoxSizer(wxVERTICAL);
	sizer->Add(panel);
	sizer->Add(panel1);

    this->SetSizer(sizer);
}
