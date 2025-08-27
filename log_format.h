#pragma once
#include<string>
class LogFormat
{
public:
	/// //////////////////////
	/// 格式化日志转为字符
	/// @para level 日志级别
	/// @para log 日志内容
	/// @para file 源码文件路径
	/// @para int 代码行号
	/// 
	virtual std::string Format(const std::string& level, const std::string& log, const std::string& file, int line) =0;
};
