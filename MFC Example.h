// MFC Example.h : main header file for the MFC EXAMPLE application
//

#if !defined(AFX_MFCEXAMPLE_H__B2B4900E_2F71_4C1E_8198_E4D8F6C4077E__INCLUDED_)
#define AFX_MFCEXAMPLE_H__B2B4900E_2F71_4C1E_8198_E4D8F6C4077E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CMFCExampleApp:
// See MFC Example.cpp for the implementation of this class
//

class CMFCExampleApp : public CWinApp
{
public:
	CMFCExampleApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMFCExampleApp)
	public:
	virtual BOOL InitInstance();
		virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CMFCExampleApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
private:
	BOOL m_bATLInited;
private:
	BOOL InitATL();
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MFCEXAMPLE_H__B2B4900E_2F71_4C1E_8198_E4D8F6C4077E__INCLUDED_)
