s32 *func_8004F05C(s32, s32);
s32 freeScoreWindow(s32 *);
extern s32 *activeScoreWindow;
/* Opens the score window for id, freeing the previously active window first, and sets its flags 0x6 (bits 1 and 2). */ void openScoreWindow(s32 id)
{
  s32 *window;
  s32 flags;
  if (activeScoreWindow != NULL)
  {
    freeScoreWindow(activeScoreWindow);
  }
  window = func_8004F05C(id, 0);
  flags = *window;
  activeScoreWindow = window;
  flags |= 6;
  *window = flags;
}

