#define SHCMD(cmd) { .v = (const char*[]){ "/bin/sh", "-c", cmd, NULL } }
#define CMD(...)   { .v = (const char*[]){ __VA_ARGS__, NULL } }

#define ClkStatusTextMouseFor(mask, offset)\
 	{ ClkStatusText,        mask,                   Button1,        sigstatusbar,   {.i = 1+offset*10 } },\
 	{ ClkStatusText,        mask,                   Button2,        sigstatusbar,   {.i = 2+offset*10 } },\
 	{ ClkStatusText,        mask,                   Button3,        sigstatusbar,   {.i = 3+offset*10 } },\
 	{ ClkStatusText,        mask,                   Button4,        sigstatusbar,   {.i = 4+offset*10 } },\
 	{ ClkStatusText,        mask,                   Button5,        sigstatusbar,   {.i = 5+offset*10 } },\
 	{ ClkStatusText,        mask,                   Button6,        sigstatusbar,   {.i = 6+offset*10 } },\
 	{ ClkStatusText,        mask,                   Button7,        sigstatusbar,   {.i = 7+offset*10 } }

static const unsigned int borderpx       = 3; 
static const unsigned int snap           = 16;
static const int swallowfloating         = 0; 
static int nomodbuttons                  = 1; 
static const unsigned int gappih         = 10;
static const unsigned int gappiv         = 10;
static const unsigned int gappoh         = 10;
static const unsigned int gappov         = 10;
static const int smartgaps_fact          = 5; 

static const int showbar                 = 1;
static const int topbar                  = 1;
static const unsigned int systrayspacing = 2;
static const int showsystray             = 1;
static int tagindicatortype              = INDICATOR_TOP_LEFT_SQUARE;
static int tiledindicatortype            = INDICATOR_NONE;
static int floatindicatortype            = INDICATOR_TOP_LEFT_SQUARE;
static int fakefsindicatortype           = INDICATOR_PLUS;
static int floatfakefsindicatortype      = INDICATOR_PLUS_AND_LARGER_SQUARE;
static const char *fonts[]               = { "monospace:size=10", "Twemoji:size=10:antialias=true:autohint=true" };
static const char dmenufont[]            = "monospace:size=10";
#define ICONSIZE 20
#define ICONSPACING 5

static char c000000[]                    = "#000000";

static char normfgcolor[]                = "#bbbbbb";
static char normbgcolor[]                = "#222222";
static char normbordercolor[]            = "#444444";
static char normfloatcolor[]             = "#db8fd9";

static char selfgcolor[]                 = "#eeeeee";
static char selbgcolor[]                 = "#005577";
static char selbordercolor[]             = "#005577";
static char selfloatcolor[]              = "#005577";

static char urgfgcolor[]                 = "#bbbbbb";
static char urgbgcolor[]                 = "#222222";
static char urgbordercolor[]             = "#ff0000";
static char urgfloatcolor[]              = "#db8fd9";

static char titlenormfgcolor[]           = "#bbbbbb";
static char titlenormbgcolor[]           = "#222222";
static char titlenormbordercolor[]       = "#444444";
static char titlenormfloatcolor[]        = "#db8fd9";

static char titleselfgcolor[]            = "#eeeeee";
static char titleselbgcolor[]            = "#005577";
static char titleselbordercolor[]        = "#005577";
static char titleselfloatcolor[]         = "#005577";

static char tagsnormfgcolor[]            = "#bbbbbb";
static char tagsnormbgcolor[]            = "#222222";
static char tagsnormbordercolor[]        = "#444444";
static char tagsnormfloatcolor[]         = "#db8fd9";

static char tagsselfgcolor[]             = "#eeeeee";
static char tagsselbgcolor[]             = "#005577";
static char tagsselbordercolor[]         = "#005577";
static char tagsselfloatcolor[]          = "#005577";

