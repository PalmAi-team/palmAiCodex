#!/usr/bin/env node
const {info}=require("../index");
const i=info();
console.log(i.name+" — "+i.business);
console.log("Repo: "+i.repo);
console.log("Website: "+i.website);
console.log("MCP: "+i.mcp);
console.log("Contact: "+i.contact);
