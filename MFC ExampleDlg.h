// MFC ExampleDlg.h : header file
//

#if !defined(AFX_MFCEXAMPLEDLG_H__7D589535_3221_4429_A04D_C08D0F432183__INCLUDED_)
#define AFX_MFCEXAMPLEDLG_H__7D589535_3221_4429_A04D_C08D0F432183__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CMFCExampleDlg dialog

class CMFCExampleDlg : public CDialog
{
// Construction
public:
	CMFCExampleDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CMFCExampleDlg)
	enum { IDD = IDD_MFCEXAMPLE_DIALOG };
	CString	m_sStatus;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMFCExampleDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation

protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CMFCExampleDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnStarttest();
	afx_msg void OnStoptest();
	afx_msg void OnClose();
	afx_msg void OnStatus();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MFCEXAMPLEDLG_H__7D589535_3221_4429_A04D_C08D0F432183__INCLUDED_)