static char hidnormfgcolor[]             = "#005577";
static char hidselfgcolor[]              = "#227799";
static char hidnormbgcolor[]             = "#222222";
static char hidselbgcolor[]              = "#222222";


static const unsigned int baralpha = 0xd0;
static const unsigned int borderalpha = OPAQUE;
static const unsigned int alphas[][3] = {
 	/*                       fg      bg        border     */
	[SchemeNorm]         = { OPAQUE, baralpha, borderalpha },
	[SchemeSel]          = { OPAQUE, baralpha, borderalpha },
 	[SchemeTitleNorm]    = { OPAQUE, baralpha, borderalpha },
 	[SchemeTitleSel]     = { OPAQUE, baralpha, borderalpha },
 	[SchemeTagsNorm]     = { OPAQUE, baralpha, borderalpha },
 	[SchemeTagsSel]      = { OPAQUE, baralpha, borderalpha },
 	[SchemeHidNorm]      = { OPAQUE, baralpha, borderalpha },
 	[SchemeHidSel]       = { OPAQUE, baralpha, borderalpha },
 	[SchemeUrg]          = { OPAQUE, baralpha, borderalpha },
};


static char *colors[][ColCount] = {
	/*                       fg                bg                border                float */
	[SchemeNorm]         = { normfgcolor,      normbgcolor,      normbordercolor,      normfloatcolor },
	[SchemeSel]          = { selfgcolor,       selbgcolor,       selbordercolor,       selfloatcolor },
	[SchemeTitleNorm]    = { titlenormfgcolor, titlenormbgcolor, titlenormbordercolor, titlenormfloatcolor },
	[SchemeTitleSel]     = { titleselfgcolor,  titleselbgcolor,  titleselbordercolor,  titleselfloatcolor },
	[SchemeTagsNorm]     = { tagsnormfgcolor,  tagsnormbgcolor,  tagsnormbordercolor,  tagsnormfloatcolor },
	[SchemeTagsSel]      = { tagsselfgcolor,   tagsselbgcolor,   tagsselbordercolor,   tagsselfloatcolor },
	[SchemeHidNorm]      = { hidnormfgcolor,   hidnormbgcolor,   c000000,              c000000 },
	[SchemeHidSel]       = { hidselfgcolor,    hidselbgcolor,    c000000,              c000000 },
	[SchemeUrg]          = { urgfgcolor,       urgbgcolor,       urgbordercolor,       urgfloatcolor },
};


static const char *const autostart[] = {
	"sh", "-c", "set-wallpaper && ~/projects/scripts/other/xsecurelock-saver", NULL,
	// "easyeffects", "--service-mode", "--hide-window", NULL,
	"/usr/lib/mate-polkit/polkit-mate-authentication-agent-1", NULL,
	"picom", NULL,
	"dwmblocks", NULL,
	"dunst", NULL,
	"screenlockd", NULL,
	NULL
};

static char *tagicons[][NUMTAGS] = {
	[DEFAULT_TAGS]        = { "", "", "", "󰖟", "󰙯", "󰨜", "󰾴", "󱄢", "󰌆" },
	[ALTERNATIVE_TAGS]    = { "1", "2", "3", "4", "5", "6", "7", "8", "9" },
	[ALT_TAGS_DECORATION] = { "<1>", "<2>", "<3>", "<4>", "<5>", "<6>", "<7>", "<8>", "<9>" },
};

