Action()
{

	web_set_sockets_option("SSL_VERSION", "AUTO");

	web_add_auto_header("Sec-Fetch-Site", 
		"none");

	web_add_auto_header("Sec-Fetch-Mode", 
		"navigate");

	web_add_auto_header("Sec-Fetch-Dest", 
		"document");

	web_add_header("Sec-Fetch-User", 
		"?1");

	web_add_header("Upgrade-Insecure-Requests", 
		"1");

	web_add_header("sec-ch-ua", 
		"\"Chromium\";v=\"140\", \"Not=A?Brand\";v=\"24\", \"Microsoft Edge\";v=\"140\"");

	web_add_header("sec-ch-ua-mobile", 
		"?0");

	web_add_header("sec-ch-ua-platform", 
		"\"Windows\"");

	
	lr_start_transaction("UC_04_Global_Transaction");

	lr_start_transaction("UC_04_TR_01_login");

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");

	web_add_auto_header("Sec-Fetch-Dest", 
		"empty");

	web_add_auto_header("Sec-Fetch-Mode", 
		"cors");

	web_add_auto_header("Sec-Fetch-Site", 
		"same-origin");

	web_add_header("X-Client-Date", 
		"2025-09-11T13:12:15.891Z");
	
	web_url("dev-boomq.pflb.ru", 
		"URL=http://dev-boomq.pflb.ru/", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		LAST);

	web_url("dev-boomq.pflb.ru_2", 
		"URL=https://dev-boomq.pflb.ru/", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t12.inf", 
		"Mode=HTML", 
		LAST);
	
	// токен авторизации
	web_reg_save_param_regexp(
		"ParamName=login_token",
		"RegExp=authorization:\\s(.+)",
		"Ordinal=1",
		SEARCH_FILTERS,
		"Scope=HEADERS",
		LAST);
	
	
	web_submit_data("login", 
		"Action=https://dev-boomq.pflb.ru/auth-srv/login", 
		"Method=POST", 
		"EncType=multipart/form-data", 
		"TargetFrame=", 
		"Referer=https://dev-boomq.pflb.ru/authorize", 
		"Snapshot=t13.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=username", "Value={user_mail}", ENDITEM, 
		"Name=password", "Value=Wsx321!@#", ENDITEM, 
		"Name=submit", "Value=Login", ENDITEM, 
		LAST);

	// вставляем токен авторизации
	web_add_auto_header("Authorization",lr_eval_string("Bearer {login_token}"));
	
	web_url("config.json", 
		"URL=https://dev-boomq.pflb.ru/config.json", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t14.inf", 
		"Mode=HTML", 
		LAST);

	
	// имя пользователя
	web_reg_save_param_json(
		"ParamName=user_name",
		"QueryString=$.displayName",
		"SelectAll=No",
		SEARCH_FILTERS,
		LAST);

	web_url("user", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/user", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		LAST);
	
	web_url("modelSchema", 
		"URL=https://dev-boomq.pflb.ru/project-srv/modelSchema", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		LAST);
	
	web_url("identityProvider", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/identityProvider", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t17.inf", 
		"Mode=HTML", 
		LAST);
	
	web_url("team", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/team?size=2", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t18.inf", 
		"Mode=HTML", 
		LAST);

	
	// достаем 2 токен для team (он другой)
	web_reg_save_param_regexp(
	    "ParamName=team_token",
	    "RegExp=authorization:\\s*([^\\r\\n]+)",
	    "Ordinal=1",
	    SEARCH_FILTERS,
	    "Scope=HEADERS",
	    LAST);

	web_url("teamContext", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/teamMember/teamContext?teamId=22", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t19.inf", 
		"Mode=HTML", 
		LAST);
	
	// подставляем team_token
	web_add_auto_header("Authorization", lr_eval_string("Bearer {team_token}"));
	

	lr_end_transaction("UC_04_TR_01_login",LR_AUTO);



	lr_start_transaction("UC_04_TR_02_Trend");

	web_url("slaReportProfile", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles", 
		"Snapshot=t12.inf", 
		"Mode=HTML", 
		LAST);
	
	
	
	//цикл для проверки запусков тестов (для трендов нужно минимум 2)
//	{
//	int launch_count = 0;
//	
//	do{
	//id всех тестов
	web_reg_save_param_json(
		"ParamName=all_tests",
		"QueryString=$.content[*].id",
		"SelectAll=Yes",
		SEARCH_FILTERS,
		LAST);

	web_url("project", 
		"URL=https://dev-boomq.pflb.ru/project-srv/project?sort=lastModified,desc&size=50", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t13.inf", 
		"Mode=HTML", 
		LAST);
	
	// выбираем рандомный тест
//	lr_save_string(lr_paramarr_random("all_tests"), "test_id");
	
	
	// id запусков тестов
	web_reg_save_param_json(
		"ParamName=launch_id",
		"QueryString=$.content[*].id",
		"NotFound=warning",
		"SelectAll=Yes",
		SEARCH_FILTERS,
		LAST);
	
	// переменная для подсчета количества запусков
//	launch_count = lr_paramarr_len("launch_id");
	
	
	// имя тред группы
	web_reg_save_param_json(
		"ParamName=thread_group_name",
		"QueryString=$..threadGroupName",
		"NotFound=warning",
		"SelectAll=No",
		SEARCH_FILTERS,
		LAST);
	
	// имя транзакции
	web_reg_save_param_json(
		"ParamName=tranzaction_name",
		"QueryString=$..transactionName",
		"NotFound=warning",
		"SelectAll=No",
		SEARCH_FILTERS,
		LAST);

	
	web_url("test", 
		"URL=https://dev-boomq.pflb.ru/test-srv/test?sort=createDate,desc&size=50&projectId=2516&state=FINISHED,FAILED,CANCELED", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t14.inf", 
		"Mode=HTML", 
		LAST);
//	}
//	while(launch_count < 2);}
	
	

	web_add_auto_header("Origin", 
		"https://dev-boomq.pflb.ru");

	// считаем количество SLA
	web_reg_save_param_json(
		"ParamName=sla",
		"QueryString=$..type",
		"NotFound=warning",
		"SelectAll=Yes",
		SEARCH_FILTERS,
		LAST);

	web_custom_request("slaTypeList", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile/slaTypeList", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t15.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"projectId\":2516,\"testFilterExpressionList\":[{\"type\":\"TEST_ID_EXPRESSION\",\"testIdList\":[{launch_id_1},{launch_id_2}]}]}", 
		LAST);
	


	web_custom_request("previewReport", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile/previewReport", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"projectId\":2516,\"testFilterExpressionList\":[{\"type\":\"TEST_ID_EXPRESSION\",\"testIdList\":[{launch_id_1},{launch_id_2}]}],\"chartProfileList\":[],\"tableProfileList\":[]}", 
		LAST);

	web_custom_request("previewReport_2", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile/previewReport", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t17.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"projectId\":2516,\"chartProfileList\":[{\"slaTypeList\":[{\"fromDate\":2,\"restrictionType\":\"ERROR_RATE\",\"targetType\":\"TEST\",\"toDate\":9,\"type\":\"GENERAL_SLA_TYPE\"}]}],\"testFilterExpressionList\":[{\"type\":\"TEST_ID_EXPRESSION\",\"testIdList\":[{launch_id_1},{launch_id_2}]}]}", 
		LAST);

	web_custom_request("previewReport_3", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile/previewReport", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t18.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"projectId\":2516,\"chartProfileList\":[{\"slaTypeList\":[{\"fromDate\":2,\"restrictionType\":\"ERROR_RATE\",\"targetType\":\"TEST\",\"toDate\":9,\"type\":\"GENERAL_SLA_TYPE\"},{\"fromDate\":21,\"restrictionType\":\"AVERAGE\",\"targetType\":\"TEST\",\"toDate\":39,\"type\":\"GENERAL_SLA_TYPE\"}]}],\"testFilterExpressionList\":[{\"type\":\"TEST_ID_EXPRESSION\",\"testIdList\":[{launch_id_1},{launch_id_2}]}]}", 
		LAST);

	web_custom_request("previewReport_4", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile/previewReport", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t19.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"projectId\":2516,\"chartProfileList\":[{\"slaTypeList\":[{\"fromDate\":2,\"restrictionType\":\"ERROR_RATE\",\"targetType\":\"TEST\",\"toDate\":9,\"type\":\"GENERAL_SLA_TYPE\"},{\"fromDate\":11,\"restrictionType\":\"AVERAGE\",\"targetType\":\"TRANSACTION\",\"toDate\":28,\"type\":\"TRANSACTION_SLA_TYPE\",\"threadGroupName\":\"{thread_group_name}\",\"transactionName\":\"{tranzaction_name}\"},{\"fromDate\":21,\"restrictionType\":\"AVERAGE\",\"targetType\":\"TEST\",\"toDate\":39,\"type\":\""
		"GENERAL_SLA_TYPE\"}]}],\"testFilterExpressionList\":[{\"type\":\"TEST_ID_EXPRESSION\",\"testIdList\":[{launch_id_1},{launch_id_2}]}]}", 
		LAST);

	web_custom_request("previewReport_5", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile/previewReport", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t20.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"projectId\":2516,\"chartProfileList\":[],\"tableProfileList\":[{\"slaTypeList\":[{\"fromDate\":21,\"restrictionType\":\"AVERAGE\",\"targetType\":\"TEST\",\"toDate\":39,\"type\":\"GENERAL_SLA_TYPE\"}],\"valueType\":\"VALUE\"}],\"testFilterExpressionList\":[{\"type\":\"TEST_ID_EXPRESSION\",\"testIdList\":[{launch_id_1},{launch_id_2}]}]}", 
		LAST);

	web_custom_request("previewReport_6", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile/previewReport", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t21.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"projectId\":2516,\"chartProfileList\":[],\"tableProfileList\":[{\"slaTypeList\":[{\"fromDate\":2,\"restrictionType\":\"ERROR_RATE\",\"targetType\":\"TEST\",\"toDate\":9,\"type\":\"GENERAL_SLA_TYPE\"},{\"fromDate\":21,\"restrictionType\":\"AVERAGE\",\"targetType\":\"TEST\",\"toDate\":39,\"type\":\"GENERAL_SLA_TYPE\"}],\"valueType\":\"VALUE\"}],\"testFilterExpressionList\":[{\"type\":\"TEST_ID_EXPRESSION\",\"testIdList\":[{launch_id_1},{launch_id_2}]}]}", 
		LAST);

	web_custom_request("previewReport_7", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile/previewReport", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t22.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"projectId\":2516,\"chartProfileList\":[],\"tableProfileList\":[{\"slaTypeList\":[{\"fromDate\":2,\"restrictionType\":\"ERROR_RATE\",\"targetType\":\"TEST\",\"toDate\":9,\"type\":\"GENERAL_SLA_TYPE\"},{\"fromDate\":11,\"restrictionType\":\"AVERAGE\",\"targetType\":\"TRANSACTION\",\"toDate\":28,\"type\":\"TRANSACTION_SLA_TYPE\",\"threadGroupName\":\"{thread_group_name}\",\"transactionName\":\"{tranzaction_name}\"},{\"fromDate\":21,\"restrictionType\":\"AVERAGE\",\"targetType\":\"TEST\",\""
		"toDate\":39,\"type\":\"GENERAL_SLA_TYPE\"}],\"valueType\":\"VALUE\"}],\"testFilterExpressionList\":[{\"type\":\"TEST_ID_EXPRESSION\",\"testIdList\":[{launch_id_1},{launch_id_2}]}]}", 
		LAST);

	generate_random_string("trend_name", 5, 10);
	
	web_custom_request("slaReportProfile_2", 
		"URL=https://dev-boomq.pflb.ru/test-srv/slaReportProfile", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/sla-report-profiles/new", 
		"Snapshot=t23.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"name\":\"trend_{trend_name}\",\"projectId\":2516,\"chartProfileList\":[{\"slaTypeList\":[{\"fromDate\":2,\"restrictionType\":\"ERROR_RATE\",\"targetType\":\"TEST\",\"toDate\":9,\"type\":\"GENERAL_SLA_TYPE\"},{\"fromDate\":11,\"restrictionType\":\"AVERAGE\",\"targetType\":\"TRANSACTION\",\"toDate\":28,\"type\":\"TRANSACTION_SLA_TYPE\",\"threadGroupName\":\"{thread_group_name}\",\"transactionName\":\"{tranzaction_name}\"},{\"fromDate\":21,\"restrictionType\":\"AVERAGE\",\"targetType\""
		":\"TEST\",\"toDate\":39,\"type\":\"GENERAL_SLA_TYPE\"}],\"orderInReport\":0}],\"tableProfileList\":[{\"tableId\":null,\"slaTypeList\":[{\"fromDate\":2,\"restrictionType\":\"ERROR_RATE\",\"targetType\":\"TEST\",\"toDate\":9,\"type\":\"GENERAL_SLA_TYPE\"},{\"fromDate\":11,\"restrictionType\":\"AVERAGE\",\"targetType\":\"TRANSACTION\",\"toDate\":28,\"type\":\"TRANSACTION_SLA_TYPE\",\"threadGroupName\":\"{thread_group_name}\",\"transactionName\":\"{tranzaction_name}\"},{\"fromDate\":21,\""
		"restrictionType\":\"AVERAGE\",\"targetType\":\"TEST\",\"toDate\":39,\"type\":\"GENERAL_SLA_TYPE\"}],\"valueType\":\"VALUE\",\"orderInReport\":1}],\"testFilterExpressionList\":[{\"type\":\"TEST_ID_EXPRESSION\",\"testIdList\":[{launch_id_1},{launch_id_2}]}]}", 
		LAST);

	lr_end_transaction("UC_04_TR_02_Trend",LR_AUTO);
	
	lr_end_transaction("UC_04_Global_Transaction",LR_AUTO);

	return 0;
}