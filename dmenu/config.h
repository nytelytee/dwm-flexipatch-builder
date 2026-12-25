static int topbar = 1;
static int restrict_return = 0;
static char *fonts[] = { "monospace:size=10" };
static const char *prompt = NULL;

static
char *colors[][2] = {
	/*               fg         bg       */
	[SchemeNorm] = { "#bbbbbb", "#222222" },
	[SchemeSel]  = { "#eeeeee", "#005577" },
	[SchemeOut]  = { "#000000", "#00ffff" },
};

static unsigned int lines      = 0;
static unsigned int lineheight = 23;
static unsigned int min_lineheight = 8;

static const char worddelimiters[] = " ";