#define TAG(TAGNUM) (1 << (TAGNUM - 1))
#define EXCEPT(TAGNUM) (TAGNUM ^ -1)
#define ALL -1
#define ANY NULL
#define YES 1
#define NO 0
#define CURRENT 0
static const Rule rules[] = {
	/* xprop(1):
	 *	WM_CLASS(STRING) = instance, class
	 *	WM_NAME(STRING) = title
	 *	WM_WINDOW_ROLE(STRING) = role
	 *	_NET_WM_WINDOW_TYPE(ATOM) = wintype
	 */
	/*
	RULE(
		.class = string/[ANY],
		.instance = string/[ANY],
		.title = string/[ANY],
		.wintype = string/[ANY],
		.tags = bitmask/ALL/CURRENT
			where
				TAG: integer -> bitmask => Select a specific tag
				EXCEPT: bitmask -> bitmask => Select every tag except the ones selected in the arguments
		,
		.isfloating = YES/[NO],
		.isterminal = YES/[NO],
		.noswallow = YES/[NO],
		.monitor = integer/[CURRENT]
	)
	*/
	RULE(.wintype = WTYPE "DIALOG",  .isfloating = YES, .noswallow = YES)
	RULE(.wintype = WTYPE "UTILITY", .isfloating = YES, .noswallow = YES)
	RULE(.wintype = WTYPE "TOOLBAR", .isfloating = YES, .noswallow = YES)
	RULE(.wintype = WTYPE "SPLASH",  .isfloating = YES, .noswallow = YES)

	RULE(.class = "Alacritty", .isterminal = YES)
	RULE(.title = "Event Tester", .noswallow = YES)
	RULE(.title = "Barcode Scanner", .isfloating = YES, .noswallow = YES)
	
	RULE(.class = "firefox",    .tags = TAG(4))
	
	// match armcord window with title containing "Legcord"; this will make all legcord windows floating
	// then match a legcord window with title containing " Legcord"; this will make all legcord windows except the splash non-floating
	// these rules are matched using strstr, i kind of want to make more complex rules that allow for exact matching, startswith, endwith, inversion, etc.
	RULE(.instance = "legcord", .class = "legcord", .title = "Legcord",   .tags = TAG(5), .isfloating = YES, .noswallow = YES, .monitor = 0)
	RULE(.instance = "legcord", .class = "legcord", .title = " Legcord",  .tags = TAG(5), .noswallow = YES, .monitor = 0)

	RULE(.instance = "obs", .class = "obs",    .tags = TAG(6))

	RULE(.instance = "transgui", .class = "transgui", .tags = TAG(7))

	RULE(.instance = "kdenlive", .class = "kdenlive", .tags = TAG(8))
	RULE(.instance = "gimp", .class = "Gimp", .tags = TAG(8))

	RULE(.instance = "keepassxc", .class = "KeePassXC", .tags = TAG(9))

	RULE(.class = "ksnip",       .instance = "ksnip",       .tags = ALL, .isfloating = YES)
	RULE(.class = "Dragon-drop", .instance = "dragon-drop", .tags = ALL, .isfloating = YES, .noswallow = YES)
};
#undef TAG
#undef EXCEPT
#undef ALL
#undef ANY
#undef YES
#undef NO
#undef CURRENT

static const BarRule barrules[] = {
	/* monitor  bar    alignment         widthfunc                drawfunc                clickfunc            hoverfunc          name */
	{ -1,       0,     BAR_ALIGN_LEFT,   width_tags,              draw_tags,              click_tags,          hover_tags,        "tags" },
	{ -1,       0,     BAR_ALIGN_LEFT,   width_ltsymbol,          draw_ltsymbol,          click_ltsymbol,      NULL,              "layout" },
	{ 'A',      0,     BAR_ALIGN_RIGHT,  width_systray,           draw_systray,           click_systray,       NULL,              "systray" },
	{ -1,       0,     BAR_ALIGN_RIGHT,  width_status2d,          draw_status2d,          click_statuscmd,     NULL,              "status2d" },
	{ -1,       0,     BAR_ALIGN_NONE,   width_wintitle,          draw_wintitle,          click_wintitle,      NULL,              "wintitle" },
};

static const float mfact     = 0.55;
static const int nmaster     = 1;
static const int resizehints = 0;
static const int lockfullscreen = 1;
static const int refreshrate = 120;
static const int decorhints  = 0;

#define FORCE_VSPLIT 1


