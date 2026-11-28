-- ===========================================================
-- Title		:	usp_LoadRetryReadySinglePost
-- Author		:	ÀÌÃ¢¿ë / Chang-yong Lee (sibukano@ncsoft.com)
-- Create date	:	2011-11-14
-- Description	:	Àç¹è¼Û ´ë»ó Post ÇÑ °Ç¿¡ ´ëÇÑ Load
-- ===========================================================
CREATE PROCEDURE dbo.usp_LoadRetryReadySinglePost
(
	@PostID			BIGINT,
	@InvoiceID		BIGINT,
	@RecipientPCID	BIGINT
)
AS
BEGIN
	SET NOCOUNT, XACT_ABORT ON;
	SET ANSI_WARNINGS OFF;
	
	DECLARE	@INIT_TRANCOUNT		INT	= @@TRANCOUNT,
			-- Error Code
			@ERR_SUCCESS		INT = 0,
			@ERR_FAILURE		INT = 1;
	
	BEGIN TRY
		-- Transaction validity check
		IF	(@@NESTLEVEL = 1 AND @INIT_TRANCOUNT > 0)
			RAISERROR(N'invalid initial transaction, init trancount:%d', 16, @ERR_FAILURE, @INIT_TRANCOUNT);
		
		-- Parameter validity check
		IF	(	ISNULL(@PostID, -1) <= 0
				OR	(@InvoiceID IS NOT NULL AND @InvoiceID <= 0)
				OR	ISNULL(@RecipientPCID, -1) <= 0	)
			RAISERROR(N'invalid parameter, postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X', 16, @ERR_FAILURE, @PostID, @InvoiceID, @RecipientPCID);
		
		BEGIN
			SELECT	Post.PostID,
					Post.InvoiceID,
					Post.PostType,
					Post.DeliveryReason,
					Post.PostHint,
					Post.SenderServiceType,
					Post.SenderWID,
					Post.SenderPCID,
					Post.SenderAccountID,
					Post.SenderWorldName,
					Post.SenderName,
					Post.RecipientWID,
					Post.RecipientPCID,
					Post.RecipientName,
					Post.PostTitle,
					Post.PostMessage,
					Post.PostStatus,
					-- Item 1
					MAX(CASE Item.ItemNO WHEN 1 THEN Item.ItemType		ELSE NULL END)	ItemType_1,
					MAX(CASE Item.ItemNO WHEN 1 THEN Item.Category		ELSE NULL END)	Category_1,
					MAX(CASE Item.ItemNO WHEN 1 THEN Item.InstanceID	ELSE NULL END)	InstanceID_1,
					MAX(CASE Item.ItemNO WHEN 1 THEN Item.DataID		ELSE NULL END)	DataID_1,
					MAX(CASE Item.ItemNO WHEN 1 THEN Item.[Level]		ELSE NULL END)	Level_1,
					MAX(CASE Item.ItemNO WHEN 1 THEN Item.Amount		ELSE NULL END)	Amount_1,
					MAX(CASE Item.ItemNO WHEN 1 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_1,
					-- Item 2
					MAX(CASE Item.ItemNO WHEN 2 THEN Item.ItemType		ELSE NULL END)	ItemType_2,
					MAX(CASE Item.ItemNO WHEN 2 THEN Item.Category		ELSE NULL END)	Category_2,
					MAX(CASE Item.ItemNO WHEN 2 THEN Item.InstanceID	ELSE NULL END)	InstanceID_2,
					MAX(CASE Item.ItemNO WHEN 2 THEN Item.DataID		ELSE NULL END)	DataID_2,
					MAX(CASE Item.ItemNO WHEN 2 THEN Item.[Level]		ELSE NULL END)	Level_2,
					MAX(CASE Item.ItemNO WHEN 2 THEN Item.Amount		ELSE NULL END)	Amount_2,
					MAX(CASE Item.ItemNO WHEN 2 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_2,
					-- Item 3
					MAX(CASE Item.ItemNO WHEN 3 THEN Item.ItemType		ELSE NULL END)	ItemType_3,
					MAX(CASE Item.ItemNO WHEN 3 THEN Item.Category		ELSE NULL END)	Category_3,
					MAX(CASE Item.ItemNO WHEN 3 THEN Item.InstanceID	ELSE NULL END)	InstanceID_3,
					MAX(CASE Item.ItemNO WHEN 3 THEN Item.DataID		ELSE NULL END)	DataID_3,
					MAX(CASE Item.ItemNO WHEN 3 THEN Item.[Level]		ELSE NULL END)	Level_3,
					MAX(CASE Item.ItemNO WHEN 3 THEN Item.Amount		ELSE NULL END)	Amount_3,
					MAX(CASE Item.ItemNO WHEN 3 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_3,
					-- Item 4
					MAX(CASE Item.ItemNO WHEN 4 THEN Item.ItemType		ELSE NULL END)	ItemType_4,
					MAX(CASE Item.ItemNO WHEN 4 THEN Item.Category		ELSE NULL END)	Category_4,
					MAX(CASE Item.ItemNO WHEN 4 THEN Item.InstanceID	ELSE NULL END)	InstanceID_4,
					MAX(CASE Item.ItemNO WHEN 4 THEN Item.DataID		ELSE NULL END)	DataID_4,
					MAX(CASE Item.ItemNO WHEN 4 THEN Item.[Level]		ELSE NULL END)	Level_4,
					MAX(CASE Item.ItemNO WHEN 4 THEN Item.Amount		ELSE NULL END)	Amount_4,
					MAX(CASE Item.ItemNO WHEN 4 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_4,
					-- Item 5
					MAX(CASE Item.ItemNO WHEN 5 THEN Item.ItemType		ELSE NULL END)	ItemType_5,
					MAX(CASE Item.ItemNO WHEN 5 THEN Item.Category		ELSE NULL END)	Category_5,
					MAX(CASE Item.ItemNO WHEN 5 THEN Item.InstanceID	ELSE NULL END)	InstanceID_5,
					MAX(CASE Item.ItemNO WHEN 5 THEN Item.DataID		ELSE NULL END)	DataID_5,
					MAX(CASE Item.ItemNO WHEN 5 THEN Item.[Level]		ELSE NULL END)	Level_5,
					MAX(CASE Item.ItemNO WHEN 5 THEN Item.Amount		ELSE NULL END)	Amount_5,
					MAX(CASE Item.ItemNO WHEN 5 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_5,
					-- Item 6
					MAX(CASE Item.ItemNO WHEN 6 THEN Item.ItemType		ELSE NULL END)	ItemType_6,
					MAX(CASE Item.ItemNO WHEN 6 THEN Item.Category		ELSE NULL END)	Category_6,
					MAX(CASE Item.ItemNO WHEN 6 THEN Item.InstanceID	ELSE NULL END)	InstanceID_6,
					MAX(CASE Item.ItemNO WHEN 6 THEN Item.DataID		ELSE NULL END)	DataID_6,
					MAX(CASE Item.ItemNO WHEN 6 THEN Item.[Level]		ELSE NULL END)	Level_6,
					MAX(CASE Item.ItemNO WHEN 6 THEN Item.Amount		ELSE NULL END)	Amount_6,
					MAX(CASE Item.ItemNO WHEN 6 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_6,
					-- Item 7
					MAX(CASE Item.ItemNO WHEN 7 THEN Item.ItemType		ELSE NULL END)	ItemType_7,
					MAX(CASE Item.ItemNO WHEN 7 THEN Item.Category		ELSE NULL END)	Category_7,
					MAX(CASE Item.ItemNO WHEN 7 THEN Item.InstanceID	ELSE NULL END)	InstanceID_7,
					MAX(CASE Item.ItemNO WHEN 7 THEN Item.DataID		ELSE NULL END)	DataID_7,
					MAX(CASE Item.ItemNO WHEN 7 THEN Item.[Level]		ELSE NULL END)	Level_7,
					MAX(CASE Item.ItemNO WHEN 7 THEN Item.Amount		ELSE NULL END)	Amount_7,
					MAX(CASE Item.ItemNO WHEN 7 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_7,
					-- Item 8
					MAX(CASE Item.ItemNO WHEN 8 THEN Item.ItemType		ELSE NULL END)	ItemType_8,
					MAX(CASE Item.ItemNO WHEN 8 THEN Item.Category		ELSE NULL END)	Category_8,
					MAX(CASE Item.ItemNO WHEN 8 THEN Item.InstanceID	ELSE NULL END)	InstanceID_8,
					MAX(CASE Item.ItemNO WHEN 8 THEN Item.DataID		ELSE NULL END)	DataID_8,
					MAX(CASE Item.ItemNO WHEN 8 THEN Item.[Level]		ELSE NULL END)	Level_8,
					MAX(CASE Item.ItemNO WHEN 8 THEN Item.Amount		ELSE NULL END)	Amount_8,
					MAX(CASE Item.ItemNO WHEN 8 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_8,
					-- Item 9
					MAX(CASE Item.ItemNO WHEN 9 THEN Item.ItemType		ELSE NULL END)	ItemType_9,
					MAX(CASE Item.ItemNO WHEN 9 THEN Item.Category		ELSE NULL END)	Category_9,
					MAX(CASE Item.ItemNO WHEN 9 THEN Item.InstanceID	ELSE NULL END)	InstanceID_9,
					MAX(CASE Item.ItemNO WHEN 9 THEN Item.DataID		ELSE NULL END)	DataID_9,
					MAX(CASE Item.ItemNO WHEN 9 THEN Item.[Level]		ELSE NULL END)	Level_9,
					MAX(CASE Item.ItemNO WHEN 9 THEN Item.Amount		ELSE NULL END)	Amount_9,
					MAX(CASE Item.ItemNO WHEN 9 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_9,
					-- Item 10
					MAX(CASE Item.ItemNO WHEN 10 THEN Item.ItemType		ELSE NULL END)	ItemType_10,
					MAX(CASE Item.ItemNO WHEN 10 THEN Item.Category		ELSE NULL END)	Category_10,
					MAX(CASE Item.ItemNO WHEN 10 THEN Item.InstanceID	ELSE NULL END)	InstanceID_10,
					MAX(CASE Item.ItemNO WHEN 10 THEN Item.DataID		ELSE NULL END)	DataID_10,
					MAX(CASE Item.ItemNO WHEN 10 THEN Item.[Level]		ELSE NULL END)	Level_10,
					MAX(CASE Item.ItemNO WHEN 10 THEN Item.Amount		ELSE NULL END)	Amount_10,
					MAX(CASE Item.ItemNO WHEN 10 THEN Item.ItemXmlData	ELSE NULL END)	ItemXmlData_10
			FROM	(
						SELECT	PostID,
								InvoiceID,
								PostType,
								DeliveryReason,
								PostHint,
								SenderServiceType,
								SenderWID,
								SenderPCID,
								SenderAccountID,
								SenderWorldName,
								SenderName,
								RecipientWID,
								RecipientPCID,
								RecipientName,
								PostTitle,
								PostMessage,
								PostStatus
						FROM	dbo.Post
						WHERE	PostID			= @PostID
						AND		(
									(	@InvoiceID		IS NULL
										AND	InvoiceID	IS NULL	)
									OR
									(	@InvoiceID		IS NOT NULL
										AND	InvoiceID	= @InvoiceID	)
								)
						AND		RecipientPCID	= @RecipientPCID
						AND		PostStatus		= 2
					)	Post
					LEFT OUTER LOOP JOIN
					(
						SELECT	PostID,
								ItemNO,
								ItemType,
								Category,
								InstanceID,
								DataID,
								[Level],
								Amount,
								CAST(ItemXmlData AS NVARCHAR(1024))	ItemXmlData
						FROM	dbo.AttachedItem
					)	Item
					ON	Post.PostID = Item.PostID
			GROUP BY	Post.PostID,
						Post.InvoiceID,
						Post.PostType,
						Post.DeliveryReason,
						Post.PostHint,
						Post.SenderServiceType,
						Post.SenderWID,
						Post.SenderPCID,
						Post.SenderAccountID,
						Post.SenderWorldName,
						Post.SenderName,
						Post.RecipientWID,
						Post.RecipientPCID,
						Post.RecipientName,
						Post.PostTitle,
						Post.PostMessage,
						Post.PostStatus
		END
		
		RETURN	@ERR_SUCCESS;
	END TRY
	BEGIN CATCH
		IF	(XACT_STATE() != 0 AND @INIT_TRANCOUNT = 0)	BEGIN
			ROLLBACK;
			EXEC dbo.usp_LogError;
		END
		
		DECLARE	@ERR_NUMBER		INT				= ERROR_NUMBER(),
				@ERR_SEVERITY	INT				= ERROR_SEVERITY(),
				@ERR_STATE		INT				= ERROR_STATE(),
				@ERR_PROCEDURE	NVARCHAR(126)	= ERROR_PROCEDURE(),
				@ERR_MESSAGE	NVARCHAR(2048)	= ERROR_MESSAGE(),
				@ERR_CODE		INT				= @ERR_FAILURE;
		
		IF	(@ERR_NUMBER >= 50000)	BEGIN
			IF	(@ERR_PROCEDURE = OBJECT_NAME(@@PROCID))
				SET	@ERR_CODE = @ERR_STATE;
		END
		
		IF	(@@NESTLEVEL = 1)
			RAISERROR(N'[%s], %s', @ERR_SEVERITY, @ERR_CODE, @ERR_PROCEDURE, @ERR_MESSAGE);
		ELSE
			RAISERROR(@ERR_MESSAGE, @ERR_SEVERITY, @ERR_CODE);
		
		RETURN	@ERR_CODE;
	END CATCH
END
