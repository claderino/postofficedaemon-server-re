-- ===========================================================
-- Title		:	usp_UpdateStatusToRetryReady
-- Author		:	ÀÌÃ¢¿ë / Chang-yong Lee (sibukano@ncsoft.com)
-- Create date	:	2011-08-26
-- Description	:	¿ìÆí »óÅÂ¸¦ Àç¹è¼Û ÁØºñ »óÅÂ·Î º¯°æ
-- ===========================================================
CREATE PROCEDURE dbo.usp_UpdateStatusToRetryReady
(
	@PostID				BIGINT,
	@InvoiceID			BIGINT,
	@RecipientPCID		BIGINT
)
AS
BEGIN
	SET NOCOUNT, XACT_ABORT ON;
	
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
		
		IF	(@INIT_TRANCOUNT = 0)
			BEGIN TRAN
		
		BEGIN
			UPDATE	dbo.Post
			SET		PostStatus		= 2,	-- Retry Ready
					LastStatusUpdateTime = GETDATE()
			WHERE	PostID			= @PostID
			AND		(
						(	@InvoiceID		IS NULL
							AND	InvoiceID	IS NULL	)
						OR
						(	@InvoiceID		IS NOT NULL
							AND	InvoiceID	= @InvoiceID	)
					)
			AND		RecipientPCID	= @RecipientPCID
			AND		PostStatus		= 4;	-- Delivery Failure
			IF	(@@ROWCOUNT != 1)
				RAISERROR(N'there is no such post, postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X', 16, @ERR_FAILURE, @PostID, @InvoiceID, @RecipientPCID);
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