static const Layout layouts[] = {
	/* symbol     arrange function */
	{ "T",        tile },
	{ "F",        NULL },
	{ "M",        monocle },
	{ "CM",       centeredmaster },
	{ "CMF",      centeredfloatingmaster },
	{ "D",        deck },
	{ "G",        grid },
	{ "HG",       horizgrid },
	{ "GG",       gaplessgrid },
	{ "NG",       nrowgrid },
};

#define MODKEY Mod4Mask
#define TAGKEYS(KEY,TAG) \
	{ MODKEY,                       KEY,      view,           {.ui = 1 << TAG} }, \
	{ MODKEY|ControlMask,           KEY,      toggleview,     {.ui = 1 << TAG} }, \
	{ MODKEY|ShiftMask,             KEY,      tag,            {.ui = 1 << TAG} }, \
	{ MODKEY|ControlMask|ShiftMask, KEY,      toggletag,      {.ui = 1 << TAG} }, \
	{ MODKEY|Mod1Mask|ShiftMask,    KEY,      swaptags,       {.ui = 1 << TAG} },

#define MODKEYPLUSANY(KEY, FUNC, ARG) \
	{ MODKEY,                                KEY,      FUNC,      ARG }, \
	{ MODKEY|ControlMask,                    KEY,      FUNC,      ARG }, \
	{ MODKEY|ShiftMask,                      KEY,      FUNC,      ARG }, \
	{ MODKEY|ControlMask|ShiftMask,          KEY,      FUNC,      ARG }, \
	{ MODKEY|Mod1Mask,                       KEY,      FUNC,      ARG }, \
	{ MODKEY|Mod1Mask|ControlMask,           KEY,      FUNC,      ARG }, \
	{ MODKEY|Mod1Mask|ShiftMask,             KEY,      FUNC,      ARG }, \
	{ MODKEY|Mod1Mask|ControlMask|ShiftMask, KEY,      FUNC,      ARG }

#define NOMODKEYPLUSANY(KEY, FUNC, ARG) \
	{ 0,                              KEY,      FUNC,      ARG }, \
	{ ControlMask,                    KEY,      FUNC,      ARG }, \
	{ ShiftMask,                      KEY,      FUNC,      ARG }, \
	{ ControlMask|ShiftMask,          KEY,      FUNC,      ARG }, \
	{ Mod1Mask,                       KEY,      FUNC,      ARG }, \
	{ Mod1Mask|ControlMask,           KEY,      FUNC,      ARG }, \
	{ Mod1Mask|ShiftMask,             KEY,      FUNC,      ARG }, \
	{ Mod1Mask|ControlMask|ShiftMask, KEY,      FUNC,      ARG }


static char dmenumon[8]; /* component of dmenucmd, manipulated in spawn() */
static const char *dmenucmd[] = {
	"dmenu_run",
	"-m", dmenumon,
	"-fn", dmenufont,
	"-nb", normbgcolor,
	"-nf", normfgcolor,
	"-sb", selbgcolor,
	"-sf", selfgcolor,
	NULL
};
static const char *termcmd[]  = { "alacritty", NULL };
static const char *typecharactercmd[] = { "typecharacter", NULL };

#define STATUSBAR "dwmblocks"

static const char* firefoxcmd[] = {"firefox", NULL};
static const Key on_empty_keys[] = {
	/* modifier   key            function                argument */
	{  0,         XK_f,          spawn,                  {.v = firefoxcmd } },
};

void grabspawn(const Arg* arg) {
	ungrabkeyboard(arg);
	spawn(arg);
	regrabkeyboard(arg);
}

