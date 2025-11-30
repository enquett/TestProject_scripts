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

	web_url("authorize", 
		"URL=https://dev-boomq.pflb.ru/authorize", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t1.inf", 
		"Mode=HTML", 
		EXTRARES, 
		"Url=/static/media/logo.f5ae2890e77693e018920d4ad41c643c.svg", ENDITEM, 
		"Url=/static/media/loading.b59fa25397e07d75b9ac55ace151e625.svg", ENDITEM, 
		"Url=/static/media/Montserrat-Regular.3db65dc4b858f0fed4fb.woff", "Referer=https://dev-boomq.pflb.ru/static/css/main.64a4c65b.css", ENDITEM, 
		"Url=/static/media/Montserrat-Medium.d42dad28f6470e5162c2.woff", "Referer=https://dev-boomq.pflb.ru/static/css/main.64a4c65b.css", ENDITEM, 
		"Url=/static/media/Montserrat-SemiBold.197213592de7a2a62e06.woff", "Referer=https://dev-boomq.pflb.ru/static/css/main.64a4c65b.css", ENDITEM, 
		"Url=/static/media/Montserrat-Bold.180ba33d8de7dcfe80a0.woff", "Referer=https://dev-boomq.pflb.ru/static/css/main.64a4c65b.css", ENDITEM, 
		LAST);

	/*Possible OAUTH authorization was detected. It is recommended to correlate the authorization parameters.*/

	web_add_auto_header("Sec-Fetch-Dest", 
		"empty");

	web_add_auto_header("Sec-Fetch-Mode", 
		"no-cors");

	web_url("selection", 
		"URL=https://arc.msn.com/v4/api/selection?placement=88000360&nct=1&fmt=json&ISU=0&AREF=0&APRIMB=0&ADEFAB=0&OPSYS=WIN10&locale=ru&country=RU&edgeid=2036199217484197106&ACHANNEL=4&ABUILD=140.0.7339.81&poptin=1&devosver=10.0.26100.6584&clr=esdk&UITHEME=light&EPCON=0&AMAJOR=140&AMINOR=0&ABLD=7339&APATCH=81", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t2.inf", 
		"Mode=HTML", 
		LAST);

	lr_start_transaction("UC_02_TR_01_login");

	web_add_header("X-AFS-CV", 
		"");

	web_add_header("X-AFS-ClientInfo", 
		"platform=Windows; os=Windows NT; osVer=10.0.26100; app=Microsoft Edge; appVer=140.0.3485.54; appChannel=stable; appInstallationId=2036199217484197106; region=RU;");

	web_custom_request("GetUserKeyData.srf", 
		"URL=https://login.live.com/ppsecure/GetUserKeyData.srf", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/xml", 
		"Referer=", 
		"Snapshot=t3.inf", 
		"Mode=HTML", 
		"EncType=application/octet-stream", 
		"Body=<?xml version=\"1.0\"?>\n<s:Envelope xmlns:s=\"http://www.w3.org/2003/05/soap-envelope\" xmlns:ps=\"http://schemas.microsoft.com/Passport/SoapServices/PPCRL\" xmlns:wsse=\"http://docs.oasis-open.org/wss/2004/01/oasis-200401-wss-wssecurity-secext-1.0.xsd\">\n <s:Header>\n  <wsse:Security>\n   <wsse:BinarySecurityToken ValueType=\"ps:loginprooftoken\" id=\"LoginProofToken\">M.C533_SN1.0.U.Chgc94V+FSTW3ZM595O20ZOJxmdCRl08EBG1h+8PrU5mvRtoukHxTsQVwuh09U/"
		"33fU3mdCRkJlQsSgzWDC45OLkKGSFypQRx69zbtPi1oEqVfJt8ypanV8wpkP/HjvLPfoLpo8l8RocPOq52X3/hv/uAyeVucBVcQEGb9Bdycq308TvKlop95r7vMFtxakbEf72reSCMqU7Wfs/j6UJx3lZRpLCDkz4R+4mXQYwtdFaLJ3HWja3CRo74r/wayHDTrF5OGfi0ezvsewvYql1guvjn9UTy6aVsHnJ/xu8DpA9J81ddOD1qUlI4lPcb3lUmvZihyKHfhs6YWMsxEYNir63YoSNEaG77v4QYuUpEeRtp+Um4zOjRilyzqo3EevwcrlncloXQGf0eiT2YRsRT05ZnNmfWVSHsagKkCtnzWIOJomBIj2b5LueXrpeiL+xVy7viMRqMzFBuTXGq1DhiuU+"
		"VMRKtpELgk8NBKyIMSyiDjiiYhFERERR9QDue9yyHD2hUyUAEF76LqlwGlsbu2XRIVmtxsjRwoFucMSBAYYe93B8YFldB2WGyKAZf7DL13krCmKLZKzp8SXyZiXmp80=</wsse:BinarySecurityToken>\n  </wsse:Security>\n </s:Header>\n <s:Body>\n  <ps:GetKeyDataRequest xmlns:ps=\"http://schemas.microsoft.com/Passport/SoapServices/PPCRL\" Id=\"RSTS\" version=\"1.0\">\n   <ps:KeyPurposes>\n    <ps:KeyPurpose>AnaheimCredentialKey</ps:KeyPurpose>\n   </ps:KeyPurposes>\n  </ps:GetKeyDataRequest>\n </s:Body>\n</s:Envelope>\n", 
		LAST);

	web_add_auto_header("Sec-Fetch-Site", 
		"cross-site");

	web_add_auto_header("Origin", 
		"https://dev-boomq.pflb.ru");

	web_add_auto_header("Sec-Fetch-Mode", 
		"cors");

	web_add_auto_header("sec-ch-ua", 
		"\"Chromium\";v=\"140\", \"Not=A?Brand\";v=\"24\", \"Microsoft Edge\";v=\"140\"");

	web_add_auto_header("sec-ch-ua-mobile", 
		"?0");

	web_add_auto_header("sec-ch-ua-platform", 
		"\"Windows\"");

	lr_think_time(7);

	web_url("ip", 
		"URL=https://worldtimeapi.org/api/ip", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/", 
		"Snapshot=t4.inf", 
		"Mode=HTML", 
		LAST);

	web_add_auto_header("Sec-Fetch-Site", 
		"same-origin");

	web_add_header("X-Client-Date", 
		"2025-09-12T17:42:29.945Z");

	web_submit_data("login", 
		"Action=https://dev-boomq.pflb.ru/auth-srv/login", 
		"Method=POST", 
		"EncType=multipart/form-data", 
		"TargetFrame=", 
		"Referer=https://dev-boomq.pflb.ru/authorize", 
		"Snapshot=t5.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=username", "Value=user_mail_bgim_001@mail.ru", ENDITEM, 
		"Name=password", "Value=Wsx321!@#", ENDITEM, 
		"Name=submit", "Value=Login", ENDITEM, 
		LAST);

	web_revert_auto_header("Origin");

	web_url("config.json", 
		"URL=https://dev-boomq.pflb.ru/config.json", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t6.inf", 
		"Mode=HTML", 
		LAST);

	web_url("user", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/user", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t7.inf", 
		"Mode=HTML", 
		LAST);

	web_url("modelSchema", 
		"URL=https://dev-boomq.pflb.ru/project-srv/modelSchema", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t8.inf", 
		"Mode=HTML", 
		EXTRARES, 
		"Url=../static/media/en.b1acfc6b06bfe6e29bfbfc06d09d8177.svg", "Referer=https://dev-boomq.pflb.ru/account/new-test", ENDITEM, 
		LAST);

	web_url("identityProvider", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/identityProvider", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t9.inf", 
		"Mode=HTML", 
		LAST);

	web_url("team", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/team?size=2", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);

	web_url("teamContext", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/teamMember/teamContext?teamId=22", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		LAST);

	web_url("testRunner", 
		"URL=https://dev-boomq.pflb.ru/test-runner-srv/testRunner?sort=id,desc", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t12.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");

	web_custom_request("user_2", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/user", 
		"Method=PUT", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t13.inf", 
		"Mode=HTML", 
		"Body={\"email\":\"user_mail_bgim_001@mail.ru\",\"id\":1983,\"language\":\"EN\",\"notificationEnabled\":false}", 
		LAST);

	web_url("22", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/team/22", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t14.inf", 
		"Mode=HTML", 
		LAST);

	lr_end_transaction("UC_02_TR_01_login",LR_AUTO);

	lr_start_transaction("UC_02_TR_02_go_reports");

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");

	lr_think_time(16);

	web_custom_request("search", 
		"URL=https://dev-boomq.pflb.ru/report-srv/report/search", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports", 
		"Snapshot=t15.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"pagination\":{\"pageNumber\":0,\"pageSize\":9},\"sort\":[{\"field\":\"CREATED_AT\",\"direction\":\"DESC\"}]}", 
		LAST);

	lr_end_transaction("UC_02_TR_02_go_reports",LR_AUTO);

	lr_think_time(14);

	lr_start_transaction("UC_02_TR_03_Create_report");

	web_url("test", 
		"URL=https://dev-boomq.pflb.ru/test-srv/test?sort=createDate,desc&displayState=FINISHED", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports/new", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");

	lr_think_time(40);

	web_custom_request("report", 
		"URL=https://dev-boomq.pflb.ru/report-srv/report", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports/new", 
		"Snapshot=t17.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"labelSet\":[],\"name\":\"My report name\",\"testIdSet\":[],\"reportContent\":{\"charts\":[],\"reportMarkup\":\"[{\\\"id\\\":\\\"f3UrIcUmOF\\\",\\\"type\\\":\\\"paragraph\\\",\\\"data\\\":{\\\"text\\\":\\\"Something report text\\\"}},{\\\"id\\\":\\\"yeQONJLeZD\\\",\\\"type\\\":\\\"list\\\",\\\"data\\\":{\\\"style\\\":\\\"unordered\\\",\\\"items\\\":[\\\"Something report text in list\\\"]}},{\\\"id\\\":\\\"Qwqxm-BU9E\\\",\\\"type\\\":\\\"list\\\",\\\"data\\\":{\\\"style\\\":\\\"unordered\\\""
		",\\\"items\\\":[\\\"Something report text in list\\\"]}},{\\\"id\\\":\\\"7sF21yhUre\\\",\\\"type\\\":\\\"list\\\",\\\"data\\\":{\\\"style\\\":\\\"unordered\\\",\\\"items\\\":[\\\"Something report text in list\\\"]}},{\\\"id\\\":\\\"SKEHPbe-78\\\",\\\"type\\\":\\\"table\\\",\\\"data\\\":{\\\"withHeadings\\\":false,\\\"content\\\":[[\\\"Table header 1\\\",\\\"Table header 2\\\",\\\"Table header 3\\\"],[\\\"Table row 1 column 1\\\",\\\"Table row 1 column 2\\\",\\\"Table row 1 column 3\\\"],[\\\"Table"
		" row 2 column 1\\\",\\\"Table row 2 column 2\\\",\\\"Table row 2 column 3\\\"],[\\\"Table row 3 column 1\\\",\\\"Table row 3 column 2\\\",\\\"Table row 3 column 3\\\"]]}},{\\\"id\\\":\\\"Na5yM3M12K\\\",\\\"type\\\":\\\"paragraph\\\",\\\"data\\\":{\\\"text\\\":\\\"Also something report text\\\"}}]\",\"tables\":[]}}", 
		LAST);

	web_url("1168", 
		"URL=https://dev-boomq.pflb.ru/report-srv/report/1168", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports/1168", 
		"Snapshot=t18.inf", 
		"Mode=HTML", 
		LAST);

	web_url("content", 
		"URL=https://dev-boomq.pflb.ru/report-srv/report/1168/content", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports/1168", 
		"Snapshot=t19.inf", 
		"Mode=HTML", 
		LAST);

	web_url("test_2", 
		"URL=https://dev-boomq.pflb.ru/test-srv/test?sort=createDate,desc&displayState=FINISHED", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports/1168", 
		"Snapshot=t20.inf", 
		"Mode=HTML", 
		LAST);

	web_add_auto_header("Origin", 
		"https://dev-boomq.pflb.ru");

	lr_think_time(5);

	web_custom_request("1168_2", 
		"URL=https://dev-boomq.pflb.ru/report-srv/report/1168", 
		"Method=PUT", 
		"TargetFrame=", 
		"Resource=0", 
		"Referer=https://dev-boomq.pflb.ru/account/reports/1168", 
		"Snapshot=t21.inf", 
		"Mode=HTML", 
		"Body={\"labelSet\":[],\"name\":\"My report name\",\"testIdSet\":[],\"reportContent\":{\"charts\":[],\"reportMarkup\":\"[{\\\"id\\\":\\\"f3UrIcUmOF\\\",\\\"type\\\":\\\"paragraph\\\",\\\"data\\\":{\\\"text\\\":\\\"Something report text\\\"}},{\\\"id\\\":\\\"yeQONJLeZD\\\",\\\"type\\\":\\\"list\\\",\\\"data\\\":{\\\"style\\\":\\\"unordered\\\",\\\"items\\\":[\\\"Something report text in list\\\"]}},{\\\"id\\\":\\\"Qwqxm-BU9E\\\",\\\"type\\\":\\\"list\\\",\\\"data\\\":{\\\"style\\\":\\\"unordered\\\""
		",\\\"items\\\":[\\\"Something report text in list\\\"]}},{\\\"id\\\":\\\"7sF21yhUre\\\",\\\"type\\\":\\\"list\\\",\\\"data\\\":{\\\"style\\\":\\\"unordered\\\",\\\"items\\\":[\\\"Something report text in list\\\"]}},{\\\"id\\\":\\\"SKEHPbe-78\\\",\\\"type\\\":\\\"table\\\",\\\"data\\\":{\\\"withHeadings\\\":false,\\\"content\\\":[[\\\"Table header 1\\\",\\\"Table header 2\\\",\\\"Table header 3\\\"],[\\\"Table row 1 column 1\\\",\\\"Table row 1 column 2\\\",\\\"Table row 1 column 3\\\"],[\\\"Table"
		" row 2 column 1\\\",\\\"Table row 2 column 2\\\",\\\"Table row 2 column 3\\\"],[\\\"Table row 3 column 1\\\",\\\"Table row 3 column 2\\\",\\\"Table row 3 column 3\\\"]]}},{\\\"id\\\":\\\"Na5yM3M12K\\\",\\\"type\\\":\\\"paragraph\\\",\\\"data\\\":{\\\"text\\\":\\\"Also something report text\\\"}}]\",\"tables\":[]}}", 
		LAST);

	lr_end_transaction("UC_02_TR_03_Create_report",LR_AUTO);

	lr_think_time(6);

	web_custom_request("search_2", 
		"URL=https://dev-boomq.pflb.ru/report-srv/report/search", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports", 
		"Snapshot=t22.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"pagination\":{\"pageNumber\":0,\"pageSize\":9},\"sort\":[{\"field\":\"CREATED_AT\",\"direction\":\"DESC\"}]}", 
		LAST);

	return 0;
}