#include "newfrmLogin.h"
#include "frmMain.h"

using namespace System;
using namespace System::Windows::Forms;

int main(array<String^>^ args) {
    Application::EnableVisualStyles;
    Application::SetCompatibleTextRenderingDefault(false);
    AshesiMIS::newfrmLogin frmLogin;
    frmLogin.ShowDialog();
    User^ user = frmLogin.user;

    if (user->id == 1) {
		AshesiMIS::frmMain frmMain(user);
		Application::Run(% frmMain);
    }
    else {
        MessageBox::Show("Authentication Canceled", "", MessageBoxButtons::OK);
    }
}