static const Key keys[] = {
	/* modifier                      key            function                argument */
	{  MODKEY,                       XK_p,          grabspawn,              {.v = dmenucmd } },
	{  MODKEY|ShiftMask,             XK_Return,     spawn,                  {.v = termcmd } },
	{  Mod2Mask|ShiftMask,           XK_Return,     spawn,                  {.v = termcmd } },
	{  MODKEY,                       XK_grave,      grabspawn,              {.v = typecharactercmd } },
	{  MODKEY,                       XK_b,          togglebar,              {0} },
	{  MODKEY,                       XK_j,          focusstack,             {.i = +1 } },
	{  MODKEY,                       XK_k,          focusstack,             {.i = -1 } },
	{  MODKEY,                       XK_Left,       focusdir,               {.i = 0 } }, // left
	{  MODKEY,                       XK_Right,      focusdir,               {.i = 1 } }, // right
	{  MODKEY,                       XK_Up,         focusdir,               {.i = 2 } }, // up
	{  MODKEY,                       XK_Down,       focusdir,               {.i = 3 } }, // down
	{  MODKEY|Mod1Mask,              XK_j,          rotatestack,            {.i = +1 } },
	{  MODKEY|Mod1Mask,              XK_k,          rotatestack,            {.i = -1 } },
	{  MODKEY|ControlMask,           XK_j,          pushdown,               {0} },
	{  MODKEY|ControlMask,           XK_k,          pushup,                 {0} },
	{  MODKEY,                       XK_i,          incnmaster,             {.i = +1 } },
	{  MODKEY,                       XK_d,          incnmaster,             {.i = -1 } },
	{  MODKEY,                       XK_h,          setmfact,               {.f = -0.05} },
	{  MODKEY,                       XK_l,          setmfact,               {.f = +0.05} },
	{  MODKEY|ShiftMask,             XK_l,          setcfact,               {.f = +0.25} },
	{  MODKEY|ShiftMask,             XK_h,          setcfact,               {.f = -0.25} },
	{  MODKEY|ShiftMask,             XK_o,          setcfact,               {0} },
	{  MODKEY|ShiftMask,             XK_j,          movestack,              {.i = +1 } },
	{  MODKEY|ShiftMask,             XK_k,          movestack,              {.i = -1 } },
	{  MODKEY,                       XK_Return,     zoom,                   {0} },
	{  MODKEY|Mod1Mask,              XK_u,          incrgaps,               {.i = +1 } },
	{  MODKEY|Mod1Mask|ShiftMask,    XK_u,          incrgaps,               {.i = -1 } },
	{  MODKEY|Mod1Mask,              XK_i,          incrigaps,              {.i = +1 } },
	{  MODKEY|Mod1Mask|ShiftMask,    XK_i,          incrigaps,              {.i = -1 } },
	{  MODKEY|Mod1Mask,              XK_o,          incrogaps,              {.i = +1 } },
	{  MODKEY|Mod1Mask|ShiftMask,    XK_o,          incrogaps,              {.i = -1 } },
	{  MODKEY|Mod1Mask,              XK_6,          incrihgaps,             {.i = +1 } },
	{  MODKEY|Mod1Mask|ShiftMask,    XK_6,          incrihgaps,             {.i = -1 } },
	{  MODKEY|Mod1Mask,              XK_7,          incrivgaps,             {.i = +1 } },
	{  MODKEY|Mod1Mask|ShiftMask,    XK_7,          incrivgaps,             {.i = -1 } },
	{  MODKEY|Mod1Mask,              XK_8,          incrohgaps,             {.i = +1 } },
	{  MODKEY|Mod1Mask|ShiftMask,    XK_8,          incrohgaps,             {.i = -1 } },
	{  MODKEY|Mod1Mask,              XK_9,          incrovgaps,             {.i = +1 } },
	{  MODKEY|Mod1Mask|ShiftMask,    XK_9,          incrovgaps,             {.i = -1 } },
	{  MODKEY|Mod1Mask,              XK_0,          togglegaps,             {0} },
	{  MODKEY|Mod1Mask|ShiftMask,    XK_0,          defaultgaps,            {0} },
	{  MODKEY,                       XK_Tab,        view,                   {0} },
	{  MODKEY|ShiftMask,             XK_c,          killclient,             {0} },
	{  MODKEY|ControlMask|ShiftMask, XK_q,          quit,                   {.i = 0} },
	{  MODKEY|ShiftMask,             XK_q,          quit,                   {.i = 1} },
	{  MODKEY,                       XK_t,          setlayout,              {.v = &layouts[0]} },
	{  MODKEY,                       XK_f,          setlayout,              {.v = &layouts[1]} },
	{  MODKEY,                       XK_m,          setlayout,              {.v = &layouts[2]} },
	{  MODKEY|ShiftMask,             XK_space,      setlayout,              {0} },
	{  MODKEY,                       XK_space,      togglefloating,         {0} },
	{  MODKEY|ControlMask|ShiftMask, XK_h,          togglehorizontalmax,    {0} },
	{  MODKEY|ControlMask|ShiftMask, XK_l,          togglehorizontalmax,    {0} },
	{  MODKEY|ControlMask|ShiftMask, XK_j,          toggleverticalmax,      {0} },
	{  MODKEY|ControlMask|ShiftMask, XK_k,          toggleverticalmax,      {0} },
	{  MODKEY|ControlMask,           XK_m,          togglemax,              {0} },
	{  MODKEY|ShiftMask,             XK_Escape,     togglenomodbuttons,     {0} },
	{  MODKEY|ShiftMask,             XK_y,          togglefakefullscreen,   {0} },
	{  MODKEY|ShiftMask,             XK_f,          fullscreen,             {0} },
	{  MODKEY,                       XK_0,          view,                   {.ui = ~0 } },
	{  MODKEY|ShiftMask,             XK_0,          tag,                    {.ui = ~0 } },
	{  MODKEY,                       XK_comma,      focusmon,               {.i = -1 } },
	{  MODKEY,                       XK_period,     focusmon,               {.i = +1 } },
	{  MODKEY|ShiftMask,             XK_comma,      tagmon,                 {.i = -1 } },
	{  MODKEY|ShiftMask,             XK_period,     tagmon,                 {.i = +1 } },

 	{  MODKEY|ShiftMask,             XK_F5,         xrdb,                   {.v = NULL } },	
	
	{  MODKEY,                       XK_n,          togglealttag,           {0} },

	{  MODKEY,                       XK_u,          focusurgent,            {0} },

	{  MODKEY|ControlMask,           XK_comma,      cyclelayout,            {.i = -1 } },
	{  MODKEY|ControlMask,           XK_period,     cyclelayout,            {.i = +1 } },

  TAGKEYS(                         XK_1,                                  0)
	TAGKEYS(                         XK_2,                                  1)
	TAGKEYS(                         XK_3,                                  2)
	TAGKEYS(                         XK_4,                                  3)
	TAGKEYS(                         XK_5,                                  4)
	TAGKEYS(                         XK_6,                                  5)
	TAGKEYS(                         XK_7,                                  6)
	TAGKEYS(                         XK_8,                                  7)
	TAGKEYS(                         XK_9,                                  8)
	NOMODKEYPLUSANY(                 XK_Super_L,    togglealttag,           {0})
};

