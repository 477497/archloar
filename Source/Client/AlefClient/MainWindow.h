#pragma once

#pragma warning ( push )
#pragma warning ( disable : 4819 )

#include "AgcEngine.h"
#include "rtimport.h"


//#include <DShowMng.h>
class SplashWindow;

class CTestPostEffectFX
{
public:
	CTestPostEffectFX() : m_tmStart(0), m_bCircleFX(false), m_pTechnique(NULL)	{		}
	virtual ~CTestPostEffectFX()							{		}

	void	Update();
	void	PlayEffectFX( const char* szText );
	void	PlayEffectFX( ePipeLine	eType );

protected:
	float	m_tmStart;
	bool	m_bCircleFX;
	char	m_pipeBU[1024];
	BOOL	m_bPostFXOn;
	Technique*	m_pTechnique;
};

class CScreenModeManager
{
public:
	CScreenModeManager();
	virtual ~CScreenModeManager();

	BOOL	IsFullScreen()		{	return m_bFullScreen;	}
	void	SetFullWindow();
	BOOL	SetFullScreen( int nWidth , int nHeight , int nDepth );
	void	ReturnScreenMode();

public:
	WINDOWPLACEMENT	m_WPPrev;
	DEVMODE			m_PrevDevMode;
	BOOL			m_bFullScreen;
	DWORD			m_dwPrevWindowStyle;
};

class CLogoViewer
{
private :
	__int64								m_nStartTime;
	__int64								m_nDuration;

	char								m_strImageFileName[ 256 ];
	RwTexture*							m_pTexture;
	float								m_fTextureWidth;
	float								m_fTextureHeight;

public :
	CLogoViewer( void );
	virtual ~CLogoViewer( void );

public :
	BOOL			OnCreate			( void );
	BOOL			OnUpdate			( __int64 nCurrTime );
	BOOL			OnRender			( void );
	BOOL			OnDestroy			( void );
};

class MyEngine;
class MainWindow : public AgcWindow, public CScreenModeManager, public CTestPostEffectFX
{
public:
	MainWindow( MyEngine& cMyEngine );
	virtual ~MainWindow();

	BOOL	OnInit();	// 初始化、数据收集及图形数据加载。	WindowUI 时为 Open 的时刻， Full UI 时为 Setting 的时刻。
	void	OnClose();	// 收尾、释放图形数据。 WindowUI 时为 Close 的时刻，  FullUI 时为其他 UI 被 Setting 之前。

	BOOL	OnIdle( UINT32 ulClockCount );

	void	OnPreRender( RwRaster* raster	);	// 渲染世界之前。
	void	OnRender( RwRaster* raster	);	// 在这里渲染;
	void	OnPostRender( RwRaster* raster	);	// 在这里渲染;
	void	OnWindowRender();
	
	BOOL	OnKeyDown( RsKeyStatus *ks	);
	BOOL	OnKeyUp( RsKeyStatus *ks	);

	BOOL	OnChar( char* pChar, UINT lParam )							{	return TRUE;	}
	BOOL	OnIMEComposing( char* composing, UINT lParam )				{	return TRUE;	}
	
	BOOL	PreTranslateInputMessage( RsEvent event , PVOID param	)	{	return FALSE;	}

	void	AutoHuntIdle();
	BOOL	LoadTemplates();

	void	ToggleRidableInfo()			{	m_bShowRidableInfo = !m_bShowRidableInfo;	}
	void	EnableTheaterMode();
	void	IntensiveCrash();
	void	ToggleFullScreenTest();

	void	ToggleMainThreadSleep();
	void	ToggleBackThreadSleep();

	void	ToggleCameraAngle();
	void	AutoHunt();

	void	ReportApMemory();

	void	VideoMemoryCheck();
	void	DrawGeometryGrid();		// 输出地形网格用. 仅用于调试.

	static	BOOL CBObjectLoadError(PVOID pData, PVOID pClass, PVOID pCustData);

	static BOOL	CBAdminClientLogin(PVOID pData, PVOID pClass, PVOID pCustData);

private:
	void	UpdateLoadState();
	int		GetWindowSizeIndex();

	void	PlayDShow( char* szName );
	void	StopDShow( char* szName );
	BOOL	IsCompleteDShow( char* szName );

public:
	MyEngine&	m_cMyEngine;

	BOOL		m_bLCtrl;
	BOOL		m_bRCtrl;
	BOOL		m_bLAlt;
	BOOL		m_bLShift;
	
	BOOL		m_bDecryption;

	INT32		m_eTemplatesLoaded;
	RwTexture*	m_texLoadingSnda[3];
	RwTexture*	m_texLoadingNHN[3];

	int			m_lShowHeightGrid;
	int			m_lShowGeometryBlocking;
	int			m_lShowSkyBlocking;
	int			m_lShowObjectBlocking;
	int			m_lShowCharacterBlocking;
	int			m_lShowLineBlocking;
	int			m_lShowRidableObjectAvailable;

	BOOL		m_bShowRidableInfo;
	BOOL		m_bEnableTheaterMode;

	RwIm3DVertex*		m_pLineList;
	RwImVertexIndex*	m_pIndex;

	//CDShowMng			m_cDShowMng;

	CLogoViewer			m_LogoGameGrade;

	SplashWindow *m_pSplashWindow;
};





#pragma warning ( pop )
