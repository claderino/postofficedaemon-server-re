-- ===========================================================
-- Title		:	usp_RegisterPost
-- Author		:	ÀÌÃ¢¿ë / Chang-yong Lee (sibukano@ncsoft.com)
-- Create date	:	2011-01-05
-- Description	:	¿ìÆí µî·Ï Ã³¸®
-- ===========================================================
CREATE PROCEDURE dbo.usp_RegisterPost
(
	@NewPostID			BIGINT	OUTPUT,
	@InvoiceID			BIGINT,
	@PostType			TINYINT,
	@DeliveryReason		TINYINT,
	@PostHint			BIGINT,
	@SenderServiceType	TINYINT,
	@SenderWID			SMALLINT,
	@SenderPCID			BIGINT,
	@SenderAccountID	UNIQUEIDENTIFIER,
	@SenderWorldName	NVARCHAR(32),
	@SenderName			NVARCHAR(32),
	@RecipientWID		SMALLINT,
	@RecipientPCID		BIGINT,
	@RecipientName		NVARCHAR(32),
	@PostTitle			NVARCHAR(64),
	@PostMessage		NVARCHAR(1024),
	-- Item 1
	@ItemType_1			TINYINT				= NULL,
	@ItemCategory_1		TINYINT				= NULL,
	@ItemInstanceID_1	BIGINT				= NULL,
	@ItemDataID_1		INT					= NULL,
	@ItemLevel_1		SMALLINT			= NULL,
	@ItemAmount_1		BIGINT				= NULL,
	@ItemXmlData_1		NVARCHAR(1024)		= NULL,
	-- Item 2
	@ItemType_2			TINYINT				= NULL,
	@ItemCategory_2		TINYINT				= NULL,
	@ItemInstanceID_2	BIGINT				= NULL,
	@ItemDataID_2		INT					= NULL,
	@ItemLevel_2		SMALLINT			= NULL,
	@ItemAmount_2		BIGINT				= NULL,
	@ItemXmlData_2		NVARCHAR(1024)		= NULL,
	-- Item 3
	@ItemType_3			TINYINT				= NULL,
	@ItemCategory_3		TINYINT				= NULL,
	@ItemInstanceID_3	BIGINT				= NULL,
	@ItemDataID_3		INT					= NULL,
	@ItemLevel_3		SMALLINT			= NULL,
	@ItemAmount_3		BIGINT				= NULL,
	@ItemXmlData_3		NVARCHAR(1024)		= NULL,
	-- Item 4
	@ItemType_4			TINYINT				= NULL,
	@ItemCategory_4		TINYINT				= NULL,
	@ItemInstanceID_4	BIGINT				= NULL,
	@ItemDataID_4		INT					= NULL,
	@ItemLevel_4		SMALLINT			= NULL,
	@ItemAmount_4		BIGINT				= NULL,
	@ItemXmlData_4		NVARCHAR(1024)		= NULL,
	-- Item 5
	@ItemType_5			TINYINT				= NULL,
	@ItemCategory_5		TINYINT				= NULL,
	@ItemInstanceID_5	BIGINT				= NULL,
	@ItemDataID_5		INT					= NULL,
	@ItemLevel_5		SMALLINT			= NULL,
	@ItemAmount_5		BIGINT				= NULL,
	@ItemXmlData_5		NVARCHAR(1024)		= NULL,
	-- Item 6
	@ItemType_6			TINYINT				= NULL,
	@ItemCategory_6		TINYINT				= NULL,
	@ItemInstanceID_6	BIGINT				= NULL,
	@ItemDataID_6		INT					= NULL,
	@ItemLevel_6		SMALLINT			= NULL,
	@ItemAmount_6		BIGINT				= NULL,
	@ItemXmlData_6		NVARCHAR(1024)		= NULL,
	-- Item 7
	@ItemType_7			TINYINT				= NULL,
	@ItemCategory_7		TINYINT				= NULL,
	@ItemInstanceID_7	BIGINT				= NULL,
	@ItemDataID_7		INT					= NULL,
	@ItemLevel_7		SMALLINT			= NULL,
	@ItemAmount_7		BIGINT				= NULL,
	@ItemXmlData_7		NVARCHAR(1024)		= NULL,
	-- Item 8
	@ItemType_8			TINYINT				= NULL,
	@ItemCategory_8		TINYINT				= NULL,
	@ItemInstanceID_8	BIGINT				= NULL,
	@ItemDataID_8		INT					= NULL,
	@ItemLevel_8		SMALLINT			= NULL,
	@ItemAmount_8		BIGINT				= NULL,
	@ItemXmlData_8		NVARCHAR(1024)		= NULL,
	-- Item 9
	@ItemType_9			TINYINT				= NULL,
	@ItemCategory_9		TINYINT				= NULL,
	@ItemInstanceID_9	BIGINT				= NULL,
	@ItemDataID_9		INT					= NULL,
	@ItemLevel_9		SMALLINT			= NULL,
	@ItemAmount_9		BIGINT				= NULL,
	@ItemXmlData_9		NVARCHAR(1024)		= NULL,
	-- Item 10
	@ItemType_10		TINYINT				= NULL,
	@ItemCategory_10	TINYINT				= NULL,
	@ItemInstanceID_10	BIGINT				= NULL,
	@ItemDataID_10		INT					= NULL,
	@ItemLevel_10		SMALLINT			= NULL,
	@ItemAmount_10		BIGINT				= NULL,
	@ItemXmlData_10		NVARCHAR(1024)		= NULL
)
AS
BEGIN
	SET NOCOUNT, XACT_ABORT ON;
	
	SET	@NewPostID = 0;
	
	DECLARE	@INIT_TRANCOUNT					INT	= @@TRANCOUNT,
			-- Error Code
			@ERR_SUCCESS					INT = 0,
			@ERR_FAILURE					INT = 1,
			@ERR_INVOICE_ID_DUPLICATION		INT = 2;
	
	BEGIN TRY
		-- Transaction validity check
		IF	(@@NESTLEVEL = 1 AND @INIT_TRANCOUNT > 0)
			RAISERROR(N'invalid initial transaction, init trancount:%d', 16, @ERR_FAILURE, @INIT_TRANCOUNT);
		
		DECLARE	@gameAccountIdStr	NCHAR(36) = CAST(@SenderAccountID AS NCHAR(36));
		-- Parameter validity check
		IF	(	(@InvoiceID IS NOT NULL	AND @InvoiceID <= 0)
				OR	ISNULL(@PostType, 0) = 0
				OR	ISNULL(@DeliveryReason, 0) = 0
				OR	ISNULL(@SenderServiceType, 0) = 0
				OR	ISNULL(@SenderWID, -1) <= 0
				OR	(@SenderPCID IS NOT NULL AND @SenderPCID <= 0)
				OR	(@SenderWorldName IS NOT NULL AND @SenderWorldName = N'')
				OR	(@SenderName IS NOT NULL AND @SenderName = N'')
				OR	ISNULL(@RecipientWID, -1) <= 0
				OR	ISNULL(@RecipientPCID, -1) <= 0
				OR	ISNULL(@RecipientName, N'') = N''	)
			RAISERROR(N'invalid parameter, invoiceId:0x%I64X, postType:%d, deliveryReason:%d, senderServiceType:%d, senderWid:%d, senderPcId:0x%I64X, senderAccountId:%s, recipientWid:%d, recipientPcId:0x%I64X, recipientName:%s', 16, @ERR_FAILURE,
											@InvoiceID, @PostType, @DeliveryReason, @SenderServiceType, @SenderWID, @SenderPCID, @gameAccountIdStr, @RecipientWID, @RecipientPCID, @RecipientName);
		
		-- Invoice ID validity check
		IF	(@InvoiceID IS NOT NULL)	BEGIN
			SELECT	@NewPostID = PostID
			FROM	dbo.Post
			WHERE	InvoiceID = @InvoiceID
			AND		SenderWID = @SenderWID;
			IF	(@@ROWCOUNT != 0)
				RAISERROR(N'invoice id duplication, invoiceId:0x%I64X, senderWid:%d, postId:0x%I64X', 16, @ERR_INVOICE_ID_DUPLICATION, @InvoiceID, @SenderWID, @NewPostID);
		END
		
		DECLARE	@attachedItem	TABLE
		(
			ItemNO			TINYINT			NOT NULL	IDENTITY(1, 1),
			ItemType		TINYINT			NOT NULL	CHECK	(ItemType != 0),
			ItemCategory	TINYINT			NOT NULL	CHECK	(ItemCategory != 0),
			ItemInstanceID	BIGINT			NULL		CHECK	(ItemInstanceID > 0),
			ItemDataID		INT				NULL		CHECK	(ItemDataID > 0),
			ItemLevel		SMALLINT		NULL		CHECK	(ItemLevel > 0),
			ItemAmount		BIGINT			NOT NULL	CHECK	(ItemAmount > 0),
			ItemXmlData		NVARCHAR(1024)	NULL		CHECK	(LEN(ItemXmlData) > 0)
		);
		
		DECLARE	@itemCount		INT	= 0,
				@resultCount	INT	= 0;
		
		INSERT INTO @attachedItem (
			ItemType,
			ItemCategory,
			ItemInstanceID,
			ItemDataID,
			ItemLevel,
			ItemAmount,
			ItemXmlData
		)
		SELECT	ItemType,
				ItemCategory,
				ItemInstanceID,
				ItemDataID,
				ItemLevel,
				ItemAmount,
				ItemXmlData
		FROM	(
					VALUES
					(@ItemType_1,	@ItemCategory_1,	@ItemInstanceID_1,	@ItemDataID_1,	@ItemLevel_1,	@ItemAmount_1,	@ItemXmlData_1),
					(@ItemType_2,	@ItemCategory_2,	@ItemInstanceID_2,	@ItemDataID_2,	@ItemLevel_2,	@ItemAmount_2,	@ItemXmlData_2),
					(@ItemType_3,	@ItemCategory_3,	@ItemInstanceID_3,	@ItemDataID_3,	@ItemLevel_3,	@ItemAmount_3,	@ItemXmlData_3),
					(@ItemType_4,	@ItemCategory_4,	@ItemInstanceID_4,	@ItemDataID_4,	@ItemLevel_4,	@ItemAmount_4,	@ItemXmlData_4),
					(@ItemType_5,	@ItemCategory_5,	@ItemInstanceID_5,	@ItemDataID_5,	@ItemLevel_5,	@ItemAmount_5,	@ItemXmlData_5),
					(@ItemType_6,	@ItemCategory_6,	@ItemInstanceID_6,	@ItemDataID_6,	@ItemLevel_6,	@ItemAmount_6,	@ItemXmlData_6),
					(@ItemType_7,	@ItemCategory_7,	@ItemInstanceID_7,	@ItemDataID_7,	@ItemLevel_7,	@ItemAmount_7,	@ItemXmlData_7),
					(@ItemType_8,	@ItemCategory_8,	@ItemInstanceID_8,	@ItemDataID_8,	@ItemLevel_8,	@ItemAmount_8,	@ItemXmlData_8),
					(@ItemType_9,	@ItemCategory_9,	@ItemInstanceID_9,	@ItemDataID_9,	@ItemLevel_9,	@ItemAmount_9,	@ItemXmlData_9),
					(@ItemType_10,	@ItemCategory_10,	@ItemInstanceID_10,	@ItemDataID_10,	@ItemLevel_10,	@ItemAmount_10,	@ItemXmlData_10)
				)	Parameter
					(
						ItemType,
						ItemCategory,
						ItemInstanceID,
						ItemDataID,
						ItemLevel,
						ItemAmount,
						ItemXmlData
					)
		WHERE	COALESCE(ItemType, ItemCategory, ItemInstanceID, ItemDataID, ItemLevel, ItemAmount, ItemXmlData) IS NOT NULL;
		SET	@itemCount	= @@ROWCOUNT;
		
		-- attached item validity check
		IF	EXISTS	(
						SELECT	1
						FROM	@attachedItem
						WHERE	(
									ItemType	= 1
									AND	(
											ItemCategory	!= 1
											OR	ItemInstanceID	IS NOT NULL
											OR	ItemDataID		IS NOT NULL
											OR	ItemLevel		IS NOT NULL
											OR	ItemXmlData		IS NOT NULL
										)
								)
						OR		(
									ItemType	= 2
									AND	(
											ItemCategory	= 1
											OR	ISNULL(ItemInstanceID, -1) <= 0
											OR	ISNULL(ItemDataID, -1) <= 0
											OR	ISNULL(ItemLevel, -1) <= 0
											OR	ItemXmlData		IS NOT NULL
										)
								)
						OR		(
									ItemType	= 3
									AND	(
											ItemCategory	= 1
											OR	ISNULL(ItemInstanceID, -1) <= 0
											OR	ISNULL(ItemDataID, -1) <= 0
											OR	ISNULL(ItemLevel, -1) <= 0
											OR	ISNULL(ItemXmlData, N'') = N''
										)
								)
					)
			RAISERROR(N'invalid attached item', 16, @ERR_FAILURE);
		
		IF	(@INIT_TRANCOUNT = 0)
			BEGIN TRAN
		
		BEGIN
			DECLARE	@registrationTime	DATETIME = GETDATE();
			
			INSERT INTO dbo.Post (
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
				PostStatus,
				RegistrationTime,
				LastStatusUpdateTime
			)
			VALUES (
				@InvoiceID,
				@PostType,
				@DeliveryReason,
				@PostHint,
				@SenderServiceType,
				@SenderWID,
				@SenderPCID,
				@SenderAccountID,
				@SenderWorldName,
				@SenderName,
				@RecipientWID,
				@RecipientPCID,
				@RecipientName,
				@PostTitle,
				@PostMessage,
				1,	-- Delivery Ready Status
				@registrationTime,
				@registrationTime
			);
			SET	@NewPostID = SCOPE_IDENTITY();
			
			INSERT INTO dbo.AttachedItem (
				PostID,
				ItemNO,
				ItemType,
				Category,
				InstanceID,
				DataID,
				[Level],
				Amount,
				ItemXmlData
			)
			SELECT	@NewPostID,
					ItemNO,
					ItemType,
					ItemCategory,
					ItemInstanceID,
					ItemDataID,
					ItemLevel,
					ItemAmount,
					ItemXmlData
			FROM	@attachedItem;
			SET	@resultCount = @@ROWCOUNT;
			IF	(@itemCount != @resultCount)
				RAISERROR(N'failed to register attached item; item count is not same, itemCount:%d, resultCount:%d, postId:0x%I64X, recipientPcId:0x%I64X', 16, @ERR_FAILURE,
																					@itemCount, @resultCount, @NewPostID, @RecipientPCID);
		END

		IF	(@INIT_TRANCOUNT = 0)
			COMMIT;
		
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