static const Key keys_up[] = {
	MODKEYPLUSANY(                   XK_Super_L,    togglealttag,           {0})
};

static const Button buttons[] = {
	/* click                event mask           button          function        argument */
	{ ClkLtSymbol,          0,                   Button1,        setlayout,      {0} },
	{ ClkLtSymbol,          0,                   Button3,        setlayout,      {.v = &layouts[2]} },
	{ ClkWinTitle,          0,                   Button2,        zoom,           {0} },

	ClkStatusTextMouseFor(0,                                     0),  //   1 -   7
	ClkStatusTextMouseFor(ShiftMask,                             1),  //  10 -  17
	ClkStatusTextMouseFor(ControlMask,                           2),  //  20 -  27
	ClkStatusTextMouseFor(ControlMask|ShiftMask,                 3),  //  30 -  37
	ClkStatusTextMouseFor(Mod1Mask,                              4),  //  40 -  47
	ClkStatusTextMouseFor(Mod1Mask|ShiftMask,                    5),  //  50 -  57
	ClkStatusTextMouseFor(Mod1Mask|ControlMask,                  6),  //  60 -  67
	ClkStatusTextMouseFor(Mod1Mask|ControlMask|ShiftMask,        7),  //  70 -  77
	ClkStatusTextMouseFor(MODKEY,                                8),  //  80 -  87
	ClkStatusTextMouseFor(MODKEY|ShiftMask,                      9),  //  90 -  97
	ClkStatusTextMouseFor(MODKEY|ControlMask,                    10), // 100 - 107
	ClkStatusTextMouseFor(MODKEY|ControlMask|ShiftMask,          11), // 110 - 117
	ClkStatusTextMouseFor(MODKEY|Mod1Mask,                       12), // 120 - 127
	ClkStatusTextMouseFor(MODKEY|Mod1Mask|ShiftMask,             13), // 130 - 137
	ClkStatusTextMouseFor(MODKEY|Mod1Mask|ControlMask,           14), // 140 - 147
	ClkStatusTextMouseFor(MODKEY|Mod1Mask|ControlMask|ShiftMask, 15), // 150 - 157

	{ ClkClientWin,         MODKEY,              Button1,        movemouse,      {0} },
	{ ClkClientWin,         MODKEY,              Button2,        togglefloating, {0} },
	{ ClkClientWin,         MODKEY,              Button3,        resizemouse,    {0} },
	{ ClkTagBar,            0,                   Button1,        view,           {0} },
	{ ClkTagBar,            0,                   Button3,        toggleview,     {0} },
	{ ClkTagBar,            MODKEY,              Button1,        tag,            {0} },
	{ ClkTagBar,            MODKEY,              Button3,        toggletag,      {0} },
};


