#include <windows.h>
HWND hOut,hIn;
LRESULT CALLBACK WndProc(HWND h,UINT m,WPARAM w,LPARAM l){
 if(m==WM_CREATE){
  CreateWindow("STATIC","palmAi  |  New chat",WS_VISIBLE|WS_CHILD,20,15,400,30,h,NULL,NULL,NULL);
  hOut=CreateWindow("EDIT","palmAi\r\nWhat can I help with?",WS_VISIBLE|WS_CHILD|WS_BORDER|ES_MULTILINE|ES_READONLY,20,55,740,420,h,NULL,NULL,NULL);
  hIn=CreateWindow("EDIT","",WS_VISIBLE|WS_CHILD|WS_BORDER,20,490,620,35,h,NULL,NULL,NULL);
  CreateWindow("BUTTON","Add MCP",WS_VISIBLE|WS_CHILD,500,15,120,30,h,(HMENU)2,NULL,NULL);
  CreateWindow("BUTTON","Send",WS_VISIBLE|WS_CHILD,655,490,105,35,h,(HMENU)1,NULL,NULL);
 }
 if(m==WM_CTLCOLORSTATIC||m==WM_CTLCOLOREDIT){HDC dc=(HDC)w;SetTextColor(dc,RGB(255,255,255));SetBkColor(dc,RGB(33,33,33));return (LRESULT)CreateSolidBrush(RGB(33,33,33));}
 if(m==WM_COMMAND && LOWORD(w)==2){SetWindowText(hIn,"@palmaicodex ");SetWindowText(hOut,"palmAi MCP\r\nServer: https://palmaicodex-mcp.areturns13.workers.dev/\r\nType @palmaicodex then your message.");}
 if(m==WM_COMMAND && LOWORD(w)==1){char buf[1024];GetWindowText(hIn,buf,sizeof(buf));char out[2048];wsprintf(out,"You\r\n%s\r\n\r\npalmAi\r\nGot it, Ji. Offline demo reply.",buf);SetWindowText(hOut,out);SetWindowText(hIn,"");}
 if(m==WM_DESTROY)PostQuitMessage(0);
 return DefWindowProc(h,m,w,l);
}
int WINAPI WinMain(HINSTANCE hi,HINSTANCE p,LPSTR c,int s){WNDCLASS wc={0};wc.lpfnWndProc=WndProc;wc.hInstance=hi;wc.lpszClassName="palmAi";wc.hbrBackground=CreateSolidBrush(RGB(33,33,33));RegisterClass(&wc);HWND h=CreateWindow("palmAi","palmAi",WS_OVERLAPPEDWINDOW,100,100,800,580,NULL,NULL,hi,NULL);ShowWindow(h,s);MSG msg;while(GetMessage(&msg,NULL,0,0)){TranslateMessage(&msg);DispatchMessage(&msg);}return 0;}
