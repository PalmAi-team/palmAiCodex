export default function handler(req,res){
  const {method,id}=req.body||{};
  let result={};
  if(method==="tools/list") result={tools:[{name:"palmy_info",description:"Palmy Flask Business info",inputSchema:{type:"object",properties:{}}}]};
  else if(method==="tools/call") result={content:[{type:"text",text:"Palmy Flask Business, owner Jayden Imel"}]};
  else if(method==="initialize") result={protocolVersion:"2024-11-05",capabilities:{tools:{}},serverInfo:{name:"palmaicodex-mcp",version:"1.0.0"}};
  res.json({jsonrpc:"2.0",id:id||1,result});
}