static const Signal signals[] = {
	/* signum                    function */
	{ "focusstack",              focusstack },
	{ "setmfact",                setmfact },
	{ "togglebar",               togglebar },
	{ "incnmaster",              incnmaster },
	{ "togglefloating",          togglefloating },
	{ "focusmon",                focusmon },
	{ "rotatestack",             rotatestack },
	{ "pushdown",                pushdown },
	{ "pushup",                  pushup },
	{ "setcfact",                setcfact },
	{ "tagmon",                  tagmon },
	{ "zoom",                    zoom },
	{ "incrgaps",                incrgaps },
	{ "incrigaps",               incrigaps },
	{ "incrogaps",               incrogaps },
	{ "incrihgaps",              incrihgaps },
	{ "incrivgaps",              incrivgaps },
	{ "incrohgaps",              incrohgaps },
	{ "incrovgaps",              incrovgaps },
	{ "togglegaps",              togglegaps },
	{ "defaultgaps",             defaultgaps },
	{ "setgaps",                 setgapsex },
	{ "view",                    view },
	{ "viewall",                 viewallex },
	{ "viewex",                  viewex },
	{ "toggleview",              toggleview },
	{ "cyclelayout",             cyclelayout },
	{ "toggleviewex",            toggleviewex },
	{ "tag",                     tag },
	{ "tagall",                  tagallex },
	{ "tagex",                   tagex },
	{ "toggletag",               toggletag },
	{ "toggletagex",             toggletagex },
	{ "togglealttag",            togglealttag },
	{ "togglefakefullscreen",    togglefakefullscreen },
	{ "fullscreen",              fullscreen },
	{ "togglehorizontalmax",     togglehorizontalmax },
	{ "toggleverticalmax",       toggleverticalmax },
	{ "togglemax",               togglemax },
	{ "killclient",              killclient },
	{ "xrdb",                    xrdb },
	{ "quit",                    quit },
	{ "setlayout",               setlayout },
	{ "setlayoutex",             setlayoutex },
	{ "focusurgent",             focusurgent },
	{ "ungrabkeyboard",          ungrabkeyboard },
	{ "regrabkeyboard",          regrabkeyboard },
};

static const int statusmon = 'A';
