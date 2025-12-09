// MFC ExampleDlg.cpp : implementation file
//


#include "stdafx.h"
#include "MFC Example.h"
#include "MFC ExampleDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

#import "VibrationVIEW.tlb"
using namespace VibrationVIEWLib;

IVibrationVIEW* pIVibrationVIEW;

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

class CAboutDlg : public CDialog
{
public:
	CAboutDlg();

// Dialog Data
	//{{AFX_DATA(CAboutDlg)
	enum { IDD = IDD_ABOUTBOX };
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	//{{AFX_MSG(CAboutDlg)
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
	//{{AFX_DATA_INIT(CAboutDlg)
	//}}AFX_DATA_INIT
	pIVibrationVIEW=NULL;
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CAboutDlg)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
		// No message handlers
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMFCExampleDlg dialog

CMFCExampleDlg::CMFCExampleDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMFCExampleDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMFCExampleDlg)
	m_sStatus = _T("");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CMFCExampleDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMFCExampleDlg)
	DDX_Text(pDX, IDC_STATUSTEXT, m_sStatus);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CMFCExampleDlg, CDialog)
	//{{AFX_MSG_MAP(CMFCExampleDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_STARTTEST, OnStarttest)
	ON_BN_CLICKED(IDC_STOPTEST, OnStoptest)
	ON_WM_CLOSE()
	ON_BN_CLICKED(IDC_STATUS, OnStatus)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMFCExampleDlg message handlers
BOOL CMFCExampleDlg::OnInitDialog()
{
	CDialog::OnInitDialog();
	HRESULT hr=CoCreateInstance(__uuidof(VibrationVIEW),NULL,CLSCTX_LOCAL_SERVER,__uuidof(IVibrationVIEW), (void**)&pIVibrationVIEW);
	if(FAILED(hr)) {
		TRACE(_T("Failed to create VibrationVIEW object\n"));
		return 0;
	}


	// Add "About..." menu item to system menu.

	// IDM_ABOUTBOX must be in the system command range.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != NULL)
	{
		CString strAboutMenu;
		strAboutMenu.LoadString(IDS_ABOUTBOX);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// TODO: Add extra initialization here
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CMFCExampleDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialog::OnSysCommand(nID, lParam);
	}
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CMFCExampleDlg::OnPaint() 
{
	if (IsIconic())
	{
		CPaintDC dc(this); // device context for painting

		SendMessage(WM_ICONERASEBKGND, (WPARAM) dc.GetSafeHdc(), 0);

		// Center icon in client rectangle
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Draw the icon
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialog::OnPaint();
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CMFCExampleDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CMFCExampleDlg::OnStarttest() 
{
	if(pIVibrationVIEW!=NULL)
		pIVibrationVIEW->StartTest();
	
}

void CMFCExampleDlg::OnStoptest() 
{
	if(pIVibrationVIEW!=NULL)
		pIVibrationVIEW->StopTest();
	
}

void CMFCExampleDlg::OnClose() 
{
	// Clean up the COM libraries
	if(pIVibrationVIEW != NULL) {
		pIVibrationVIEW->Release();
		pIVibrationVIEW=NULL;
	}
	
	CDialog::OnClose();
}

void CMFCExampleDlg::OnStatus() 
{
	long nStopCodeIndex;
	BSTR szStopCodeString = NULL;
	//wchar_t szStopCodeString[256];

	if(pIVibrationVIEW != NULL) {
		HRESULT hr=pIVibrationVIEW->Status(&szStopCodeString, &nStopCodeIndex);
		
		if (SUCCEEDED(hr) && szStopCodeString != NULL)
		{
			UpdateData(TRUE);
			m_sStatus=CString(szStopCodeString);
			UpdateData(FALSE);
			SysFreeString(szStopCodeString);
		}
	}
	else {
		m_sStatus=_T("Error getting status");
	}


}
