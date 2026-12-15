fn main(){let args:Vec<String>=std::env::args().collect();println!("palmAiCodex {}",args.get(1).map(|s|s.as_str()).unwrap_or("ready"));}
