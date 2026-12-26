/*
 * Library directory entry type test program
 *
 * Copyright (C) 2008-2026, Joachim Metz <joachim.metz@gmail.com>
 *
 * Refer to AUTHORS for acknowledgements.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <common.h>
#include <file_stream.h>
#include <narrow_string.h>
#include <types.h>
#include <wide_string.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "cdirectory_test_libcdirectory.h"
#include "cdirectory_test_libcerror.h"
#include "cdirectory_test_macros.h"
#include "cdirectory_test_memory.h"
#include "cdirectory_test_unused.h"

#if defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT )

#include "../libcdirectory/libcdirectory_directory_entry.h"

#endif /* defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT ) */

/* Tests the libcdirectory_directory_entry_initialize function
 * Returns 1 if successful or 0 if not
 */
int cdirectory_test_directory_entry_initialize(
     void )
{
	libcdirectory_directory_entry_t *directory_entry = NULL;
	libcerror_error_t *error                         = NULL;
	int result                                       = 0;

#if defined( HAVE_CDIRECTORY_TEST_MEMORY )
	int number_of_malloc_fail_tests                  = 1;
	int test_number                                  = 0;

#if defined( OPTIMIZATION_DISABLED )
	int number_of_memset_fail_tests                  = 1;
#endif
#endif /* defined( HAVE_CDIRECTORY_TEST_MEMORY ) */

	/* Test regular cases
	 */
	result = libcdirectory_directory_entry_initialize(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "directory_entry",
	 directory_entry );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_entry_free(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "directory_entry",
	 directory_entry );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libcdirectory_directory_entry_initialize(
	          NULL,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	directory_entry = (libcdirectory_directory_entry_t *) 0x12345678UL;

	result = libcdirectory_directory_entry_initialize(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	directory_entry = NULL;

#if defined( HAVE_CDIRECTORY_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libcdirectory_directory_entry_initialize with malloc failing
		 */
		cdirectory_test_malloc_attempts_before_fail = test_number;

		result = libcdirectory_directory_entry_initialize(
		          &directory_entry,
		          &error );

		if( cdirectory_test_malloc_attempts_before_fail != -1 )
		{
			cdirectory_test_malloc_attempts_before_fail = -1;

			if( directory_entry != NULL )
			{
				libcdirectory_directory_entry_free(
				 &directory_entry,
				 NULL );
			}
		}
		else
		{
			CDIRECTORY_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			CDIRECTORY_TEST_ASSERT_IS_NULL(
			 "directory_entry",
			 directory_entry );

			CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#if defined( OPTIMIZATION_DISABLED )

	for( test_number = 0;
	     test_number < number_of_memset_fail_tests;
	     test_number++ )
	{
		/* Test libcdirectory_directory_entry_initialize with memset failing
		 */
		cdirectory_test_memset_attempts_before_fail = test_number;

		result = libcdirectory_directory_entry_initialize(
		          &directory_entry,
		          &error );

		if( cdirectory_test_memset_attempts_before_fail != -1 )
		{
			cdirectory_test_memset_attempts_before_fail = -1;

			if( directory_entry != NULL )
			{
				libcdirectory_directory_entry_free(
				 &directory_entry,
				 NULL );
			}
		}
		else
		{
			CDIRECTORY_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			CDIRECTORY_TEST_ASSERT_IS_NULL(
			 "directory_entry",
			 directory_entry );

			CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( OPTIMIZATION_DISABLED ) */
#endif /* defined( HAVE_CDIRECTORY_TEST_MEMORY ) */

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( directory_entry != NULL )
	{
		libcdirectory_directory_entry_free(
		 &directory_entry,
		 NULL );
	}
	return( 0 );
}

/* Tests the libcdirectory_directory_entry_free function
 * Returns 1 if successful or 0 if not
 */
int cdirectory_test_directory_entry_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libcdirectory_directory_entry_free(
	          NULL,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

#if defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT )

/* Tests the libcdirectory_directory_entry_copy function
 * Returns 1 if successful or 0 if not
 */
int cdirectory_test_directory_entry_copy(
     void )
{
	libcdirectory_directory_t *directory                         = NULL;
	libcdirectory_directory_entry_t *destination_directory_entry = NULL;
	libcdirectory_directory_entry_t *directory_entry             = NULL;
	libcerror_error_t *error                                     = NULL;
	char *entry_name                                             = NULL;
	uint8_t entry_type                                           = 0;
	int result                                                   = 0;

#if defined( HAVE_WIDE_CHARACTER_TYPE )
	wchar_t *wide_entry_name                                     = NULL;
#endif

#if defined( HAVE_CASE_INSENSITIVE_FILE_SYSTEM ) || defined( WINAPI )
	uint8_t compare_flags                                        = LIBCDIRECTORY_COMPARE_FLAG_NO_CASE;
#else
	uint8_t compare_flags                                        = 0;
#endif

#if defined( HAVE_CDIRECTORY_TEST_MEMORY )
	int number_of_malloc_fail_tests                              = 1;
	int test_number                                              = 0;

#if defined( OPTIMIZATION_DISABLED ) && defined( HAVE_NO_BUILTIN_MEMCPY )
	int number_of_memcpy_fail_tests                              = 2;
#endif
#endif /* defined( HAVE_CDIRECTORY_TEST_MEMORY ) */

	/* Initialize test
	 */
	result = libcdirectory_directory_initialize(
	          &directory,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "directory",
	 directory );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_open(
	          directory,
	          ".",
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_entry_initialize(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "directory_entry",
	 directory_entry );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_has_entry(
	          directory,
	          directory_entry,
	          "TestFile",
	          8,
	          LIBCDIRECTORY_ENTRY_TYPE_FILE,
	          compare_flags,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_entry_initialize(
	          &destination_directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "destination_directory_entry",
	 destination_directory_entry );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test directory entry copy
	 */
	result = libcdirectory_directory_entry_copy(
	          destination_directory_entry,
	          directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test retrieving the name of the copied entry
	 */
	result = libcdirectory_directory_entry_get_name(
	          destination_directory_entry,
	          &entry_name,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = narrow_string_compare(
	          entry_name,
	          "TestFile",
	          8 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test retrieving the type of the copied entry
	 */
	result = libcdirectory_directory_entry_get_type(
	          destination_directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_FILE );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test directory entry copy that replaces an existing destination entry
	 */
	result = libcdirectory_directory_entry_copy(
	          destination_directory_entry,
	          directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_entry_get_name(
	          destination_directory_entry,
	          &entry_name,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = narrow_string_compare(
	          entry_name,
	          "TestFile",
	          8 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

#if defined( HAVE_WIDE_CHARACTER_TYPE )

	/* Populate wide_name on the source entry and test copying it
	 */
	result = libcdirectory_directory_entry_get_name_wide(
	          directory_entry,
	          &wide_entry_name,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_entry_copy(
	          destination_directory_entry,
	          directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copying again when destination already has a wide_name
	 */
	result = libcdirectory_directory_entry_copy(
	          destination_directory_entry,
	          directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( HAVE_WIDE_CHARACTER_TYPE ) */

#if defined( HAVE_CDIRECTORY_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libcdirectory_directory_entry_copy with malloc failing
		 */
		cdirectory_test_malloc_attempts_before_fail = test_number;

		result = libcdirectory_directory_entry_copy(
		          destination_directory_entry,
		          directory_entry,
		          &error );

		if( cdirectory_test_malloc_attempts_before_fail != -1 )
		{
			cdirectory_test_malloc_attempts_before_fail = -1;
		}
		else
		{
			CDIRECTORY_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#if defined( OPTIMIZATION_DISABLED ) && defined( HAVE_NO_BUILTIN_MEMCPY )

	for( test_number = 0;
	     test_number < number_of_memcpy_fail_tests;
	     test_number++ )
	{
		/* Test libcdirectory_directory_entry_copy with memcpy failing
		 */
		cdirectory_test_memcpy_attempts_before_fail = test_number;

		result = libcdirectory_directory_entry_copy(
		          destination_directory_entry,
		          directory_entry,
		          &error );

		if( cdirectory_test_memcpy_attempts_before_fail != -1 )
		{
			cdirectory_test_memcpy_attempts_before_fail = -1;
		}
		else
		{
			CDIRECTORY_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( OPTIMIZATION_DISABLED ) && defined( HAVE_NO_BUILTIN_MEMCPY ) */

	/* Restore destination entry so subsequent assertions succeed
	 */
	result = libcdirectory_directory_entry_copy(
	          destination_directory_entry,
	          directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( HAVE_CDIRECTORY_TEST_MEMORY ) */

	/* Clean up
	 */
	result = libcdirectory_directory_entry_free(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "directory_entry",
	 directory_entry );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test retrieving the name of the copied entry
	 * Note this should still work after the source entry is released
	 * as the name is stored within the copy
	 */
	result = libcdirectory_directory_entry_get_name(
	          destination_directory_entry,
	          &entry_name,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = narrow_string_compare(
	          entry_name,
	          "TestFile",
	          8 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test error cases
	 */
	result = libcdirectory_directory_entry_copy(
	          NULL,
	          destination_directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libcdirectory_directory_entry_copy(
	          destination_directory_entry,
	          NULL,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libcdirectory_directory_entry_free(
	          &destination_directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "destination_directory_entry",
	 destination_directory_entry );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_close(
	          directory,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_free(
	          &directory,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "directory",
	 directory );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( destination_directory_entry != NULL )
	{
		libcdirectory_directory_entry_free(
		 &destination_directory_entry,
		 NULL );
	}
	if( directory_entry != NULL )
	{
		libcdirectory_directory_entry_free(
		 &directory_entry,
		 NULL );
	}
	if( directory != NULL )
	{
		libcdirectory_directory_free(
		 &directory,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT ) */

/* Tests the libcdirectory_directory_entry_get_type function
 * Returns 1 if successful or 0 if not
 */
int cdirectory_test_directory_entry_get_type(
     void )
{
	libcdirectory_directory_t *directory                               = NULL;
	libcdirectory_directory_entry_t *directory_entry                   = NULL;
	libcerror_error_t *error                                           = NULL;
	uint8_t entry_type                                                 = 0;
	int result                                                         = 0;

#if defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT ) && !defined( WINAPI ) && defined( HAVE_DIRENT_H )
	libcdirectory_internal_directory_entry_t *internal_directory_entry = NULL;
#endif

#if defined( HAVE_CASE_INSENSITIVE_FILE_SYSTEM ) || defined( WINAPI )
	uint8_t compare_flags                                              = LIBCDIRECTORY_COMPARE_FLAG_NO_CASE;
#else
	uint8_t compare_flags                                              = 0;
#endif

	/* Initialize test
	 */
	result = libcdirectory_directory_initialize(
	          &directory,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libcdirectory_directory_open(
	          directory,
	          ".",
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libcdirectory_directory_entry_initialize(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libcdirectory_directory_has_entry(
	          directory,
	          directory_entry,
	          "TestFile",
	          8,
	          LIBCDIRECTORY_ENTRY_TYPE_FILE,
	          compare_flags,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Test retrieving the type of a directory entry
	 */
	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_FILE );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#if defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT ) && !defined( WINAPI ) && defined( HAVE_DIRENT_H )

	internal_directory_entry = (libcdirectory_internal_directory_entry_t *) directory_entry;

#if defined( LIBCDIRECTORY_HAVE_DIRENT_D_TYPE )

	internal_directory_entry->entry.d_type = DT_BLK;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_DEVICE );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	internal_directory_entry->entry.d_type = DT_CHR;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_DEVICE );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	internal_directory_entry->entry.d_type = DT_DIR;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_DIRECTORY );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	internal_directory_entry->entry.d_type = DT_FIFO;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_PIPE );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	internal_directory_entry->entry.d_type = DT_LNK;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_LINK );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	internal_directory_entry->entry.d_type = DT_SOCK;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_SOCKET );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	internal_directory_entry->entry.d_type = DT_UNKNOWN;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_UNDEFINED );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#if defined( DT_WHT )

	internal_directory_entry->entry.d_type = DT_WHT;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_WHITEOUT );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( DT_WHT ) */

	internal_directory_entry->entry.d_type = 0xff;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	internal_directory_entry->entry.d_type = DT_REG;

#else

	internal_directory_entry->st_mode = S_IFBLK;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_DEVICE );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	internal_directory_entry->st_mode = S_IFCHR;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_DEVICE );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	internal_directory_entry->st_mode = S_IFDIR;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_DIRECTORY );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	internal_directory_entry->st_mode = S_IFIFO;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_PIPE );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#if defined( S_IFLNK )

	internal_directory_entry->st_mode = S_IFLNK;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_LINK );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( S_IFLNK ) */

#if defined( S_IFSOCK )

	internal_directory_entry->st_mode = S_IFSOCK;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_SOCKET );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( S_IFSOCK ) */

#if defined( S_IFWHT )

	internal_directory_entry->st_mode = S_IFWHT;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "entry_type",
	 entry_type,
	 LIBCDIRECTORY_ENTRY_TYPE_WHITEOUT );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( S_IFWHT ) */

	internal_directory_entry->st_mode = 0;

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	internal_directory_entry->st_mode = S_IFREG;

#endif /* defined( LIBCDIRECTORY_HAVE_DIRENT_D_TYPE ) */

#endif /* defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT ) && !defined( WINAPI ) && defined( HAVE_DIRENT_H ) */

	/* Test error cases
	 */
	result = libcdirectory_directory_entry_get_type(
	          NULL,
	          &entry_type,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libcdirectory_directory_entry_get_type(
	          directory_entry,
	          NULL,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libcdirectory_directory_entry_free(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "directory_entry",
	 directory_entry );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_free(
	          &directory,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "directory",
	 directory );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( directory_entry != NULL )
	{
		libcdirectory_directory_entry_free(
		 &directory_entry,
		 NULL );
	}
	if( directory != NULL )
	{
		libcdirectory_directory_free(
		 &directory,
		 NULL );
	}
	return( 0 );
}

/* Tests the libcdirectory_directory_entry_get_name function
 * Returns 1 if successful or 0 if not
 */
int cdirectory_test_directory_entry_get_name(
     void )
{
	libcdirectory_directory_t *directory             = NULL;
	libcdirectory_directory_entry_t *directory_entry = NULL;
	libcerror_error_t *error                         = NULL;
	char *entry_name                                 = NULL;
	int result                                       = 0;

#if defined( HAVE_CASE_INSENSITIVE_FILE_SYSTEM ) || defined( WINAPI )
	uint8_t compare_flags                            = LIBCDIRECTORY_COMPARE_FLAG_NO_CASE;
#else
	uint8_t compare_flags                            = 0;
#endif

	/* Initialize test
	 */
	result = libcdirectory_directory_initialize(
	          &directory,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libcdirectory_directory_open(
	          directory,
	          ".",
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libcdirectory_directory_entry_initialize(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libcdirectory_directory_has_entry(
	          directory,
	          directory_entry,
	          "TestFile",
	          8,
	          LIBCDIRECTORY_ENTRY_TYPE_FILE,
	          compare_flags,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Test retrieving the name of a directory entry
	 */
	result = libcdirectory_directory_entry_get_name(
	          directory_entry,
	          &entry_name,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = narrow_string_compare(
	          entry_name,
	          "TestFile",
	          8 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test error cases
	 */
	result = libcdirectory_directory_entry_get_name(
	          NULL,
	          &entry_name,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libcdirectory_directory_entry_get_name(
	          directory_entry,
	          NULL,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libcdirectory_directory_entry_free(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "directory_entry",
	 directory_entry );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_free(
	          &directory,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "directory",
	 directory );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( directory_entry != NULL )
	{
		libcdirectory_directory_entry_free(
		 &directory_entry,
		 NULL );
	}
	if( directory != NULL )
	{
		libcdirectory_directory_free(
		 &directory,
		 NULL );
	}
	return( 0 );
}

#if defined( HAVE_WIDE_CHARACTER_TYPE )

/* Tests the libcdirectory_directory_entry_get_name_wide function
 * Returns 1 if successful or 0 if not
 */
int cdirectory_test_directory_entry_get_name_wide(
     void )
{
	libcdirectory_directory_t *directory                               = NULL;
	libcdirectory_directory_entry_t *directory_entry                   = NULL;
	libcerror_error_t *error                                           = NULL;
	wchar_t *entry_name                                                = NULL;
	int result                                                         = 0;

#if defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT ) && !defined( WINAPI ) && defined( HAVE_DIRENT_H )
	libcdirectory_internal_directory_entry_t *internal_directory_entry = NULL;
#endif

#if defined( HAVE_CASE_INSENSITIVE_FILE_SYSTEM ) || defined( WINAPI )
	uint8_t compare_flags                                              = LIBCDIRECTORY_COMPARE_FLAG_NO_CASE;
#else
	uint8_t compare_flags                                              = 0;
#endif

	/* Initialize test
	 */
	result = libcdirectory_directory_initialize(
	          &directory,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libcdirectory_directory_open(
	          directory,
	          ".",
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libcdirectory_directory_entry_initialize(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libcdirectory_directory_has_entry_wide(
	          directory,
	          directory_entry,
	          L"TestFile",
	          8,
	          LIBCDIRECTORY_ENTRY_TYPE_FILE,
	          compare_flags,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Test retrieving the name of a directory entry
	 */
	result = libcdirectory_directory_entry_get_name_wide(
	          directory_entry,
	          &entry_name,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = wide_string_compare(
	          entry_name,
	          L"TestFile",
	          8 );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test error cases
	 */
	result = libcdirectory_directory_entry_get_name_wide(
	          NULL,
	          &entry_name,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libcdirectory_directory_entry_get_name_wide(
	          directory_entry,
	          NULL,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

#if defined( HAVE_CDIRECTORY_TEST_MEMORY )

	/* Test libcdirectory_directory_entry_get_name_wide with malloc failing
	 */
	cdirectory_test_malloc_attempts_before_fail = 0;

	result = libcdirectory_directory_entry_get_name_wide(
	          directory_entry,
	          &entry_name,
	          &error );

	if( cdirectory_test_malloc_attempts_before_fail != -1 )
	{
		cdirectory_test_malloc_attempts_before_fail = -1;
	}
	else
	{
		CDIRECTORY_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 -1 );

		CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
		 "error",
		 error );

		libcerror_error_free(
		 &error );
	}
#endif /* defined( HAVE_CDIRECTORY_TEST_MEMORY ) */

#if defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT ) && !defined( WINAPI ) && defined( HAVE_DIRENT_H )

	/* Test libcdirectory_directory_entry_get_name_wide with invalid UTF-8 name
	 */
	internal_directory_entry = (libcdirectory_internal_directory_entry_t *) directory_entry;

	internal_directory_entry->entry.d_name[ 0 ] = (char) 0xff;
	internal_directory_entry->entry.d_name[ 1 ] = 0;

	result = libcdirectory_directory_entry_get_name_wide(
	          directory_entry,
	          &entry_name,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

#endif /* defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT ) && !defined( WINAPI ) && defined( HAVE_DIRENT_H ) */

	/* Clean up
	 */
	result = libcdirectory_directory_entry_free(
	          &directory_entry,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "directory_entry",
	 directory_entry );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdirectory_directory_free(
	          &directory,
	          &error );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "directory",
	 directory );

	CDIRECTORY_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( directory_entry != NULL )
	{
		libcdirectory_directory_entry_free(
		 &directory_entry,
		 NULL );
	}
	if( directory != NULL )
	{
		libcdirectory_directory_free(
		 &directory,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( HAVE_WIDE_CHARACTER_TYPE ) */

/* The main program
 */
#if defined( HAVE_WIDE_SYSTEM_CHARACTER )
int wmain(
     int argc CDIRECTORY_TEST_ATTRIBUTE_UNUSED,
     wchar_t * const argv[] CDIRECTORY_TEST_ATTRIBUTE_UNUSED )
#else
int main(
     int argc CDIRECTORY_TEST_ATTRIBUTE_UNUSED,
     char * const argv[] CDIRECTORY_TEST_ATTRIBUTE_UNUSED )
#endif
{
	FILE *file_stream = NULL;
	int result        = 0;

	CDIRECTORY_TEST_UNREFERENCED_PARAMETER( argc )
	CDIRECTORY_TEST_UNREFERENCED_PARAMETER( argv )

	file_stream = file_stream_open(
	               "TestFile",
	               "a" );

	CDIRECTORY_TEST_ASSERT_IS_NOT_NULL(
	 "file_stream",
	 file_stream );

	result = file_stream_close(
	          file_stream );

	CDIRECTORY_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	file_stream = NULL;

	CDIRECTORY_TEST_RUN(
	 "libcdirectory_directory_entry_initialize",
	 cdirectory_test_directory_entry_initialize );

	CDIRECTORY_TEST_RUN(
	 "libcdirectory_directory_entry_free",
	 cdirectory_test_directory_entry_free );

#if defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT )

	CDIRECTORY_TEST_RUN(
	 "libcdirectory_directory_entry_copy",
	 cdirectory_test_directory_entry_copy );

#endif /* defined( __GNUC__ ) && !defined( LIBCDIRECTORY_DLL_IMPORT ) */

	CDIRECTORY_TEST_RUN(
	 "libcdirectory_directory_entry_get_type",
	 cdirectory_test_directory_entry_get_type );

	CDIRECTORY_TEST_RUN(
	 "libcdirectory_directory_entry_get_name",
	 cdirectory_test_directory_entry_get_name );

#if defined( HAVE_WIDE_CHARACTER_TYPE )

	CDIRECTORY_TEST_RUN(
	 "libcdirectory_directory_entry_get_name_wide",
	 cdirectory_test_directory_entry_get_name_wide );

#endif /* defined( HAVE_WIDE_CHARACTER_TYPE ) */

	return( EXIT_SUCCESS );

on_error:
	return( EXIT_FAILURE );
}

