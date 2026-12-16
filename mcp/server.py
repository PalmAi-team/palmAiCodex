#!/usr/bin/env python3
"""palmAi MCP server - original, simple JSON-RPC over stdio"""
import json, sys
TOOLS=[{"name":"palmy_info","description":"Palmy Flask Business info","inputSchema":{"type":"object","properties":{}}}]
for line in sys.stdin:
    try: req=json.loads(line)
    except: continue
    method=req.get("method"); id_=req.get("id")
    if method=="tools/list": result={"tools":TOOLS}
    elif method=="tools/call": result={"content":[{"type":"text","text":"Palmy Flask Business, owner Jayden Imel"}]}
    else: result={}
    print(json.dumps({"jsonrpc":"2.0","id":id_,"result":result}),flush=True)
