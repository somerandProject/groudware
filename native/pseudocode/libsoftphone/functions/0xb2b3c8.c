// rea decompile_all
// name: FUN_00b2b3c8
// address: 0xb2b3c8
// body: available
// range: 0xb2b3c8-0xb3510b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b2b3c8(void)

{
  undefined1 *puVar1;
  char **ppcVar2;
  long lVar3;
  char *apcStack_44b8 [2];
  undefined1 auStack_44a8 [16];
  undefined1 auStack_4498 [16];
  undefined1 auStack_4488 [16];
  undefined1 auStack_4478 [16];
  undefined1 auStack_4468 [16];
  undefined1 auStack_4458 [16];
  undefined1 auStack_4448 [16];
  undefined1 auStack_4438 [16];
  undefined1 auStack_4428 [16];
  undefined1 auStack_4418 [16];
  undefined1 auStack_4408 [16];
  undefined1 auStack_43f8 [16];
  undefined1 auStack_43e8 [16];
  undefined1 auStack_43d8 [16];
  undefined1 auStack_43c8 [16];
  undefined1 auStack_43b8 [16];
  undefined1 auStack_43a8 [16];
  undefined1 auStack_4398 [16];
  undefined1 auStack_4388 [16];
  undefined1 auStack_4378 [16];
  undefined1 auStack_4368 [16];
  undefined1 auStack_4358 [16];
  undefined1 auStack_4348 [16];
  undefined1 auStack_4338 [16];
  undefined1 auStack_4328 [16];
  undefined1 auStack_4318 [16];
  undefined1 auStack_4308 [16];
  undefined1 auStack_42f8 [16];
  undefined1 auStack_42e8 [16];
  undefined1 auStack_42d8 [16];
  undefined1 auStack_42c8 [16];
  undefined1 auStack_42b8 [16];
  undefined1 auStack_42a8 [16];
  undefined1 auStack_4298 [16];
  undefined1 auStack_4288 [16];
  undefined1 auStack_4278 [16];
  undefined1 auStack_4268 [16];
  undefined1 auStack_4258 [16];
  undefined1 auStack_4248 [16];
  undefined1 auStack_4238 [16];
  undefined1 auStack_4228 [16];
  undefined1 auStack_4218 [16];
  undefined1 auStack_4208 [16];
  undefined1 auStack_41f8 [16];
  undefined1 auStack_41e8 [16];
  undefined1 auStack_41d8 [16];
  undefined1 auStack_41c8 [16];
  undefined1 auStack_41b8 [16];
  undefined1 auStack_41a8 [16];
  undefined1 auStack_4198 [16];
  undefined1 auStack_4188 [16];
  undefined1 auStack_4178 [16];
  undefined1 auStack_4168 [16];
  undefined1 auStack_4158 [16];
  undefined1 auStack_4148 [16];
  undefined1 auStack_4138 [16];
  undefined1 auStack_4128 [16];
  undefined1 auStack_4118 [16];
  undefined1 auStack_4108 [16];
  undefined1 auStack_40f8 [16];
  undefined1 auStack_40e8 [16];
  undefined1 auStack_40d8 [16];
  undefined1 auStack_40c8 [16];
  undefined1 auStack_40b8 [16];
  undefined1 auStack_40a8 [16];
  undefined1 auStack_4098 [16];
  undefined1 auStack_4088 [16];
  undefined1 auStack_4078 [16];
  undefined1 auStack_4068 [16];
  undefined1 auStack_4058 [16];
  undefined1 auStack_4048 [16];
  undefined1 auStack_4038 [16];
  undefined1 auStack_4028 [16];
  undefined1 auStack_4018 [16];
  undefined1 auStack_4008 [16];
  undefined1 auStack_3ff8 [16];
  undefined1 auStack_3fe8 [16];
  undefined1 auStack_3fd8 [16];
  undefined1 auStack_3fc8 [16];
  undefined1 auStack_3fb8 [16];
  undefined1 auStack_3fa8 [16];
  undefined1 auStack_3f98 [16];
  undefined1 auStack_3f88 [16];
  undefined1 auStack_3f78 [16];
  undefined1 auStack_3f68 [16];
  undefined1 auStack_3f58 [16];
  undefined1 auStack_3f48 [16];
  undefined1 auStack_3f38 [16];
  undefined1 auStack_3f28 [16];
  undefined1 auStack_3f18 [16];
  undefined1 auStack_3f08 [16];
  undefined1 auStack_3ef8 [16];
  undefined1 auStack_3ee8 [16];
  undefined1 auStack_3ed8 [16];
  undefined1 auStack_3ec8 [16];
  undefined1 auStack_3eb8 [16];
  undefined1 auStack_3ea8 [16];
  undefined1 auStack_3e98 [16];
  undefined1 auStack_3e88 [16];
  undefined1 auStack_3e78 [16];
  undefined1 auStack_3e68 [16];
  undefined1 auStack_3e58 [16];
  undefined1 auStack_3e48 [16];
  undefined1 auStack_3e38 [16];
  undefined1 auStack_3e28 [16];
  undefined1 auStack_3e18 [16];
  undefined1 auStack_3e08 [16];
  undefined1 auStack_3df8 [16];
  undefined1 auStack_3de8 [16];
  undefined1 auStack_3dd8 [16];
  undefined1 auStack_3dc8 [16];
  undefined1 auStack_3db8 [16];
  undefined1 auStack_3da8 [16];
  undefined1 auStack_3d98 [16];
  undefined1 auStack_3d88 [16];
  undefined1 auStack_3d78 [16];
  undefined1 auStack_3d68 [16];
  undefined1 auStack_3d58 [16];
  undefined1 auStack_3d48 [16];
  undefined1 auStack_3d38 [16];
  undefined1 auStack_3d28 [16];
  undefined1 auStack_3d18 [16];
  undefined1 auStack_3d08 [16];
  undefined1 auStack_3cf8 [16];
  undefined1 auStack_3ce8 [16];
  undefined1 auStack_3cd8 [16];
  undefined1 auStack_3cc8 [16];
  undefined1 auStack_3cb8 [16];
  undefined1 auStack_3ca8 [16];
  undefined1 auStack_3c98 [16];
  undefined1 auStack_3c88 [16];
  undefined1 auStack_3c78 [16];
  undefined1 auStack_3c68 [16];
  undefined1 auStack_3c58 [16];
  undefined1 auStack_3c48 [16];
  undefined1 auStack_3c38 [16];
  undefined1 auStack_3c28 [16];
  undefined1 auStack_3c18 [16];
  undefined1 auStack_3c08 [16];
  undefined1 auStack_3bf8 [16];
  undefined1 auStack_3be8 [16];
  undefined1 auStack_3bd8 [16];
  undefined1 auStack_3bc8 [16];
  undefined1 auStack_3bb8 [16];
  undefined1 auStack_3ba8 [16];
  undefined1 auStack_3b98 [16];
  undefined1 auStack_3b88 [16];
  undefined1 auStack_3b78 [16];
  undefined1 auStack_3b68 [16];
  undefined1 auStack_3b58 [16];
  undefined1 auStack_3b48 [16];
  undefined1 auStack_3b38 [16];
  undefined1 auStack_3b28 [16];
  undefined1 auStack_3b18 [16];
  undefined1 auStack_3b08 [16];
  undefined1 auStack_3af8 [16];
  undefined1 auStack_3ae8 [16];
  undefined1 auStack_3ad8 [16];
  undefined1 auStack_3ac8 [16];
  undefined1 auStack_3ab8 [16];
  undefined1 auStack_3aa8 [16];
  undefined1 auStack_3a98 [16];
  undefined1 auStack_3a88 [16];
  undefined1 auStack_3a78 [16];
  undefined1 auStack_3a68 [16];
  undefined1 auStack_3a58 [16];
  undefined1 auStack_3a48 [16];
  undefined1 auStack_3a38 [16];
  undefined1 auStack_3a28 [16];
  undefined1 auStack_3a18 [16];
  undefined1 auStack_3a08 [16];
  undefined1 auStack_39f8 [16];
  undefined1 auStack_39e8 [16];
  undefined1 auStack_39d8 [16];
  undefined1 auStack_39c8 [16];
  undefined1 auStack_39b8 [16];
  undefined1 auStack_39a8 [16];
  undefined1 auStack_3998 [16];
  undefined1 auStack_3988 [16];
  undefined1 auStack_3978 [16];
  undefined1 auStack_3968 [16];
  undefined1 auStack_3958 [16];
  undefined1 auStack_3948 [16];
  undefined1 auStack_3938 [16];
  undefined1 auStack_3928 [16];
  undefined1 auStack_3918 [16];
  undefined1 auStack_3908 [16];
  undefined1 auStack_38f8 [16];
  undefined1 auStack_38e8 [16];
  undefined1 auStack_38d8 [16];
  undefined1 auStack_38c8 [16];
  undefined1 auStack_38b8 [16];
  undefined1 auStack_38a8 [16];
  undefined1 auStack_3898 [16];
  undefined1 auStack_3888 [16];
  undefined1 auStack_3878 [16];
  undefined1 auStack_3868 [16];
  undefined1 auStack_3858 [16];
  undefined1 auStack_3848 [16];
  undefined1 auStack_3838 [16];
  undefined1 auStack_3828 [16];
  undefined1 auStack_3818 [16];
  undefined1 auStack_3808 [16];
  undefined1 auStack_37f8 [16];
  undefined1 auStack_37e8 [16];
  undefined1 auStack_37d8 [16];
  undefined1 auStack_37c8 [16];
  undefined1 auStack_37b8 [16];
  undefined1 auStack_37a8 [16];
  undefined1 auStack_3798 [16];
  undefined1 auStack_3788 [16];
  undefined1 auStack_3778 [16];
  undefined1 auStack_3768 [16];
  undefined1 auStack_3758 [16];
  undefined1 auStack_3748 [16];
  undefined1 auStack_3738 [16];
  undefined1 auStack_3728 [16];
  undefined1 auStack_3718 [16];
  undefined1 auStack_3708 [16];
  undefined1 auStack_36f8 [16];
  undefined1 auStack_36e8 [16];
  undefined1 auStack_36d8 [16];
  undefined1 auStack_36c8 [16];
  undefined1 auStack_36b8 [16];
  undefined1 auStack_36a8 [16];
  undefined1 auStack_3698 [16];
  undefined1 auStack_3688 [16];
  undefined1 auStack_3678 [16];
  undefined1 auStack_3668 [16];
  undefined1 auStack_3658 [16];
  undefined1 auStack_3648 [16];
  undefined1 auStack_3638 [16];
  undefined1 auStack_3628 [16];
  undefined1 auStack_3618 [16];
  undefined1 auStack_3608 [16];
  undefined1 auStack_35f8 [16];
  undefined1 auStack_35e8 [16];
  undefined1 auStack_35d8 [16];
  undefined1 auStack_35c8 [16];
  undefined1 auStack_35b8 [16];
  undefined1 auStack_35a8 [16];
  undefined1 auStack_3598 [16];
  undefined1 auStack_3588 [16];
  undefined1 auStack_3578 [16];
  undefined1 auStack_3568 [16];
  undefined1 auStack_3558 [16];
  undefined1 auStack_3548 [16];
  undefined1 auStack_3538 [16];
  undefined1 auStack_3528 [16];
  undefined1 auStack_3518 [16];
  undefined1 auStack_3508 [16];
  undefined1 auStack_34f8 [16];
  undefined1 auStack_34e8 [16];
  undefined1 auStack_34d8 [16];
  undefined1 auStack_34c8 [16];
  undefined1 auStack_34b8 [16];
  undefined1 auStack_34a8 [16];
  undefined1 auStack_3498 [16];
  undefined1 auStack_3488 [16];
  undefined1 auStack_3478 [16];
  undefined1 auStack_3468 [16];
  undefined1 auStack_3458 [16];
  undefined1 auStack_3448 [16];
  undefined1 auStack_3438 [16];
  undefined1 auStack_3428 [16];
  undefined1 auStack_3418 [16];
  undefined1 auStack_3408 [16];
  undefined1 auStack_33f8 [16];
  undefined1 auStack_33e8 [16];
  undefined1 auStack_33d8 [16];
  undefined1 auStack_33c8 [16];
  undefined1 auStack_33b8 [16];
  undefined1 auStack_33a8 [16];
  undefined1 auStack_3398 [16];
  undefined1 auStack_3388 [16];
  undefined1 auStack_3378 [16];
  undefined1 auStack_3368 [16];
  undefined1 auStack_3358 [16];
  undefined1 auStack_3348 [16];
  undefined1 auStack_3338 [16];
  undefined1 auStack_3328 [16];
  undefined1 auStack_3318 [16];
  undefined1 auStack_3308 [16];
  undefined1 auStack_32f8 [16];
  undefined1 auStack_32e8 [16];
  undefined1 auStack_32d8 [16];
  undefined1 auStack_32c8 [16];
  undefined1 auStack_32b8 [16];
  undefined1 auStack_32a8 [16];
  undefined1 auStack_3298 [16];
  undefined1 auStack_3288 [16];
  undefined1 auStack_3278 [16];
  undefined1 auStack_3268 [16];
  undefined1 auStack_3258 [16];
  undefined1 auStack_3248 [16];
  undefined1 auStack_3238 [16];
  undefined1 auStack_3228 [16];
  undefined1 auStack_3218 [16];
  undefined1 auStack_3208 [16];
  undefined1 auStack_31f8 [16];
  undefined1 auStack_31e8 [16];
  undefined1 auStack_31d8 [16];
  undefined1 auStack_31c8 [16];
  undefined1 auStack_31b8 [16];
  undefined1 auStack_31a8 [16];
  undefined1 auStack_3198 [16];
  undefined1 auStack_3188 [16];
  undefined1 auStack_3178 [16];
  undefined1 auStack_3168 [16];
  undefined1 auStack_3158 [16];
  undefined1 auStack_3148 [16];
  undefined1 auStack_3138 [16];
  undefined1 auStack_3128 [16];
  undefined1 auStack_3118 [16];
  undefined1 auStack_3108 [16];
  undefined1 auStack_30f8 [16];
  undefined1 auStack_30e8 [16];
  undefined1 auStack_30d8 [16];
  undefined1 auStack_30c8 [16];
  undefined1 auStack_30b8 [16];
  undefined1 auStack_30a8 [16];
  undefined1 auStack_3098 [16];
  undefined1 auStack_3088 [16];
  undefined1 auStack_3078 [16];
  undefined1 auStack_3068 [16];
  undefined1 auStack_3058 [16];
  undefined1 auStack_3048 [16];
  undefined1 auStack_3038 [16];
  undefined1 auStack_3028 [16];
  undefined1 auStack_3018 [16];
  undefined1 auStack_3008 [16];
  undefined1 auStack_2ff8 [16];
  undefined1 auStack_2fe8 [16];
  undefined1 auStack_2fd8 [16];
  undefined1 auStack_2fc8 [16];
  undefined1 auStack_2fb8 [16];
  undefined1 auStack_2fa8 [16];
  undefined1 auStack_2f98 [16];
  undefined1 auStack_2f88 [16];
  undefined1 auStack_2f78 [16];
  undefined1 auStack_2f68 [16];
  undefined1 auStack_2f58 [16];
  undefined1 auStack_2f48 [16];
  undefined1 auStack_2f38 [16];
  undefined1 auStack_2f28 [16];
  undefined1 auStack_2f18 [16];
  undefined1 auStack_2f08 [16];
  undefined1 auStack_2ef8 [16];
  undefined1 auStack_2ee8 [16];
  undefined1 auStack_2ed8 [16];
  undefined1 auStack_2ec8 [16];
  undefined1 auStack_2eb8 [16];
  undefined1 auStack_2ea8 [16];
  undefined1 auStack_2e98 [16];
  undefined1 auStack_2e88 [16];
  undefined1 auStack_2e78 [16];
  undefined1 auStack_2e68 [16];
  undefined1 auStack_2e58 [16];
  undefined1 auStack_2e48 [16];
  undefined1 auStack_2e38 [16];
  undefined1 auStack_2e28 [16];
  undefined1 auStack_2e18 [16];
  undefined1 auStack_2e08 [16];
  undefined1 auStack_2df8 [16];
  undefined1 auStack_2de8 [16];
  undefined1 auStack_2dd8 [16];
  undefined1 auStack_2dc8 [16];
  undefined1 auStack_2db8 [16];
  undefined1 auStack_2da8 [16];
  undefined1 auStack_2d98 [16];
  undefined1 auStack_2d88 [16];
  undefined1 auStack_2d78 [16];
  undefined1 auStack_2d68 [16];
  undefined1 auStack_2d58 [16];
  undefined1 auStack_2d48 [16];
  undefined1 auStack_2d38 [16];
  undefined1 auStack_2d28 [16];
  undefined1 auStack_2d18 [16];
  undefined1 auStack_2d08 [16];
  undefined1 auStack_2cf8 [16];
  undefined1 auStack_2ce8 [16];
  undefined1 auStack_2cd8 [16];
  undefined1 auStack_2cc8 [16];
  undefined1 auStack_2cb8 [16];
  undefined1 auStack_2ca8 [16];
  undefined1 auStack_2c98 [16];
  undefined1 auStack_2c88 [16];
  undefined1 auStack_2c78 [16];
  undefined1 auStack_2c68 [16];
  undefined1 auStack_2c58 [16];
  undefined1 auStack_2c48 [16];
  undefined1 auStack_2c38 [16];
  undefined1 auStack_2c28 [16];
  undefined1 auStack_2c18 [16];
  undefined1 auStack_2c08 [16];
  undefined1 auStack_2bf8 [16];
  undefined1 auStack_2be8 [16];
  undefined1 auStack_2bd8 [16];
  undefined1 auStack_2bc8 [16];
  undefined1 auStack_2bb8 [16];
  undefined1 auStack_2ba8 [16];
  undefined1 auStack_2b98 [16];
  undefined1 auStack_2b88 [16];
  undefined1 auStack_2b78 [16];
  undefined1 auStack_2b68 [16];
  undefined1 auStack_2b58 [16];
  undefined1 auStack_2b48 [16];
  undefined1 auStack_2b38 [16];
  undefined1 auStack_2b28 [16];
  undefined1 auStack_2b18 [16];
  undefined1 auStack_2b08 [16];
  undefined1 auStack_2af8 [16];
  undefined1 auStack_2ae8 [16];
  undefined1 auStack_2ad8 [16];
  undefined1 auStack_2ac8 [16];
  undefined1 auStack_2ab8 [16];
  undefined1 auStack_2aa8 [16];
  undefined1 auStack_2a98 [16];
  undefined1 auStack_2a88 [16];
  undefined1 auStack_2a78 [16];
  undefined1 auStack_2a68 [16];
  undefined1 auStack_2a58 [16];
  undefined1 auStack_2a48 [16];
  undefined1 auStack_2a38 [16];
  undefined1 auStack_2a28 [16];
  undefined1 auStack_2a18 [16];
  undefined1 auStack_2a08 [16];
  undefined1 auStack_29f8 [16];
  undefined1 auStack_29e8 [16];
  undefined1 auStack_29d8 [16];
  undefined1 auStack_29c8 [16];
  undefined1 auStack_29b8 [16];
  undefined1 auStack_29a8 [16];
  undefined1 auStack_2998 [16];
  undefined1 auStack_2988 [16];
  undefined1 auStack_2978 [16];
  undefined1 auStack_2968 [16];
  undefined1 auStack_2958 [16];
  undefined1 auStack_2948 [16];
  undefined1 auStack_2938 [16];
  undefined1 auStack_2928 [16];
  undefined1 auStack_2918 [16];
  undefined1 auStack_2908 [16];
  undefined1 auStack_28f8 [16];
  undefined1 auStack_28e8 [16];
  undefined1 auStack_28d8 [16];
  undefined1 auStack_28c8 [16];
  undefined1 auStack_28b8 [16];
  undefined1 auStack_28a8 [16];
  undefined1 auStack_2898 [16];
  undefined1 auStack_2888 [16];
  undefined1 auStack_2878 [16];
  undefined1 auStack_2868 [16];
  undefined1 auStack_2858 [16];
  undefined1 auStack_2848 [16];
  undefined1 auStack_2838 [16];
  undefined1 auStack_2828 [16];
  undefined1 auStack_2818 [16];
  undefined1 auStack_2808 [16];
  undefined1 auStack_27f8 [16];
  undefined1 auStack_27e8 [16];
  undefined1 auStack_27d8 [16];
  undefined1 auStack_27c8 [16];
  undefined1 auStack_27b8 [16];
  undefined1 auStack_27a8 [16];
  undefined1 auStack_2798 [16];
  undefined1 auStack_2788 [16];
  undefined1 auStack_2778 [16];
  undefined1 auStack_2768 [16];
  undefined1 auStack_2758 [16];
  undefined1 auStack_2748 [16];
  undefined1 auStack_2738 [16];
  undefined1 auStack_2728 [16];
  undefined1 auStack_2718 [16];
  undefined1 auStack_2708 [16];
  undefined1 auStack_26f8 [16];
  undefined1 auStack_26e8 [16];
  undefined1 auStack_26d8 [16];
  undefined1 auStack_26c8 [16];
  undefined1 auStack_26b8 [16];
  undefined1 auStack_26a8 [16];
  undefined1 auStack_2698 [16];
  undefined1 auStack_2688 [16];
  undefined1 auStack_2678 [16];
  undefined1 auStack_2668 [16];
  undefined1 auStack_2658 [16];
  undefined1 auStack_2648 [16];
  undefined1 auStack_2638 [16];
  undefined1 auStack_2628 [16];
  undefined1 auStack_2618 [16];
  undefined1 auStack_2608 [16];
  undefined1 auStack_25f8 [16];
  undefined1 auStack_25e8 [16];
  undefined1 auStack_25d8 [16];
  undefined1 auStack_25c8 [16];
  undefined1 auStack_25b8 [16];
  undefined1 auStack_25a8 [16];
  undefined1 auStack_2598 [16];
  undefined1 auStack_2588 [16];
  undefined1 auStack_2578 [16];
  undefined1 auStack_2568 [16];
  undefined1 auStack_2558 [16];
  undefined1 auStack_2548 [16];
  undefined1 auStack_2538 [16];
  undefined1 auStack_2528 [16];
  undefined1 auStack_2518 [16];
  undefined1 auStack_2508 [16];
  undefined1 auStack_24f8 [16];
  undefined1 auStack_24e8 [16];
  undefined1 auStack_24d8 [16];
  undefined1 auStack_24c8 [16];
  undefined1 auStack_24b8 [16];
  undefined1 auStack_24a8 [16];
  undefined1 auStack_2498 [16];
  undefined1 auStack_2488 [16];
  undefined1 auStack_2478 [16];
  undefined1 auStack_2468 [16];
  undefined1 auStack_2458 [16];
  undefined1 auStack_2448 [16];
  undefined1 auStack_2438 [16];
  undefined1 auStack_2428 [16];
  undefined1 auStack_2418 [16];
  undefined1 auStack_2408 [16];
  undefined1 auStack_23f8 [16];
  undefined1 auStack_23e8 [16];
  undefined1 auStack_23d8 [16];
  undefined1 auStack_23c8 [16];
  undefined1 auStack_23b8 [16];
  undefined1 auStack_23a8 [16];
  undefined1 auStack_2398 [16];
  undefined1 auStack_2388 [16];
  undefined1 auStack_2378 [16];
  undefined1 auStack_2368 [16];
  undefined1 auStack_2358 [16];
  undefined1 auStack_2348 [16];
  undefined1 auStack_2338 [16];
  undefined1 auStack_2328 [16];
  undefined1 auStack_2318 [16];
  undefined1 auStack_2308 [16];
  undefined1 auStack_22f8 [16];
  undefined1 auStack_22e8 [16];
  undefined1 auStack_22d8 [16];
  undefined1 auStack_22c8 [16];
  undefined1 auStack_22b8 [16];
  undefined1 auStack_22a8 [16];
  undefined1 auStack_2298 [16];
  undefined1 auStack_2288 [16];
  undefined1 auStack_2278 [16];
  undefined1 auStack_2268 [16];
  undefined1 auStack_2258 [16];
  undefined1 auStack_2248 [16];
  undefined1 auStack_2238 [16];
  undefined1 auStack_2228 [16];
  undefined1 auStack_2218 [16];
  undefined1 auStack_2208 [16];
  undefined1 auStack_21f8 [16];
  undefined1 auStack_21e8 [16];
  undefined1 auStack_21d8 [16];
  undefined1 auStack_21c8 [16];
  undefined1 auStack_21b8 [16];
  undefined1 auStack_21a8 [16];
  undefined1 auStack_2198 [16];
  undefined1 auStack_2188 [16];
  undefined1 auStack_2178 [16];
  undefined1 auStack_2168 [16];
  undefined1 auStack_2158 [16];
  undefined1 auStack_2148 [16];
  undefined1 auStack_2138 [16];
  undefined1 auStack_2128 [16];
  undefined1 auStack_2118 [16];
  undefined1 auStack_2108 [16];
  undefined1 auStack_20f8 [16];
  undefined1 auStack_20e8 [16];
  undefined1 auStack_20d8 [16];
  undefined1 auStack_20c8 [16];
  undefined1 auStack_20b8 [16];
  undefined1 auStack_20a8 [16];
  undefined1 auStack_2098 [16];
  undefined1 auStack_2088 [16];
  undefined1 auStack_2078 [16];
  undefined1 auStack_2068 [16];
  undefined1 auStack_2058 [16];
  undefined1 auStack_2048 [16];
  undefined1 auStack_2038 [16];
  undefined1 auStack_2028 [16];
  undefined1 auStack_2018 [16];
  undefined1 auStack_2008 [16];
  undefined1 auStack_1ff8 [16];
  undefined1 auStack_1fe8 [16];
  undefined1 auStack_1fd8 [16];
  undefined1 auStack_1fc8 [16];
  undefined1 auStack_1fb8 [16];
  undefined1 auStack_1fa8 [16];
  undefined1 auStack_1f98 [16];
  undefined1 auStack_1f88 [16];
  undefined1 auStack_1f78 [16];
  undefined1 auStack_1f68 [16];
  undefined1 auStack_1f58 [16];
  undefined1 auStack_1f48 [16];
  undefined1 auStack_1f38 [16];
  undefined1 auStack_1f28 [16];
  undefined1 auStack_1f18 [16];
  undefined1 auStack_1f08 [16];
  undefined1 auStack_1ef8 [16];
  undefined1 auStack_1ee8 [16];
  undefined1 auStack_1ed8 [16];
  undefined1 auStack_1ec8 [16];
  undefined1 auStack_1eb8 [16];
  undefined1 auStack_1ea8 [16];
  undefined1 auStack_1e98 [16];
  undefined1 auStack_1e88 [16];
  undefined1 auStack_1e78 [16];
  undefined1 auStack_1e68 [16];
  undefined1 auStack_1e58 [16];
  undefined1 auStack_1e48 [16];
  undefined1 auStack_1e38 [16];
  undefined1 auStack_1e28 [16];
  undefined1 auStack_1e18 [16];
  undefined1 auStack_1e08 [16];
  undefined1 auStack_1df8 [16];
  undefined1 auStack_1de8 [16];
  undefined1 auStack_1dd8 [16];
  undefined1 auStack_1dc8 [16];
  undefined1 auStack_1db8 [16];
  undefined1 auStack_1da8 [16];
  undefined1 auStack_1d98 [16];
  undefined1 auStack_1d88 [16];
  undefined1 auStack_1d78 [16];
  undefined1 auStack_1d68 [16];
  undefined1 auStack_1d58 [16];
  undefined1 auStack_1d48 [16];
  undefined1 auStack_1d38 [16];
  undefined1 auStack_1d28 [16];
  undefined1 auStack_1d18 [16];
  undefined1 auStack_1d08 [16];
  undefined1 auStack_1cf8 [16];
  undefined1 auStack_1ce8 [16];
  undefined1 auStack_1cd8 [16];
  undefined1 auStack_1cc8 [16];
  undefined1 auStack_1cb8 [16];
  undefined1 auStack_1ca8 [16];
  undefined1 auStack_1c98 [16];
  undefined1 auStack_1c88 [16];
  undefined1 auStack_1c78 [16];
  undefined1 auStack_1c68 [16];
  undefined1 auStack_1c58 [16];
  undefined1 auStack_1c48 [16];
  undefined1 auStack_1c38 [16];
  undefined1 auStack_1c28 [16];
  undefined1 auStack_1c18 [16];
  undefined1 auStack_1c08 [16];
  undefined1 auStack_1bf8 [16];
  undefined1 auStack_1be8 [16];
  undefined1 auStack_1bd8 [16];
  undefined1 auStack_1bc8 [16];
  undefined1 auStack_1bb8 [16];
  undefined1 auStack_1ba8 [16];
  undefined1 auStack_1b98 [16];
  undefined1 auStack_1b88 [16];
  undefined1 auStack_1b78 [16];
  undefined1 auStack_1b68 [16];
  undefined1 auStack_1b58 [16];
  undefined1 auStack_1b48 [16];
  undefined1 auStack_1b38 [16];
  undefined1 auStack_1b28 [16];
  undefined1 auStack_1b18 [16];
  undefined1 auStack_1b08 [16];
  undefined1 auStack_1af8 [16];
  undefined1 auStack_1ae8 [16];
  undefined1 auStack_1ad8 [16];
  undefined1 auStack_1ac8 [16];
  undefined1 auStack_1ab8 [16];
  undefined1 auStack_1aa8 [16];
  undefined1 auStack_1a98 [16];
  undefined1 auStack_1a88 [16];
  undefined1 auStack_1a78 [16];
  undefined1 auStack_1a68 [16];
  undefined1 auStack_1a58 [16];
  undefined1 auStack_1a48 [16];
  undefined1 auStack_1a38 [16];
  undefined1 auStack_1a28 [16];
  undefined1 auStack_1a18 [16];
  undefined1 auStack_1a08 [16];
  undefined1 auStack_19f8 [16];
  undefined1 auStack_19e8 [16];
  undefined1 auStack_19d8 [16];
  undefined1 auStack_19c8 [16];
  undefined1 auStack_19b8 [16];
  undefined1 auStack_19a8 [16];
  undefined1 auStack_1998 [16];
  undefined1 auStack_1988 [16];
  undefined1 auStack_1978 [16];
  undefined1 auStack_1968 [16];
  undefined1 auStack_1958 [16];
  undefined1 auStack_1948 [16];
  undefined1 auStack_1938 [16];
  undefined1 auStack_1928 [16];
  undefined1 auStack_1918 [16];
  undefined1 auStack_1908 [16];
  undefined1 auStack_18f8 [16];
  undefined1 auStack_18e8 [16];
  undefined1 auStack_18d8 [16];
  undefined1 auStack_18c8 [16];
  undefined1 auStack_18b8 [16];
  undefined1 auStack_18a8 [16];
  undefined1 auStack_1898 [16];
  undefined1 auStack_1888 [16];
  undefined1 auStack_1878 [16];
  undefined1 auStack_1868 [16];
  undefined1 auStack_1858 [16];
  undefined1 auStack_1848 [16];
  undefined1 auStack_1838 [16];
  undefined1 auStack_1828 [16];
  undefined1 auStack_1818 [16];
  undefined1 auStack_1808 [16];
  undefined1 auStack_17f8 [16];
  undefined1 auStack_17e8 [16];
  undefined1 auStack_17d8 [16];
  undefined1 auStack_17c8 [16];
  undefined1 auStack_17b8 [16];
  undefined1 auStack_17a8 [16];
  undefined1 auStack_1798 [16];
  undefined1 auStack_1788 [16];
  undefined1 auStack_1778 [16];
  undefined1 auStack_1768 [16];
  undefined1 auStack_1758 [16];
  undefined1 auStack_1748 [16];
  undefined1 auStack_1738 [16];
  undefined1 auStack_1728 [16];
  undefined1 auStack_1718 [16];
  undefined1 auStack_1708 [16];
  undefined1 auStack_16f8 [16];
  undefined1 auStack_16e8 [16];
  undefined1 auStack_16d8 [16];
  undefined1 auStack_16c8 [16];
  undefined1 auStack_16b8 [16];
  undefined1 auStack_16a8 [16];
  undefined1 auStack_1698 [16];
  undefined1 auStack_1688 [16];
  undefined1 auStack_1678 [16];
  undefined1 auStack_1668 [16];
  undefined1 auStack_1658 [16];
  undefined1 auStack_1648 [16];
  undefined1 auStack_1638 [16];
  undefined1 auStack_1628 [16];
  undefined1 auStack_1618 [16];
  undefined1 auStack_1608 [16];
  undefined1 auStack_15f8 [16];
  undefined1 auStack_15e8 [16];
  undefined1 auStack_15d8 [16];
  undefined1 auStack_15c8 [16];
  undefined1 auStack_15b8 [16];
  undefined1 auStack_15a8 [16];
  undefined1 auStack_1598 [16];
  undefined1 auStack_1588 [16];
  undefined1 auStack_1578 [16];
  undefined1 auStack_1568 [16];
  undefined1 auStack_1558 [16];
  undefined1 auStack_1548 [16];
  undefined1 auStack_1538 [16];
  undefined1 auStack_1528 [16];
  undefined1 auStack_1518 [16];
  undefined1 auStack_1508 [16];
  undefined1 auStack_14f8 [16];
  undefined1 auStack_14e8 [16];
  undefined1 auStack_14d8 [16];
  undefined1 auStack_14c8 [16];
  undefined1 auStack_14b8 [16];
  undefined1 auStack_14a8 [16];
  undefined1 auStack_1498 [16];
  undefined1 auStack_1488 [16];
  undefined1 auStack_1478 [16];
  undefined1 auStack_1468 [16];
  undefined1 auStack_1458 [16];
  undefined1 auStack_1448 [16];
  undefined1 auStack_1438 [16];
  undefined1 auStack_1428 [16];
  undefined1 auStack_1418 [16];
  undefined1 auStack_1408 [16];
  undefined1 auStack_13f8 [16];
  undefined1 auStack_13e8 [16];
  undefined1 auStack_13d8 [16];
  undefined1 auStack_13c8 [16];
  undefined1 auStack_13b8 [16];
  undefined1 auStack_13a8 [16];
  undefined1 auStack_1398 [16];
  undefined1 auStack_1388 [16];
  undefined1 auStack_1378 [16];
  undefined1 auStack_1368 [16];
  undefined1 auStack_1358 [16];
  undefined1 auStack_1348 [16];
  undefined1 auStack_1338 [16];
  undefined1 auStack_1328 [16];
  undefined1 auStack_1318 [16];
  undefined1 auStack_1308 [16];
  undefined1 auStack_12f8 [16];
  undefined1 auStack_12e8 [16];
  undefined1 auStack_12d8 [16];
  undefined1 auStack_12c8 [16];
  undefined1 auStack_12b8 [16];
  undefined1 auStack_12a8 [16];
  undefined1 auStack_1298 [16];
  undefined1 auStack_1288 [16];
  undefined1 auStack_1278 [16];
  undefined1 auStack_1268 [16];
  undefined1 auStack_1258 [16];
  undefined1 auStack_1248 [16];
  undefined1 auStack_1238 [16];
  undefined1 auStack_1228 [16];
  undefined1 auStack_1218 [16];
  undefined1 auStack_1208 [16];
  undefined1 auStack_11f8 [16];
  undefined1 auStack_11e8 [16];
  undefined1 auStack_11d8 [16];
  undefined1 auStack_11c8 [16];
  undefined1 auStack_11b8 [16];
  undefined1 auStack_11a8 [16];
  undefined1 auStack_1198 [16];
  undefined1 auStack_1188 [16];
  undefined1 auStack_1178 [16];
  undefined1 auStack_1168 [16];
  undefined1 auStack_1158 [16];
  undefined1 auStack_1148 [16];
  undefined1 auStack_1138 [16];
  undefined1 auStack_1128 [16];
  undefined1 auStack_1118 [16];
  undefined1 auStack_1108 [16];
  undefined1 auStack_10f8 [16];
  undefined1 auStack_10e8 [16];
  undefined1 auStack_10d8 [16];
  undefined1 auStack_10c8 [16];
  undefined1 auStack_10b8 [16];
  undefined1 auStack_10a8 [16];
  undefined1 auStack_1098 [16];
  undefined1 auStack_1088 [16];
  undefined1 auStack_1078 [16];
  undefined1 auStack_1068 [16];
  undefined1 auStack_1058 [16];
  undefined1 auStack_1048 [16];
  undefined1 auStack_1038 [16];
  undefined1 auStack_1028 [16];
  undefined1 auStack_1018 [16];
  undefined1 auStack_1008 [16];
  undefined1 auStack_ff8 [16];
  undefined1 auStack_fe8 [16];
  undefined1 auStack_fd8 [16];
  undefined1 auStack_fc8 [16];
  undefined1 auStack_fb8 [16];
  undefined1 auStack_fa8 [16];
  undefined1 auStack_f98 [16];
  undefined1 auStack_f88 [16];
  undefined1 auStack_f78 [16];
  undefined1 auStack_f68 [16];
  undefined1 auStack_f58 [16];
  undefined1 auStack_f48 [16];
  undefined1 auStack_f38 [16];
  undefined1 auStack_f28 [16];
  undefined1 auStack_f18 [16];
  undefined1 auStack_f08 [16];
  undefined1 auStack_ef8 [16];
  undefined1 auStack_ee8 [16];
  undefined1 auStack_ed8 [16];
  undefined1 auStack_ec8 [16];
  undefined1 auStack_eb8 [16];
  undefined1 auStack_ea8 [16];
  undefined1 auStack_e98 [16];
  undefined1 auStack_e88 [16];
  undefined1 auStack_e78 [16];
  undefined1 auStack_e68 [16];
  undefined1 auStack_e58 [16];
  undefined1 auStack_e48 [16];
  undefined1 auStack_e38 [16];
  undefined1 auStack_e28 [16];
  undefined1 auStack_e18 [16];
  undefined1 auStack_e08 [16];
  undefined1 auStack_df8 [16];
  undefined1 auStack_de8 [16];
  undefined1 auStack_dd8 [16];
  undefined1 auStack_dc8 [16];
  undefined1 auStack_db8 [16];
  undefined1 auStack_da8 [16];
  undefined1 auStack_d98 [16];
  undefined1 auStack_d88 [16];
  undefined1 auStack_d78 [16];
  undefined1 auStack_d68 [16];
  undefined1 auStack_d58 [16];
  undefined1 auStack_d48 [16];
  undefined1 auStack_d38 [16];
  undefined1 auStack_d28 [16];
  undefined1 auStack_d18 [16];
  undefined1 auStack_d08 [16];
  undefined1 auStack_cf8 [16];
  undefined1 auStack_ce8 [16];
  undefined1 auStack_cd8 [16];
  undefined1 auStack_cc8 [16];
  undefined1 auStack_cb8 [16];
  undefined1 auStack_ca8 [16];
  undefined1 auStack_c98 [16];
  undefined1 auStack_c88 [16];
  undefined1 auStack_c78 [16];
  undefined1 auStack_c68 [16];
  undefined1 auStack_c58 [16];
  undefined1 auStack_c48 [16];
  undefined1 auStack_c38 [16];
  undefined1 auStack_c28 [16];
  undefined1 auStack_c18 [16];
  undefined1 auStack_c08 [16];
  undefined1 auStack_bf8 [16];
  undefined1 auStack_be8 [16];
  undefined1 auStack_bd8 [16];
  undefined1 auStack_bc8 [16];
  undefined1 auStack_bb8 [16];
  undefined1 auStack_ba8 [16];
  undefined1 auStack_b98 [16];
  undefined1 auStack_b88 [16];
  undefined1 auStack_b78 [16];
  undefined1 auStack_b68 [16];
  undefined1 auStack_b58 [16];
  undefined1 auStack_b48 [16];
  undefined1 auStack_b38 [16];
  undefined1 auStack_b28 [16];
  undefined1 auStack_b18 [16];
  undefined1 auStack_b08 [16];
  undefined1 auStack_af8 [16];
  undefined1 auStack_ae8 [16];
  undefined1 auStack_ad8 [16];
  undefined1 auStack_ac8 [16];
  undefined1 auStack_ab8 [16];
  undefined1 auStack_aa8 [16];
  undefined1 auStack_a98 [16];
  undefined1 auStack_a88 [16];
  undefined1 auStack_a78 [16];
  undefined1 auStack_a68 [16];
  undefined1 auStack_a58 [16];
  undefined1 auStack_a48 [16];
  undefined1 auStack_a38 [16];
  undefined1 auStack_a28 [16];
  undefined1 auStack_a18 [16];
  undefined1 auStack_a08 [16];
  undefined1 auStack_9f8 [16];
  undefined1 auStack_9e8 [16];
  undefined1 auStack_9d8 [16];
  undefined1 auStack_9c8 [16];
  undefined1 auStack_9b8 [16];
  undefined1 auStack_9a8 [16];
  undefined1 auStack_998 [16];
  undefined1 auStack_988 [16];
  undefined1 auStack_978 [16];
  undefined1 auStack_968 [16];
  undefined1 auStack_958 [16];
  undefined1 auStack_948 [16];
  undefined1 auStack_938 [16];
  undefined1 auStack_928 [16];
  undefined1 auStack_918 [16];
  undefined1 auStack_908 [16];
  undefined1 auStack_8f8 [16];
  undefined1 auStack_8e8 [16];
  undefined1 auStack_8d8 [16];
  undefined1 auStack_8c8 [16];
  undefined1 auStack_8b8 [16];
  undefined1 auStack_8a8 [16];
  undefined1 auStack_898 [16];
  undefined1 auStack_888 [16];
  undefined1 auStack_878 [16];
  undefined1 auStack_868 [16];
  undefined1 auStack_858 [16];
  undefined1 auStack_848 [16];
  undefined1 auStack_838 [16];
  undefined1 auStack_828 [16];
  undefined1 auStack_818 [16];
  undefined1 auStack_808 [16];
  undefined1 auStack_7f8 [16];
  undefined1 auStack_7e8 [16];
  undefined1 auStack_7d8 [16];
  undefined1 auStack_7c8 [16];
  undefined1 auStack_7b8 [16];
  undefined1 auStack_7a8 [16];
  undefined1 auStack_798 [16];
  undefined1 auStack_788 [16];
  undefined1 auStack_778 [16];
  undefined1 auStack_768 [16];
  undefined1 auStack_758 [16];
  undefined1 auStack_748 [16];
  undefined1 auStack_738 [16];
  undefined1 auStack_728 [16];
  undefined1 auStack_718 [16];
  undefined1 auStack_708 [16];
  undefined1 auStack_6f8 [16];
  undefined1 auStack_6e8 [16];
  undefined1 auStack_6d8 [16];
  undefined1 auStack_6c8 [16];
  undefined1 auStack_6b8 [16];
  undefined1 auStack_6a8 [16];
  undefined1 auStack_698 [16];
  undefined1 auStack_688 [16];
  undefined1 auStack_678 [16];
  undefined1 auStack_668 [16];
  undefined1 auStack_658 [16];
  undefined1 auStack_648 [16];
  undefined1 auStack_638 [16];
  undefined1 auStack_628 [16];
  undefined1 auStack_618 [16];
  undefined1 auStack_608 [16];
  undefined1 auStack_5f8 [16];
  undefined1 auStack_5e8 [16];
  undefined1 auStack_5d8 [16];
  undefined1 auStack_5c8 [16];
  undefined1 auStack_5b8 [16];
  undefined1 auStack_5a8 [16];
  undefined1 auStack_598 [16];
  undefined1 auStack_588 [16];
  undefined1 auStack_578 [16];
  undefined1 auStack_568 [16];
  undefined1 auStack_558 [16];
  undefined1 auStack_548 [16];
  undefined1 auStack_538 [16];
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined1 auStack_508 [16];
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [16];
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  char *local_78;
  undefined4 local_70;
  
  local_78 = "ar-JO";
  local_70 = 5;
  FUN_0121c414(apcStack_44b8,&local_78);
  local_70 = 5;
  local_78 = "ar-EG";
                    /* try { // try from 00b2b428 to 00b2b42f has its CatchHandler @ 00b36ac0 */
  FUN_0121c414(auStack_44a8,&local_78);
  local_70 = 5;
  local_78 = "am-ET";
                    /* try { // try from 00b2b448 to 00b2b44f has its CatchHandler @ 00b36ab8 */
  FUN_0121c414(auStack_4498,&local_78);
  local_70 = 2;
  local_78 = "am";
                    /* try { // try from 00b2b46c to 00b2b473 has its CatchHandler @ 00b36a7c */
  FUN_0121c414(auStack_4488,&local_78);
  local_70 = 5;
  local_78 = "fr-DZ";
                    /* try { // try from 00b2b490 to 00b2b497 has its CatchHandler @ 00b36a74 */
  FUN_0121c414(auStack_4478,&local_78);
  local_70 = 5;
  local_78 = "fr-FR";
                    /* try { // try from 00b2b4b0 to 00b2b4b7 has its CatchHandler @ 00b36a70 */
  FUN_0121c414(auStack_4468,&local_78);
  local_70 = 5;
  local_78 = "ti-ET";
                    /* try { // try from 00b2b4d4 to 00b2b4db has its CatchHandler @ 00b36a68 */
  FUN_0121c414(auStack_4458,&local_78);
  local_70 = 2;
  local_78 = "ti";
                    /* try { // try from 00b2b4f8 to 00b2b4ff has its CatchHandler @ 00b36a64 */
  FUN_0121c414(auStack_4448,&local_78);
  local_70 = 5;
  local_78 = "bo-CN";
                    /* try { // try from 00b2b51c to 00b2b523 has its CatchHandler @ 00b36a5c */
  FUN_0121c414(auStack_4438,&local_78);
  local_70 = 2;
  local_78 = "bo";
                    /* try { // try from 00b2b540 to 00b2b547 has its CatchHandler @ 00b36a58 */
  FUN_0121c414(auStack_4428,&local_78);
  local_70 = 5;
  local_78 = "qu-EC";
                    /* try { // try from 00b2b564 to 00b2b56b has its CatchHandler @ 00b36a50 */
  FUN_0121c414(auStack_4418,&local_78);
  local_70 = 2;
  local_78 = "qu";
                    /* try { // try from 00b2b588 to 00b2b58f has its CatchHandler @ 00b36a4c */
  FUN_0121c414(auStack_4408,&local_78);
  local_70 = 5;
  local_78 = "ta-SG";
                    /* try { // try from 00b2b5ac to 00b2b5b3 has its CatchHandler @ 00b36a44 */
  FUN_0121c414(auStack_43f8,&local_78);
  local_70 = 2;
  local_78 = "ta";
                    /* try { // try from 00b2b5d0 to 00b2b5d7 has its CatchHandler @ 00b36a40 */
  FUN_0121c414(auStack_43e8,&local_78);
  local_70 = 5;
  local_78 = "en-NU";
                    /* try { // try from 00b2b5f4 to 00b2b5fb has its CatchHandler @ 00b36a38 */
  FUN_0121c414(auStack_43d8,&local_78);
  local_70 = 5;
  local_78 = "en-GB";
                    /* try { // try from 00b2b614 to 00b2b61b has its CatchHandler @ 00b36a34 */
  FUN_0121c414(auStack_43c8,&local_78);
  local_70 = 5;
  local_78 = "en-MS";
                    /* try { // try from 00b2b638 to 00b2b63f has its CatchHandler @ 00b36a2c */
  FUN_0121c414(auStack_43b8,&local_78);
  local_70 = 5;
  local_78 = "en-GG";
                    /* try { // try from 00b2b658 to 00b2b65f has its CatchHandler @ 00b36a28 */
  FUN_0121c414(auStack_43a8,&local_78);
  local_70 = 10;
  local_78 = "zh-Hans-SG";
                    /* try { // try from 00b2b67c to 00b2b683 has its CatchHandler @ 00b36a20 */
  FUN_0121c414(auStack_4398,&local_78);
  local_70 = 5;
  local_78 = "zh-SG";
                    /* try { // try from 00b2b6a0 to 00b2b6a7 has its CatchHandler @ 00b36a1c */
  FUN_0121c414(auStack_4388,&local_78);
  local_78 = "en-GG";
  local_70 = 5;
                    /* try { // try from 00b2b6b8 to 00b2b6bf has its CatchHandler @ 00b36a14 */
  FUN_0121c414(auStack_4378,&local_78);
  local_70 = 5;
  local_78 = "en-JM";
                    /* try { // try from 00b2b6dc to 00b2b6e3 has its CatchHandler @ 00b36a10 */
  FUN_0121c414(auStack_4368,&local_78);
  local_78 = "en-JM";
  local_70 = 5;
                    /* try { // try from 00b2b6f4 to 00b2b6fb has its CatchHandler @ 00b36a08 */
  FUN_0121c414(auStack_4358,&local_78);
  local_70 = 5;
  local_78 = "en-ZM";
                    /* try { // try from 00b2b718 to 00b2b71f has its CatchHandler @ 00b36a04 */
  FUN_0121c414(auStack_4348,&local_78);
  local_70 = 5;
  local_78 = "sr-ME";
                    /* try { // try from 00b2b738 to 00b2b73f has its CatchHandler @ 00b369fc */
  FUN_0121c414(auStack_4338,&local_78);
  local_70 = 10;
  local_78 = "sr-Latn-ME";
                    /* try { // try from 00b2b75c to 00b2b763 has its CatchHandler @ 00b369f8 */
  FUN_0121c414(auStack_4328,&local_78);
  local_70 = 5;
  local_78 = "sv-SE";
                    /* try { // try from 00b2b780 to 00b2b787 has its CatchHandler @ 00b369f0 */
  FUN_0121c414(auStack_4318,&local_78);
  local_70 = 2;
  local_78 = "sv";
                    /* try { // try from 00b2b7a4 to 00b2b7ab has its CatchHandler @ 00b369ec */
  FUN_0121c414(auStack_4308,&local_78);
  local_70 = 5;
  local_78 = "es-BO";
                    /* try { // try from 00b2b7c8 to 00b2b7cf has its CatchHandler @ 00b369e4 */
  FUN_0121c414(auStack_42f8,&local_78);
  local_70 = 6;
  local_78 = "es-419";
                    /* try { // try from 00b2b7ec to 00b2b7f3 has its CatchHandler @ 00b369e0 */
  FUN_0121c414(auStack_42e8,&local_78);
  local_70 = 5;
  local_78 = "dz-BT";
                    /* try { // try from 00b2b810 to 00b2b817 has its CatchHandler @ 00b369d8 */
  FUN_0121c414(auStack_42d8,&local_78);
  local_70 = 2;
  local_78 = "dz";
                    /* try { // try from 00b2b834 to 00b2b83b has its CatchHandler @ 00b369d4 */
  FUN_0121c414(auStack_42c8,&local_78);
  local_78 = "en-ZM";
  local_70 = 5;
                    /* try { // try from 00b2b850 to 00b2b857 has its CatchHandler @ 00b369cc */
  FUN_0121c414(auStack_42b8,&local_78);
  local_70 = 5;
  local_78 = "en-MT";
                    /* try { // try from 00b2b870 to 00b2b877 has its CatchHandler @ 00b369c8 */
  FUN_0121c414(auStack_42a8,&local_78);
  local_70 = 5;
  local_78 = "fr-ML";
                    /* try { // try from 00b2b894 to 00b2b89b has its CatchHandler @ 00b369c0 */
  FUN_0121c414(auStack_4298,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2b8ac to 00b2b8b3 has its CatchHandler @ 00b369bc */
  FUN_0121c414(auStack_4288,&local_78);
  local_70 = 5;
  local_78 = "ha-NG";
                    /* try { // try from 00b2b8d0 to 00b2b8d7 has its CatchHandler @ 00b369b4 */
  FUN_0121c414(auStack_4278,&local_78);
  local_70 = 2;
  local_78 = "ha";
                    /* try { // try from 00b2b8f4 to 00b2b8fb has its CatchHandler @ 00b369b0 */
  FUN_0121c414(auStack_4268,&local_78);
  local_70 = 5;
  local_78 = "ar-SA";
                    /* try { // try from 00b2b918 to 00b2b91f has its CatchHandler @ 00b369a8 */
  FUN_0121c414(auStack_4258,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b2b930 to 00b2b937 has its CatchHandler @ 00b369a4 */
  FUN_0121c414(auStack_4248,&local_78);
  local_70 = 5;
  local_78 = "fa-AF";
                    /* try { // try from 00b2b954 to 00b2b95b has its CatchHandler @ 00b3699c */
  FUN_0121c414(auStack_4238,&local_78);
  local_70 = 5;
  local_78 = "fa-IR";
                    /* try { // try from 00b2b974 to 00b2b97b has its CatchHandler @ 00b36998 */
  FUN_0121c414(auStack_4228,&local_78);
  local_70 = 6;
  local_78 = "dsb-DE";
                    /* try { // try from 00b2b998 to 00b2b99f has its CatchHandler @ 00b36990 */
  FUN_0121c414(auStack_4218,&local_78);
  local_70 = 3;
  local_78 = "dsb";
                    /* try { // try from 00b2b9bc to 00b2b9c3 has its CatchHandler @ 00b3698c */
  FUN_0121c414(auStack_4208,&local_78);
  local_70 = 5;
  local_78 = "os-GE";
                    /* try { // try from 00b2b9e0 to 00b2b9e7 has its CatchHandler @ 00b36984 */
  FUN_0121c414(auStack_41f8,&local_78);
  local_70 = 2;
  local_78 = "os";
                    /* try { // try from 00b2ba04 to 00b2ba0b has its CatchHandler @ 00b36980 */
  FUN_0121c414(auStack_41e8,&local_78);
  local_78 = "en-MT";
  local_70 = 5;
                    /* try { // try from 00b2ba20 to 00b2ba27 has its CatchHandler @ 00b36978 */
  FUN_0121c414(auStack_41d8,&local_78);
  local_70 = 5;
  local_78 = "en-LR";
                    /* try { // try from 00b2ba40 to 00b2ba47 has its CatchHandler @ 00b36974 */
  FUN_0121c414(auStack_41c8,&local_78);
  local_78 = "en-LR";
  local_70 = 5;
                    /* try { // try from 00b2ba5c to 00b2ba63 has its CatchHandler @ 00b3696c */
  FUN_0121c414(auStack_41b8,&local_78);
  local_70 = 5;
  local_78 = "en-GH";
                    /* try { // try from 00b2ba7c to 00b2ba83 has its CatchHandler @ 00b36968 */
  FUN_0121c414(auStack_41a8,&local_78);
  local_78 = "en-GH";
  local_70 = 5;
                    /* try { // try from 00b2ba98 to 00b2ba9f has its CatchHandler @ 00b36960 */
  FUN_0121c414(auStack_4198,&local_78);
  local_70 = 5;
  local_78 = "en-IL";
                    /* try { // try from 00b2bab8 to 00b2babf has its CatchHandler @ 00b3695c */
  FUN_0121c414(auStack_4188,&local_78);
  local_70 = 5;
  local_78 = "ar-TD";
                    /* try { // try from 00b2badc to 00b2bae3 has its CatchHandler @ 00b36954 */
  FUN_0121c414(auStack_4178,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b2baf4 to 00b2bafb has its CatchHandler @ 00b36950 */
  FUN_0121c414(auStack_4168,&local_78);
  local_78 = "en-IL";
  local_70 = 5;
                    /* try { // try from 00b2bb10 to 00b2bb17 has its CatchHandler @ 00b36948 */
  FUN_0121c414(auStack_4158,&local_78);
  local_70 = 5;
  local_78 = "en-PW";
                    /* try { // try from 00b2bb30 to 00b2bb37 has its CatchHandler @ 00b36944 */
  FUN_0121c414(auStack_4148,&local_78);
  local_70 = 6;
  local_78 = "tzm-MA";
                    /* try { // try from 00b2bb54 to 00b2bb5b has its CatchHandler @ 00b3693c */
  FUN_0121c414(auStack_4138,&local_78);
  local_70 = 3;
  local_78 = "tzm";
                    /* try { // try from 00b2bb78 to 00b2bb7f has its CatchHandler @ 00b36938 */
  FUN_0121c414(auStack_4128,&local_78);
  local_70 = 5;
  local_78 = "sw-UG";
                    /* try { // try from 00b2bb9c to 00b2bba3 has its CatchHandler @ 00b36930 */
  FUN_0121c414(auStack_4118,&local_78);
  local_70 = 2;
  local_78 = "sw";
                    /* try { // try from 00b2bbc0 to 00b2bbc7 has its CatchHandler @ 00b3692c */
  FUN_0121c414(auStack_4108,&local_78);
  local_70 = 6;
  local_78 = "ses-ML";
                    /* try { // try from 00b2bbe4 to 00b2bbeb has its CatchHandler @ 00b36924 */
  FUN_0121c414(auStack_40f8,&local_78);
  local_70 = 3;
  local_78 = "ses";
                    /* try { // try from 00b2bc08 to 00b2bc0f has its CatchHandler @ 00b36920 */
  FUN_0121c414(auStack_40e8,&local_78);
  local_70 = 5;
  local_78 = "tk-TM";
                    /* try { // try from 00b2bc2c to 00b2bc33 has its CatchHandler @ 00b36918 */
  FUN_0121c414(auStack_40d8,&local_78);
  local_70 = 2;
  local_78 = "tk";
                    /* try { // try from 00b2bc50 to 00b2bc57 has its CatchHandler @ 00b36914 */
  FUN_0121c414(auStack_40c8,&local_78);
  local_70 = 10;
  local_78 = "sr-Cyrl-ME";
                    /* try { // try from 00b2bc74 to 00b2bc7b has its CatchHandler @ 00b3690c */
  FUN_0121c414(auStack_40b8,&local_78);
  local_70 = 5;
  local_78 = "sr-CS";
                    /* try { // try from 00b2bc98 to 00b2bc9f has its CatchHandler @ 00b36908 */
  FUN_0121c414(auStack_40a8,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b2bcb0 to 00b2bcb7 has its CatchHandler @ 00b36900 */
  FUN_0121c414(auStack_4098,&local_78);
  local_70 = 2;
  local_78 = "ar";
                    /* try { // try from 00b2bcd4 to 00b2bcdb has its CatchHandler @ 00b368fc */
  FUN_0121c414(auStack_4088,&local_78);
  local_70 = 6;
  local_78 = "lkt-US";
                    /* try { // try from 00b2bcf8 to 00b2bcff has its CatchHandler @ 00b368f4 */
  FUN_0121c414(auStack_4078,&local_78);
  local_70 = 3;
  local_78 = "lkt";
                    /* try { // try from 00b2bd1c to 00b2bd23 has its CatchHandler @ 00b368f0 */
  FUN_0121c414(auStack_4068,&local_78);
  local_70 = 0xb;
  local_78 = "vai-Latn-LR";
                    /* try { // try from 00b2bd40 to 00b2bd47 has its CatchHandler @ 00b368e8 */
  FUN_0121c414(auStack_4058,&local_78);
  local_70 = 8;
  local_78 = "vai-Latn";
                    /* try { // try from 00b2bd64 to 00b2bd6b has its CatchHandler @ 00b368e4 */
  FUN_0121c414(auStack_4048,&local_78);
  local_70 = 6;
  local_78 = "yi-001";
                    /* try { // try from 00b2bd88 to 00b2bd8f has its CatchHandler @ 00b368dc */
  FUN_0121c414(auStack_4038,&local_78);
  local_70 = 2;
  local_78 = "yi";
                    /* try { // try from 00b2bdac to 00b2bdb3 has its CatchHandler @ 00b368d8 */
  FUN_0121c414(auStack_4028,&local_78);
  local_70 = 5;
  local_78 = "yo-NG";
                    /* try { // try from 00b2bdd0 to 00b2bdd7 has its CatchHandler @ 00b368d0 */
  FUN_0121c414(auStack_4018,&local_78);
  local_70 = 2;
  local_78 = "yo";
                    /* try { // try from 00b2bdf4 to 00b2bdfb has its CatchHandler @ 00b368cc */
  FUN_0121c414(auStack_4008,&local_78);
  local_70 = 5;
  local_78 = "se-NO";
                    /* try { // try from 00b2be18 to 00b2be1f has its CatchHandler @ 00b368c4 */
  FUN_0121c414(auStack_3ff8,&local_78);
  local_70 = 2;
  local_78 = "se";
                    /* try { // try from 00b2be3c to 00b2be43 has its CatchHandler @ 00b368c0 */
  FUN_0121c414(auStack_3fe8,&local_78);
  local_70 = 5;
  local_78 = "sw-CD";
                    /* try { // try from 00b2be60 to 00b2be67 has its CatchHandler @ 00b368b8 */
  FUN_0121c414(auStack_3fd8,&local_78);
  local_78 = "sw";
  local_70 = 2;
                    /* try { // try from 00b2be7c to 00b2be83 has its CatchHandler @ 00b368b4 */
  FUN_0121c414(auStack_3fc8,&local_78);
  local_70 = 6;
  local_78 = "vo-001";
                    /* try { // try from 00b2bea0 to 00b2bea7 has its CatchHandler @ 00b368ac */
  FUN_0121c414(auStack_3fb8,&local_78);
  local_70 = 2;
  local_78 = "vo";
                    /* try { // try from 00b2bec4 to 00b2becb has its CatchHandler @ 00b368a8 */
  FUN_0121c414(auStack_3fa8,&local_78);
  local_78 = "en-PW";
  local_70 = 5;
                    /* try { // try from 00b2bee0 to 00b2bee7 has its CatchHandler @ 00b368a0 */
  FUN_0121c414(auStack_3f98,&local_78);
  local_70 = 5;
  local_78 = "en-VC";
                    /* try { // try from 00b2bf00 to 00b2bf07 has its CatchHandler @ 00b3689c */
  FUN_0121c414(auStack_3f88,&local_78);
  local_70 = 5;
  local_78 = "pl-PL";
                    /* try { // try from 00b2bf24 to 00b2bf2b has its CatchHandler @ 00b36894 */
  FUN_0121c414(auStack_3f78,&local_78);
  local_70 = 2;
  local_78 = "pl";
                    /* try { // try from 00b2bf48 to 00b2bf4f has its CatchHandler @ 00b36890 */
  FUN_0121c414(auStack_3f68,&local_78);
  local_70 = 6;
  local_78 = "fil-PH";
                    /* try { // try from 00b2bf6c to 00b2bf73 has its CatchHandler @ 00b36888 */
  FUN_0121c414(auStack_3f58,&local_78);
  local_70 = 3;
  local_78 = "fil";
                    /* try { // try from 00b2bf90 to 00b2bf97 has its CatchHandler @ 00b36884 */
  FUN_0121c414(auStack_3f48,&local_78);
  local_70 = 5;
  local_78 = "it-VA";
                    /* try { // try from 00b2bfb4 to 00b2bfbb has its CatchHandler @ 00b3687c */
  FUN_0121c414(auStack_3f38,&local_78);
  local_70 = 5;
  local_78 = "it-IT";
                    /* try { // try from 00b2bfd4 to 00b2bfdb has its CatchHandler @ 00b36878 */
  FUN_0121c414(auStack_3f28,&local_78);
  local_70 = 5;
  local_78 = "sr-CS";
                    /* try { // try from 00b2bff8 to 00b2bfff has its CatchHandler @ 00b36870 */
  FUN_0121c414(auStack_3f18,&local_78);
  local_70 = 7;
  local_78 = "sr-Cyrl";
                    /* try { // try from 00b2c01c to 00b2c023 has its CatchHandler @ 00b3686c */
  FUN_0121c414(auStack_3f08,&local_78);
  local_70 = 5;
  local_78 = "ne-IN";
                    /* try { // try from 00b2c040 to 00b2c047 has its CatchHandler @ 00b36864 */
  FUN_0121c414(auStack_3ef8,&local_78);
  local_70 = 2;
  local_78 = "ne";
                    /* try { // try from 00b2c064 to 00b2c06b has its CatchHandler @ 00b36860 */
  FUN_0121c414(auStack_3ee8,&local_78);
  local_70 = 5;
  local_78 = "es-PH";
                    /* try { // try from 00b2c088 to 00b2c08f has its CatchHandler @ 00b36858 */
  FUN_0121c414(auStack_3ed8,&local_78);
  local_70 = 5;
  local_78 = "es-ES";
                    /* try { // try from 00b2c0a8 to 00b2c0af has its CatchHandler @ 00b36854 */
  FUN_0121c414(auStack_3ec8,&local_78);
  local_78 = "es-ES";
  local_70 = 5;
                    /* try { // try from 00b2c0c4 to 00b2c0cb has its CatchHandler @ 00b3684c */
  FUN_0121c414(auStack_3eb8,&local_78);
  local_70 = 2;
  local_78 = "es";
                    /* try { // try from 00b2c0e8 to 00b2c0ef has its CatchHandler @ 00b36848 */
  FUN_0121c414(auStack_3ea8,&local_78);
  local_70 = 5;
  local_78 = "es-CO";
                    /* try { // try from 00b2c10c to 00b2c113 has its CatchHandler @ 00b36840 */
  FUN_0121c414(auStack_3e98,&local_78);
  local_70 = 5;
  local_78 = "es-US";
                    /* try { // try from 00b2c12c to 00b2c133 has its CatchHandler @ 00b3683c */
  FUN_0121c414(auStack_3e88,&local_78);
  local_70 = 5;
  local_78 = "bg-BG";
                    /* try { // try from 00b2c150 to 00b2c157 has its CatchHandler @ 00b36834 */
  FUN_0121c414(auStack_3e78,&local_78);
  local_70 = 2;
  local_78 = "bg";
                    /* try { // try from 00b2c174 to 00b2c17b has its CatchHandler @ 00b36830 */
  FUN_0121c414(auStack_3e68,&local_78);
  local_70 = 5;
  local_78 = "ar-EH";
                    /* try { // try from 00b2c198 to 00b2c19f has its CatchHandler @ 00b36828 */
  FUN_0121c414(auStack_3e58,&local_78);
  local_70 = 5;
  local_78 = "ar-MR";
                    /* try { // try from 00b2c1b8 to 00b2c1bf has its CatchHandler @ 00b36824 */
  FUN_0121c414(auStack_3e48,&local_78);
  local_78 = "en-VC";
  local_70 = 5;
                    /* try { // try from 00b2c1d4 to 00b2c1db has its CatchHandler @ 00b3681c */
  FUN_0121c414(auStack_3e38,&local_78);
  local_70 = 6;
  local_78 = "en-150";
                    /* try { // try from 00b2c1f8 to 00b2c1ff has its CatchHandler @ 00b36818 */
  FUN_0121c414(auStack_3e28,&local_78);
  local_70 = 10;
  local_78 = "bs-Latn-BA";
                    /* try { // try from 00b2c21c to 00b2c223 has its CatchHandler @ 00b36810 */
  FUN_0121c414(auStack_3e18,&local_78);
  local_70 = 7;
  local_78 = "bs-Latn";
                    /* try { // try from 00b2c240 to 00b2c247 has its CatchHandler @ 00b3680c */
  FUN_0121c414(auStack_3e08,&local_78);
  local_70 = 6;
  local_78 = "nds-DE";
                    /* try { // try from 00b2c264 to 00b2c26b has its CatchHandler @ 00b36804 */
  FUN_0121c414(auStack_3df8,&local_78);
  local_70 = 3;
  local_78 = "nds";
                    /* try { // try from 00b2c288 to 00b2c28f has its CatchHandler @ 00b36800 */
  FUN_0121c414(auStack_3de8,&local_78);
  local_70 = 5;
  local_78 = "nb-SJ";
                    /* try { // try from 00b2c2ac to 00b2c2b3 has its CatchHandler @ 00b367f8 */
  FUN_0121c414(auStack_3dd8,&local_78);
  local_70 = 5;
  local_78 = "nb-NO";
                    /* try { // try from 00b2c2cc to 00b2c2d3 has its CatchHandler @ 00b367f4 */
  FUN_0121c414(auStack_3dc8,&local_78);
  local_78 = "es-US";
  local_70 = 5;
                    /* try { // try from 00b2c2e8 to 00b2c2ef has its CatchHandler @ 00b367ec */
  FUN_0121c414(auStack_3db8,&local_78);
  local_70 = 5;
  local_78 = "es-GT";
                    /* try { // try from 00b2c308 to 00b2c30f has its CatchHandler @ 00b367e8 */
  FUN_0121c414(auStack_3da8,&local_78);
  local_70 = 6;
  local_78 = "hsb-DE";
                    /* try { // try from 00b2c32c to 00b2c333 has its CatchHandler @ 00b367e0 */
  FUN_0121c414(auStack_3d98,&local_78);
  local_70 = 3;
  local_78 = "hsb";
                    /* try { // try from 00b2c350 to 00b2c357 has its CatchHandler @ 00b367dc */
  FUN_0121c414(auStack_3d88,&local_78);
  local_78 = "en-150";
  local_70 = 6;
                    /* try { // try from 00b2c36c to 00b2c373 has its CatchHandler @ 00b367d4 */
  FUN_0121c414(auStack_3d78,&local_78);
  local_70 = 5;
  local_78 = "en-KN";
                    /* try { // try from 00b2c390 to 00b2c397 has its CatchHandler @ 00b367d0 */
  FUN_0121c414(auStack_3d68,&local_78);
  local_70 = 0xb;
  local_78 = "en-US-POSIX";
                    /* try { // try from 00b2c3b4 to 00b2c3bb has its CatchHandler @ 00b367c8 */
  FUN_0121c414(auStack_3d58,&local_78);
  local_70 = 5;
  local_78 = "en-US";
                    /* try { // try from 00b2c3d8 to 00b2c3df has its CatchHandler @ 00b367c4 */
  FUN_0121c414(auStack_3d48,&local_78);
  local_70 = 5;
  local_78 = "ar-SD";
                    /* try { // try from 00b2c3f8 to 00b2c3ff has its CatchHandler @ 00b367bc */
  FUN_0121c414(auStack_3d38,&local_78);
  local_70 = 5;
  local_78 = "ar-EG";
                    /* try { // try from 00b2c41c to 00b2c423 has its CatchHandler @ 00b367b8 */
  FUN_0121c414(auStack_3d28,&local_78);
  local_78 = "en-KN";
  local_70 = 5;
                    /* try { // try from 00b2c434 to 00b2c43b has its CatchHandler @ 00b367b0 */
  FUN_0121c414(auStack_3d18,&local_78);
  local_70 = 5;
  local_78 = "en-MO";
                    /* try { // try from 00b2c458 to 00b2c45f has its CatchHandler @ 00b367ac */
  FUN_0121c414(auStack_3d08,&local_78);
  local_70 = 5;
  local_78 = "ha-NE";
                    /* try { // try from 00b2c478 to 00b2c47f has its CatchHandler @ 00b367a4 */
  FUN_0121c414(auStack_3cf8,&local_78);
  local_70 = 5;
  local_78 = "ha-NG";
                    /* try { // try from 00b2c49c to 00b2c4a3 has its CatchHandler @ 00b367a0 */
  FUN_0121c414(auStack_3ce8,&local_78);
  local_70 = 5;
  local_78 = "pt-MO";
                    /* try { // try from 00b2c4bc to 00b2c4c3 has its CatchHandler @ 00b36798 */
  FUN_0121c414(auStack_3cd8,&local_78);
  local_70 = 5;
  local_78 = "pt-PT";
                    /* try { // try from 00b2c4e0 to 00b2c4e7 has its CatchHandler @ 00b36794 */
  FUN_0121c414(auStack_3cc8,&local_78);
  local_70 = 5;
  local_78 = "ro-RO";
                    /* try { // try from 00b2c500 to 00b2c507 has its CatchHandler @ 00b3678c */
  FUN_0121c414(auStack_3cb8,&local_78);
  local_70 = 2;
  local_78 = "ro";
                    /* try { // try from 00b2c524 to 00b2c52b has its CatchHandler @ 00b36788 */
  FUN_0121c414(auStack_3ca8,&local_78);
  local_70 = 7;
  local_78 = "zh-Hans";
                    /* try { // try from 00b2c550 to 00b2c557 has its CatchHandler @ 00b36780 */
  FUN_0121c414(auStack_3c98,&local_78);
  local_70 = 2;
  local_78 = "zh";
                    /* try { // try from 00b2c574 to 00b2c57b has its CatchHandler @ 00b3677c */
  FUN_0121c414(auStack_3c88,&local_78);
  local_70 = 5;
  local_78 = "lb-LU";
                    /* try { // try from 00b2c598 to 00b2c59f has its CatchHandler @ 00b36774 */
  FUN_0121c414(auStack_3c78,&local_78);
  local_70 = 2;
  local_78 = "lb";
                    /* try { // try from 00b2c5bc to 00b2c5c3 has its CatchHandler @ 00b36770 */
  FUN_0121c414(auStack_3c68,&local_78);
  local_78 = "sr-Latn-ME";
  local_70 = 10;
                    /* try { // try from 00b2c5d8 to 00b2c5df has its CatchHandler @ 00b36768 */
  FUN_0121c414(auStack_3c58,&local_78);
  local_70 = 7;
  local_78 = "sr-Latn";
                    /* try { // try from 00b2c5fc to 00b2c603 has its CatchHandler @ 00b36764 */
  FUN_0121c414(auStack_3c48,&local_78);
  local_78 = "es-GT";
  local_70 = 5;
                    /* try { // try from 00b2c618 to 00b2c61f has its CatchHandler @ 00b3675c */
  FUN_0121c414(auStack_3c38,&local_78);
  local_70 = 5;
  local_78 = "es-CL";
                    /* try { // try from 00b2c638 to 00b2c63f has its CatchHandler @ 00b36758 */
  FUN_0121c414(auStack_3c28,&local_78);
  local_70 = 5;
  local_78 = "so-KE";
                    /* try { // try from 00b2c65c to 00b2c663 has its CatchHandler @ 00b36750 */
  FUN_0121c414(auStack_3c18,&local_78);
  local_70 = 2;
  local_78 = "so";
                    /* try { // try from 00b2c680 to 00b2c687 has its CatchHandler @ 00b3674c */
  FUN_0121c414(auStack_3c08,&local_78);
  local_70 = 6;
  local_78 = "dje-NE";
                    /* try { // try from 00b2c6a4 to 00b2c6ab has its CatchHandler @ 00b36744 */
  FUN_0121c414(auStack_3bf8,&local_78);
  local_70 = 3;
  local_78 = "dje";
                    /* try { // try from 00b2c6c8 to 00b2c6cf has its CatchHandler @ 00b36740 */
  FUN_0121c414(auStack_3be8,&local_78);
  local_70 = 6;
  local_78 = "bas-CM";
                    /* try { // try from 00b2c6ec to 00b2c6f3 has its CatchHandler @ 00b36738 */
  FUN_0121c414(auStack_3bd8,&local_78);
  local_70 = 3;
  local_78 = "bas";
                    /* try { // try from 00b2c710 to 00b2c717 has its CatchHandler @ 00b36734 */
  FUN_0121c414(auStack_3bc8,&local_78);
  local_70 = 5;
  local_78 = "fr-PM";
                    /* try { // try from 00b2c734 to 00b2c73b has its CatchHandler @ 00b3672c */
  FUN_0121c414(auStack_3bb8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2c74c to 00b2c753 has its CatchHandler @ 00b36728 */
  FUN_0121c414(auStack_3ba8,&local_78);
  local_70 = 5;
  local_78 = "ar-KM";
                    /* try { // try from 00b2c770 to 00b2c777 has its CatchHandler @ 00b36720 */
  FUN_0121c414(auStack_3b98,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b2c788 to 00b2c78f has its CatchHandler @ 00b3671c */
  FUN_0121c414(auStack_3b88,&local_78);
  local_70 = 5;
  local_78 = "fr-MG";
                    /* try { // try from 00b2c7ac to 00b2c7b3 has its CatchHandler @ 00b36714 */
  FUN_0121c414(auStack_3b78,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2c7c4 to 00b2c7cb has its CatchHandler @ 00b36710 */
  FUN_0121c414(auStack_3b68,&local_78);
  local_70 = 5;
  local_78 = "nn-NO";
                    /* try { // try from 00b2c7e8 to 00b2c7ef has its CatchHandler @ 00b36708 */
  FUN_0121c414(auStack_3b58,&local_78);
  local_70 = 5;
  local_78 = "no-NO";
                    /* try { // try from 00b2c808 to 00b2c80f has its CatchHandler @ 00b36704 */
  FUN_0121c414(auStack_3b48,&local_78);
  local_78 = "es-CL";
  local_70 = 5;
                    /* try { // try from 00b2c824 to 00b2c82b has its CatchHandler @ 00b366fc */
  FUN_0121c414(auStack_3b38,&local_78);
  local_70 = 5;
  local_78 = "es-DO";
                    /* try { // try from 00b2c844 to 00b2c84b has its CatchHandler @ 00b366f8 */
  FUN_0121c414(auStack_3b28,&local_78);
  local_70 = 6;
  local_78 = "agq-CM";
                    /* try { // try from 00b2c868 to 00b2c86f has its CatchHandler @ 00b366f0 */
  FUN_0121c414(auStack_3b18,&local_78);
  local_70 = 3;
  local_78 = "agq";
                    /* try { // try from 00b2c88c to 00b2c893 has its CatchHandler @ 00b366ec */
  FUN_0121c414(auStack_3b08,&local_78);
  local_70 = 6;
  local_78 = "kam-KE";
                    /* try { // try from 00b2c8b0 to 00b2c8b7 has its CatchHandler @ 00b366e4 */
  FUN_0121c414(auStack_3af8,&local_78);
  local_70 = 3;
  local_78 = "kam";
                    /* try { // try from 00b2c8d4 to 00b2c8db has its CatchHandler @ 00b366e0 */
  FUN_0121c414(auStack_3ae8,&local_78);
  local_70 = 5;
  local_78 = "tr-TR";
                    /* try { // try from 00b2c8f8 to 00b2c8ff has its CatchHandler @ 00b366d8 */
  FUN_0121c414(auStack_3ad8,&local_78);
  local_70 = 2;
  local_78 = "tr";
                    /* try { // try from 00b2c91c to 00b2c923 has its CatchHandler @ 00b366d4 */
  FUN_0121c414(auStack_3ac8,&local_78);
  local_78 = "fa-IR";
  local_70 = 5;
                    /* try { // try from 00b2c938 to 00b2c93f has its CatchHandler @ 00b366cc */
  FUN_0121c414(auStack_3ab8,&local_78);
  local_70 = 2;
  local_78 = "fa";
                    /* try { // try from 00b2c95c to 00b2c963 has its CatchHandler @ 00b366c8 */
  FUN_0121c414(auStack_3aa8,&local_78);
  local_78 = "en-MO";
  local_70 = 5;
                    /* try { // try from 00b2c978 to 00b2c97f has its CatchHandler @ 00b366c0 */
  FUN_0121c414(auStack_3a98,&local_78);
  local_70 = 5;
  local_78 = "en-BZ";
                    /* try { // try from 00b2c998 to 00b2c99f has its CatchHandler @ 00b366bc */
  FUN_0121c414(auStack_3a88,&local_78);
  local_70 = 8;
  local_78 = "shi-Tfng";
                    /* try { // try from 00b2c9bc to 00b2c9c3 has its CatchHandler @ 00b366b4 */
  FUN_0121c414(auStack_3a78,&local_78);
  local_70 = 0xb;
  local_78 = "shi-Tfng-MA";
                    /* try { // try from 00b2c9e0 to 00b2c9e7 has its CatchHandler @ 00b366b0 */
  FUN_0121c414(auStack_3a68,&local_78);
  local_78 = "en-BZ";
  local_70 = 5;
                    /* try { // try from 00b2c9fc to 00b2ca03 has its CatchHandler @ 00b366a8 */
  FUN_0121c414(auStack_3a58,&local_78);
  local_70 = 5;
  local_78 = "en-NR";
                    /* try { // try from 00b2ca1c to 00b2ca23 has its CatchHandler @ 00b366a4 */
  FUN_0121c414(auStack_3a48,&local_78);
  local_70 = 5;
  local_78 = "sq-AL";
                    /* try { // try from 00b2ca40 to 00b2ca47 has its CatchHandler @ 00b3669c */
  FUN_0121c414(auStack_3a38,&local_78);
  local_70 = 2;
  local_78 = "sq";
                    /* try { // try from 00b2ca64 to 00b2ca6b has its CatchHandler @ 00b36698 */
  FUN_0121c414(auStack_3a28,&local_78);
  local_78 = "ar-MR";
  local_70 = 5;
                    /* try { // try from 00b2ca80 to 00b2ca87 has its CatchHandler @ 00b36690 */
  FUN_0121c414(auStack_3a18,&local_78);
  local_70 = 5;
  local_78 = "ar-DZ";
                    /* try { // try from 00b2caa0 to 00b2caa7 has its CatchHandler @ 00b3668c */
  FUN_0121c414(auStack_3a08,&local_78);
  local_78 = "es-DO";
  local_70 = 5;
                    /* try { // try from 00b2cabc to 00b2cac3 has its CatchHandler @ 00b36684 */
  FUN_0121c414(auStack_39f8,&local_78);
  local_70 = 5;
  local_78 = "es-PE";
                    /* try { // try from 00b2cadc to 00b2cae3 has its CatchHandler @ 00b36680 */
  FUN_0121c414(auStack_39e8,&local_78);
  local_70 = 6;
  local_78 = "twq-NE";
                    /* try { // try from 00b2cb00 to 00b2cb07 has its CatchHandler @ 00b36678 */
  FUN_0121c414(auStack_39d8,&local_78);
  local_70 = 3;
  local_78 = "twq";
                    /* try { // try from 00b2cb24 to 00b2cb2b has its CatchHandler @ 00b36674 */
  FUN_0121c414(auStack_39c8,&local_78);
  local_70 = 6;
  local_78 = "nmg-CM";
                    /* try { // try from 00b2cb48 to 00b2cb4f has its CatchHandler @ 00b3666c */
  FUN_0121c414(auStack_39b8,&local_78);
  local_70 = 3;
  local_78 = "nmg";
                    /* try { // try from 00b2cb6c to 00b2cb73 has its CatchHandler @ 00b36668 */
  FUN_0121c414(auStack_39a8,&local_78);
  local_70 = 5;
  local_78 = "kl-GL";
                    /* try { // try from 00b2cb90 to 00b2cb97 has its CatchHandler @ 00b36660 */
  FUN_0121c414(auStack_3998,&local_78);
  local_70 = 2;
  local_78 = "kl";
                    /* try { // try from 00b2cbb4 to 00b2cbbb has its CatchHandler @ 00b3665c */
  FUN_0121c414(auStack_3988,&local_78);
  local_78 = "en-NR";
  local_70 = 5;
                    /* try { // try from 00b2cbd0 to 00b2cbd7 has its CatchHandler @ 00b36654 */
  FUN_0121c414(auStack_3978,&local_78);
  local_70 = 5;
  local_78 = "en-GD";
                    /* try { // try from 00b2cbf0 to 00b2cbf7 has its CatchHandler @ 00b36650 */
  FUN_0121c414(auStack_3968,&local_78);
  local_70 = 7;
  local_78 = "az-Cyrl";
                    /* try { // try from 00b2cc14 to 00b2cc1b has its CatchHandler @ 00b36648 */
  FUN_0121c414(auStack_3958,&local_78);
  local_70 = 10;
  local_78 = "az-Cyrl-AZ";
                    /* try { // try from 00b2cc38 to 00b2cc3f has its CatchHandler @ 00b36644 */
  FUN_0121c414(auStack_3948,&local_78);
  local_70 = 5;
  local_78 = "en-MP";
                    /* try { // try from 00b2cc5c to 00b2cc63 has its CatchHandler @ 00b3663c */
  FUN_0121c414(auStack_3938,&local_78);
  local_70 = 0xb;
  local_78 = "en-US-POSIX";
                    /* try { // try from 00b2cc80 to 00b2cc87 has its CatchHandler @ 00b36638 */
  FUN_0121c414(auStack_3928,&local_78);
  local_78 = "en-GD";
  local_70 = 5;
                    /* try { // try from 00b2cc9c to 00b2cca3 has its CatchHandler @ 00b36630 */
  FUN_0121c414(auStack_3918,&local_78);
  local_70 = 5;
  local_78 = "en-BW";
                    /* try { // try from 00b2ccbc to 00b2ccc3 has its CatchHandler @ 00b3662c */
  FUN_0121c414(auStack_3908,&local_78);
  local_70 = 8;
  local_78 = "shi-Latn";
                    /* try { // try from 00b2cce0 to 00b2cce7 has its CatchHandler @ 00b36624 */
  FUN_0121c414(auStack_38f8,&local_78);
  local_70 = 0xb;
  local_78 = "shi-Latn-MA";
                    /* try { // try from 00b2cd04 to 00b2cd0b has its CatchHandler @ 00b36620 */
  FUN_0121c414(auStack_38e8,&local_78);
  local_78 = "en-BW";
  local_70 = 5;
                    /* try { // try from 00b2cd20 to 00b2cd27 has its CatchHandler @ 00b36618 */
  FUN_0121c414(auStack_38d8,&local_78);
  local_70 = 5;
  local_78 = "en-AU";
                    /* try { // try from 00b2cd40 to 00b2cd47 has its CatchHandler @ 00b36614 */
  FUN_0121c414(auStack_38c8,&local_78);
  local_78 = "en-AU";
  local_70 = 5;
                    /* try { // try from 00b2cd5c to 00b2cd63 has its CatchHandler @ 00b3660c */
  FUN_0121c414(auStack_38b8,&local_78);
  local_70 = 5;
  local_78 = "en-CY";
                    /* try { // try from 00b2cd7c to 00b2cd83 has its CatchHandler @ 00b36608 */
  FUN_0121c414(auStack_38a8,&local_78);
  local_78 = "en-CY";
  local_70 = 5;
                    /* try { // try from 00b2cd98 to 00b2cd9f has its CatchHandler @ 00b36600 */
  FUN_0121c414(auStack_3898,&local_78);
  local_70 = 5;
  local_78 = "en-RW";
                    /* try { // try from 00b2cdb8 to 00b2cdbf has its CatchHandler @ 00b365fc */
  FUN_0121c414(auStack_3888,&local_78);
  local_70 = 6;
  local_78 = "kab-DZ";
                    /* try { // try from 00b2cddc to 00b2cde3 has its CatchHandler @ 00b365f4 */
  FUN_0121c414(auStack_3878,&local_78);
  local_70 = 3;
  local_78 = "kab";
                    /* try { // try from 00b2ce00 to 00b2ce07 has its CatchHandler @ 00b365f0 */
  FUN_0121c414(auStack_3868,&local_78);
  local_70 = 6;
  local_78 = "kde-TZ";
                    /* try { // try from 00b2ce24 to 00b2ce2b has its CatchHandler @ 00b365e8 */
  FUN_0121c414(auStack_3858,&local_78);
  local_70 = 3;
  local_78 = "kde";
                    /* try { // try from 00b2ce48 to 00b2ce4f has its CatchHandler @ 00b365e4 */
  FUN_0121c414(auStack_3848,&local_78);
  local_70 = 5;
  local_78 = "ta-MY";
                    /* try { // try from 00b2ce6c to 00b2ce73 has its CatchHandler @ 00b365dc */
  FUN_0121c414(auStack_3838,&local_78);
  local_70 = 2;
  local_78 = "ta";
                    /* try { // try from 00b2ce90 to 00b2ce97 has its CatchHandler @ 00b365d8 */
  FUN_0121c414(auStack_3828,&local_78);
  local_78 = "ti-ER";
  local_70 = 5;
                    /* try { // try from 00b2ceb0 to 00b2cebb has its CatchHandler @ 00b365d0 */
  FUN_0121c414(auStack_3818,&local_78);
  local_70 = 5;
  local_78 = "ti-ET";
                    /* try { // try from 00b2ced4 to 00b2cedb has its CatchHandler @ 00b365cc */
  FUN_0121c414(auStack_3808,&local_78);
  local_78 = "nus-SS";
  local_70 = 6;
                    /* try { // try from 00b2cef4 to 00b2ceff has its CatchHandler @ 00b365c4 */
  FUN_0121c414(auStack_37f8,&local_78);
  local_70 = 3;
  local_78 = "nus";
                    /* try { // try from 00b2cf1c to 00b2cf23 has its CatchHandler @ 00b365c0 */
  FUN_0121c414(auStack_37e8,&local_78);
  local_78 = "en-RW";
  local_70 = 5;
                    /* try { // try from 00b2cf34 to 00b2cf3f has its CatchHandler @ 00b365b8 */
  FUN_0121c414(auStack_37d8,&local_78);
  local_70 = 5;
  local_78 = "en-IE";
                    /* try { // try from 00b2cf58 to 00b2cf5f has its CatchHandler @ 00b365b4 */
  FUN_0121c414(auStack_37c8,&local_78);
  local_78 = "nd-ZW";
  local_70 = 5;
                    /* try { // try from 00b2cf78 to 00b2cf83 has its CatchHandler @ 00b365ac */
  FUN_0121c414(auStack_37b8,&local_78);
  local_70 = 2;
  local_78 = "nd";
                    /* try { // try from 00b2cfa0 to 00b2cfa7 has its CatchHandler @ 00b365a8 */
  FUN_0121c414(auStack_37a8,&local_78);
  local_78 = "sv-FI";
  local_70 = 5;
                    /* try { // try from 00b2cfc0 to 00b2cfcb has its CatchHandler @ 00b365a0 */
  FUN_0121c414(auStack_3798,&local_78);
  local_70 = 5;
  local_78 = "sv-SE";
                    /* try { // try from 00b2cfe4 to 00b2cfeb has its CatchHandler @ 00b3659c */
  FUN_0121c414(auStack_3788,&local_78);
  local_78 = "en-IE";
  local_70 = 5;
                    /* try { // try from 00b2cffc to 00b2d007 has its CatchHandler @ 00b36594 */
  FUN_0121c414(auStack_3778,&local_78);
  local_70 = 5;
  local_78 = "en-KI";
                    /* try { // try from 00b2d020 to 00b2d027 has its CatchHandler @ 00b36590 */
  FUN_0121c414(auStack_3768,&local_78);
  local_70 = 5;
  local_78 = "zh-SG";
                    /* try { // try from 00b2d040 to 00b2d04b has its CatchHandler @ 00b36588 */
  FUN_0121c414(auStack_3758,&local_78);
  local_70 = 7;
  local_78 = "zh-Hans";
                    /* try { // try from 00b2d068 to 00b2d06f has its CatchHandler @ 00b36584 */
  FUN_0121c414(auStack_3748,&local_78);
  local_78 = "ln-CD";
  local_70 = 5;
                    /* try { // try from 00b2d088 to 00b2d093 has its CatchHandler @ 00b3657c */
  FUN_0121c414(auStack_3738,&local_78);
  local_70 = 2;
  local_78 = "ln";
                    /* try { // try from 00b2d0b0 to 00b2d0b7 has its CatchHandler @ 00b36578 */
  FUN_0121c414(auStack_3728,&local_78);
  local_78 = "en-KI";
  local_70 = 5;
                    /* try { // try from 00b2d0c8 to 00b2d0d3 has its CatchHandler @ 00b36570 */
  FUN_0121c414(auStack_3718,&local_78);
  local_70 = 5;
  local_78 = "en-SZ";
                    /* try { // try from 00b2d0ec to 00b2d0f3 has its CatchHandler @ 00b3656c */
  FUN_0121c414(auStack_3708,&local_78);
  local_78 = "nnh-CM";
  local_70 = 6;
                    /* try { // try from 00b2d10c to 00b2d117 has its CatchHandler @ 00b36564 */
  FUN_0121c414(auStack_36f8,&local_78);
  local_70 = 3;
  local_78 = "nnh";
                    /* try { // try from 00b2d134 to 00b2d13b has its CatchHandler @ 00b36560 */
  FUN_0121c414(auStack_36e8,&local_78);
  local_78 = "om-ET";
  local_70 = 5;
                    /* try { // try from 00b2d154 to 00b2d15f has its CatchHandler @ 00b36558 */
  FUN_0121c414(auStack_36d8,&local_78);
  local_70 = 2;
  local_78 = "om";
                    /* try { // try from 00b2d17c to 00b2d183 has its CatchHandler @ 00b36554 */
  FUN_0121c414(auStack_36c8,&local_78);
  local_78 = "ja-JP";
  local_70 = 5;
                    /* try { // try from 00b2d19c to 00b2d1a7 has its CatchHandler @ 00b3654c */
  FUN_0121c414(auStack_36b8,&local_78);
  local_70 = 0x21;
  local_78 = "ja-JP-u-ca-japanese-x-lvariant-JP";
                    /* try { // try from 00b2d1c4 to 00b2d1cb has its CatchHandler @ 00b36548 */
  FUN_0121c414(auStack_36a8,&local_78);
  local_78 = "ar-IL";
  local_70 = 5;
                    /* try { // try from 00b2d1e4 to 00b2d1ef has its CatchHandler @ 00b36540 */
  FUN_0121c414(auStack_3698,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b2d200 to 00b2d207 has its CatchHandler @ 00b3653c */
  FUN_0121c414(auStack_3688,&local_78);
  local_78 = "or-IN";
  local_70 = 5;
                    /* try { // try from 00b2d220 to 00b2d22b has its CatchHandler @ 00b36534 */
  FUN_0121c414(auStack_3678,&local_78);
  local_70 = 2;
  local_78 = "or";
                    /* try { // try from 00b2d248 to 00b2d24f has its CatchHandler @ 00b36530 */
  FUN_0121c414(auStack_3668,&local_78);
  local_78 = "fr-MF";
  local_70 = 5;
                    /* try { // try from 00b2d268 to 00b2d273 has its CatchHandler @ 00b36528 */
  FUN_0121c414(auStack_3658,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2d284 to 00b2d28b has its CatchHandler @ 00b36524 */
  FUN_0121c414(auStack_3648,&local_78);
  local_78 = "en-SZ";
  local_70 = 5;
                    /* try { // try from 00b2d29c to 00b2d2a7 has its CatchHandler @ 00b3651c */
  FUN_0121c414(auStack_3638,&local_78);
  local_70 = 5;
  local_78 = "en-JE";
                    /* try { // try from 00b2d2c0 to 00b2d2c7 has its CatchHandler @ 00b36518 */
  FUN_0121c414(auStack_3628,&local_78);
  local_78 = "rwk-TZ";
  local_70 = 6;
                    /* try { // try from 00b2d2e0 to 00b2d2eb has its CatchHandler @ 00b36510 */
  FUN_0121c414(auStack_3618,&local_78);
  local_70 = 3;
  local_78 = "rwk";
                    /* try { // try from 00b2d308 to 00b2d30f has its CatchHandler @ 00b3650c */
  FUN_0121c414(auStack_3608,&local_78);
  local_78 = "es-PE";
  local_70 = 5;
                    /* try { // try from 00b2d320 to 00b2d32b has its CatchHandler @ 00b36504 */
  FUN_0121c414(auStack_35f8,&local_78);
  local_70 = 5;
  local_78 = "es-PA";
                    /* try { // try from 00b2d344 to 00b2d34b has its CatchHandler @ 00b36500 */
  FUN_0121c414(auStack_35e8,&local_78);
  local_78 = "mgh-MZ";
  local_70 = 6;
                    /* try { // try from 00b2d364 to 00b2d36f has its CatchHandler @ 00b364f8 */
  FUN_0121c414(auStack_35d8,&local_78);
  local_70 = 3;
  local_78 = "mgh";
                    /* try { // try from 00b2d394 to 00b2d39b has its CatchHandler @ 00b364f4 */
  FUN_0121c414(auStack_35c8,&local_78);
  local_78 = "az-Latn";
  local_70 = 7;
                    /* try { // try from 00b2d3b4 to 00b2d3bf has its CatchHandler @ 00b364ec */
  FUN_0121c414(auStack_35b8,&local_78);
  local_70 = 10;
  local_78 = "az-Latn-AZ";
                    /* try { // try from 00b2d3dc to 00b2d3e3 has its CatchHandler @ 00b364e8 */
  FUN_0121c414(auStack_35a8,&local_78);
  local_78 = "en-GB";
  local_70 = 5;
                    /* try { // try from 00b2d3f4 to 00b2d3ff has its CatchHandler @ 00b364e0 */
  FUN_0121c414(auStack_3598,&local_78);
  local_70 = 0xb;
  local_78 = "en-US-POSIX";
                    /* try { // try from 00b2d41c to 00b2d423 has its CatchHandler @ 00b364dc */
  FUN_0121c414(auStack_3588,&local_78);
  local_78 = "zh-Hant-HK";
  local_70 = 10;
                    /* try { // try from 00b2d43c to 00b2d447 has its CatchHandler @ 00b364d4 */
  FUN_0121c414(auStack_3578,&local_78);
  local_70 = 5;
  local_78 = "zh-HK";
                    /* try { // try from 00b2d464 to 00b2d46b has its CatchHandler @ 00b364d0 */
  FUN_0121c414(auStack_3568,&local_78);
  local_70 = 5;
  local_78 = "ar-SY";
                    /* try { // try from 00b2d480 to 00b2d48b has its CatchHandler @ 00b364c8 */
  FUN_0121c414(auStack_3558,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b2d4a0 to 00b2d4a7 has its CatchHandler @ 00b364c4 */
  FUN_0121c414(auStack_3548,&local_78);
  local_78 = "ksf-CM";
  local_70 = 6;
                    /* try { // try from 00b2d4c0 to 00b2d4cb has its CatchHandler @ 00b364bc */
  FUN_0121c414(auStack_3538,&local_78);
  local_70 = 3;
  local_78 = "ksf";
                    /* try { // try from 00b2d4e8 to 00b2d4ef has its CatchHandler @ 00b364b8 */
  FUN_0121c414(auStack_3528,&local_78);
  local_78 = "kk-KZ";
  local_70 = 5;
                    /* try { // try from 00b2d508 to 00b2d513 has its CatchHandler @ 00b364b0 */
  FUN_0121c414(auStack_3518,&local_78);
  local_70 = 2;
  local_78 = "kk";
                    /* try { // try from 00b2d530 to 00b2d537 has its CatchHandler @ 00b364ac */
  FUN_0121c414(auStack_3508,&local_78);
  local_78 = "es-PA";
  local_70 = 5;
                    /* try { // try from 00b2d548 to 00b2d553 has its CatchHandler @ 00b364a4 */
  FUN_0121c414(auStack_34f8,&local_78);
  local_70 = 5;
  local_78 = "es-MX";
                    /* try { // try from 00b2d56c to 00b2d573 has its CatchHandler @ 00b364a0 */
  FUN_0121c414(auStack_34e8,&local_78);
  local_78 = "tt-RU";
  local_70 = 5;
                    /* try { // try from 00b2d58c to 00b2d597 has its CatchHandler @ 00b36498 */
  FUN_0121c414(auStack_34d8,&local_78);
  local_70 = 2;
  local_78 = "tt";
                    /* try { // try from 00b2d5b4 to 00b2d5bb has its CatchHandler @ 00b36494 */
  FUN_0121c414(auStack_34c8,&local_78);
  local_78 = "om-KE";
  local_70 = 5;
                    /* try { // try from 00b2d5d4 to 00b2d5df has its CatchHandler @ 00b3648c */
  FUN_0121c414(auStack_34b8,&local_78);
  local_78 = "om-ET";
  local_70 = 5;
                    /* try { // try from 00b2d5f4 to 00b2d5fb has its CatchHandler @ 00b36488 */
  FUN_0121c414(auStack_34a8,&local_78);
  local_70 = 5;
  local_78 = "ar-PS";
                    /* try { // try from 00b2d618 to 00b2d623 has its CatchHandler @ 00b36480 */
  FUN_0121c414(auStack_3498,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b2d638 to 00b2d63f has its CatchHandler @ 00b3647c */
  FUN_0121c414(auStack_3488,&local_78);
  local_70 = 5;
  local_78 = "en-AS";
                    /* try { // try from 00b2d65c to 00b2d667 has its CatchHandler @ 00b36474 */
  FUN_0121c414(auStack_3478,&local_78);
  local_78 = "en-US-POSIX";
  local_70 = 0xb;
                    /* try { // try from 00b2d688 to 00b2d68f has its CatchHandler @ 00b36470 */
  FUN_0121c414(auStack_3468,&local_78);
  local_70 = 5;
  local_78 = "fr-VU";
                    /* try { // try from 00b2d6ac to 00b2d6b7 has its CatchHandler @ 00b36468 */
  FUN_0121c414(auStack_3458,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2d6cc to 00b2d6d3 has its CatchHandler @ 00b36464 */
  FUN_0121c414(auStack_3448,&local_78);
  local_70 = 5;
  local_78 = "zh-TW";
                    /* try { // try from 00b2d6f0 to 00b2d6fb has its CatchHandler @ 00b3645c */
  FUN_0121c414(auStack_3438,&local_78);
  local_78 = "zh-Hant";
  local_70 = 7;
                    /* try { // try from 00b2d71c to 00b2d723 has its CatchHandler @ 00b36458 */
  FUN_0121c414(auStack_3428,&local_78);
  local_70 = 5;
  local_78 = "fr-MC";
                    /* try { // try from 00b2d740 to 00b2d74b has its CatchHandler @ 00b36450 */
  FUN_0121c414(auStack_3418,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2d760 to 00b2d767 has its CatchHandler @ 00b3644c */
  FUN_0121c414(auStack_3408,&local_78);
  local_70 = 5;
  local_78 = "pt-MZ";
                    /* try { // try from 00b2d784 to 00b2d78f has its CatchHandler @ 00b36444 */
  FUN_0121c414(auStack_33f8,&local_78);
  local_70 = 5;
  local_78 = "pt-LU";
                    /* try { // try from 00b2d7ac to 00b2d7b3 has its CatchHandler @ 00b36440 */
  FUN_0121c414(auStack_33e8,&local_78);
  local_70 = 5;
  local_78 = "fr-NE";
                    /* try { // try from 00b2d7d0 to 00b2d7db has its CatchHandler @ 00b36438 */
  FUN_0121c414(auStack_33d8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2d7f0 to 00b2d7f7 has its CatchHandler @ 00b36434 */
  FUN_0121c414(auStack_33c8,&local_78);
  local_70 = 8;
  local_78 = "vai-Latn";
                    /* try { // try from 00b2d814 to 00b2d81f has its CatchHandler @ 00b3642c */
  FUN_0121c414(auStack_33b8,&local_78);
  local_78 = "vai";
  local_70 = 3;
                    /* try { // try from 00b2d840 to 00b2d847 has its CatchHandler @ 00b36428 */
  FUN_0121c414(auStack_33a8,&local_78);
  local_70 = 6;
  local_78 = "ksb-TZ";
                    /* try { // try from 00b2d864 to 00b2d86f has its CatchHandler @ 00b36420 */
  FUN_0121c414(auStack_3398,&local_78);
  local_78 = "ksb";
  local_70 = 3;
                    /* try { // try from 00b2d890 to 00b2d897 has its CatchHandler @ 00b3641c */
  FUN_0121c414(auStack_3388,&local_78);
  local_70 = 5;
  local_78 = "ur-IN";
                    /* try { // try from 00b2d8b4 to 00b2d8bf has its CatchHandler @ 00b36414 */
  FUN_0121c414(auStack_3378,&local_78);
  local_78 = "ur";
  local_70 = 2;
                    /* try { // try from 00b2d8e0 to 00b2d8e7 has its CatchHandler @ 00b36410 */
  FUN_0121c414(auStack_3368,&local_78);
  local_78 = "en-JE";
  local_70 = 5;
                    /* try { // try from 00b2d8fc to 00b2d907 has its CatchHandler @ 00b36408 */
  FUN_0121c414(auStack_3358,&local_78);
  local_70 = 5;
  local_78 = "en-CX";
                    /* try { // try from 00b2d924 to 00b2d92b has its CatchHandler @ 00b36404 */
  FUN_0121c414(auStack_3348,&local_78);
  local_70 = 6;
  local_78 = "gsw-CH";
                    /* try { // try from 00b2d948 to 00b2d953 has its CatchHandler @ 00b363fc */
  FUN_0121c414(auStack_3338,&local_78);
  local_78 = "gsw";
  local_70 = 3;
                    /* try { // try from 00b2d974 to 00b2d97b has its CatchHandler @ 00b363f8 */
  FUN_0121c414(auStack_3328,&local_78);
  local_70 = 5;
  local_78 = "ln-CF";
                    /* try { // try from 00b2d998 to 00b2d9a3 has its CatchHandler @ 00b363f0 */
  FUN_0121c414(auStack_3318,&local_78);
  local_70 = 5;
  local_78 = "ln-CD";
                    /* try { // try from 00b2d9c0 to 00b2d9c7 has its CatchHandler @ 00b363ec */
  FUN_0121c414(auStack_3308,&local_78);
  local_78 = "en-CX";
  local_70 = 5;
                    /* try { // try from 00b2d9dc to 00b2d9e7 has its CatchHandler @ 00b363e4 */
  FUN_0121c414(auStack_32f8,&local_78);
  local_70 = 5;
  local_78 = "en-AT";
                    /* try { // try from 00b2da04 to 00b2da0b has its CatchHandler @ 00b363e0 */
  FUN_0121c414(auStack_32e8,&local_78);
  local_70 = 6;
  local_78 = "luy-KE";
                    /* try { // try from 00b2da28 to 00b2da33 has its CatchHandler @ 00b363d8 */
  FUN_0121c414(auStack_32d8,&local_78);
  local_78 = "luy";
  local_70 = 3;
                    /* try { // try from 00b2da54 to 00b2da5b has its CatchHandler @ 00b363d4 */
  FUN_0121c414(auStack_32c8,&local_78);
  local_78 = "en-AT";
  local_70 = 5;
                    /* try { // try from 00b2da70 to 00b2da7b has its CatchHandler @ 00b363cc */
  FUN_0121c414(auStack_32b8,&local_78);
  local_70 = 5;
  local_78 = "en-SX";
                    /* try { // try from 00b2da98 to 00b2da9f has its CatchHandler @ 00b363c8 */
  FUN_0121c414(auStack_32a8,&local_78);
  local_70 = 6;
  local_78 = "kkj-CM";
                    /* try { // try from 00b2dabc to 00b2dac7 has its CatchHandler @ 00b363c0 */
  FUN_0121c414(auStack_3298,&local_78);
  local_78 = "kkj";
  local_70 = 3;
                    /* try { // try from 00b2dae8 to 00b2daef has its CatchHandler @ 00b363bc */
  FUN_0121c414(auStack_3288,&local_78);
  local_70 = 7;
  local_78 = "sr-Cyrl";
                    /* try { // try from 00b2db0c to 00b2db17 has its CatchHandler @ 00b363b4 */
  FUN_0121c414(auStack_3278,&local_78);
  local_78 = "sr-RS";
  local_70 = 5;
                    /* try { // try from 00b2db38 to 00b2db3f has its CatchHandler @ 00b363b0 */
  FUN_0121c414(auStack_3268,&local_78);
  local_70 = 0xb;
  local_78 = "yue-Hans-CN";
                    /* try { // try from 00b2db5c to 00b2db67 has its CatchHandler @ 00b363a8 */
  FUN_0121c414(auStack_3258,&local_78);
  local_78 = "yue-Hans";
  local_70 = 8;
                    /* try { // try from 00b2db88 to 00b2db8f has its CatchHandler @ 00b363a4 */
  FUN_0121c414(auStack_3248,&local_78);
  local_70 = 5;
  local_78 = "es-GQ";
                    /* try { // try from 00b2dbac to 00b2dbb7 has its CatchHandler @ 00b3639c */
  FUN_0121c414(auStack_3238,&local_78);
  local_70 = 5;
  local_78 = "es-ES";
                    /* try { // try from 00b2dbd4 to 00b2dbdb has its CatchHandler @ 00b36398 */
  FUN_0121c414(auStack_3228,&local_78);
  local_70 = 5;
  local_78 = "kn-IN";
                    /* try { // try from 00b2dbf8 to 00b2dc03 has its CatchHandler @ 00b36390 */
  FUN_0121c414(auStack_3218,&local_78);
  local_78 = "kn";
  local_70 = 2;
                    /* try { // try from 00b2dc24 to 00b2dc2b has its CatchHandler @ 00b3638c */
  FUN_0121c414(auStack_3208,&local_78);
  local_70 = 5;
  local_78 = "ar-YE";
                    /* try { // try from 00b2dc48 to 00b2dc53 has its CatchHandler @ 00b36384 */
  FUN_0121c414(auStack_31f8,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b2dc68 to 00b2dc6f has its CatchHandler @ 00b36380 */
  FUN_0121c414(auStack_31e8,&local_78);
  local_78 = "en-SX";
  local_70 = 5;
                    /* try { // try from 00b2dc84 to 00b2dc8f has its CatchHandler @ 00b36378 */
  FUN_0121c414(auStack_31d8,&local_78);
  local_70 = 5;
  local_78 = "en-TZ";
                    /* try { // try from 00b2dcac to 00b2dcb3 has its CatchHandler @ 00b36374 */
  FUN_0121c414(auStack_31c8,&local_78);
  local_70 = 5;
  local_78 = "ru-KZ";
                    /* try { // try from 00b2dcd0 to 00b2dcdb has its CatchHandler @ 00b3636c */
  FUN_0121c414(auStack_31b8,&local_78);
  local_78 = "ru";
  local_70 = 2;
                    /* try { // try from 00b2dcfc to 00b2dd03 has its CatchHandler @ 00b36368 */
  FUN_0121c414(auStack_31a8,&local_78);
  local_78 = "en-TZ";
  local_70 = 5;
                    /* try { // try from 00b2dd18 to 00b2dd23 has its CatchHandler @ 00b36360 */
  FUN_0121c414(auStack_3198,&local_78);
  local_70 = 5;
  local_78 = "en-BS";
                    /* try { // try from 00b2dd40 to 00b2dd47 has its CatchHandler @ 00b3635c */
  FUN_0121c414(auStack_3188,&local_78);
  local_70 = 5;
  local_78 = "en-PR";
                    /* try { // try from 00b2dd64 to 00b2dd6f has its CatchHandler @ 00b36354 */
  FUN_0121c414(auStack_3178,&local_78);
  local_78 = "en-US-POSIX";
  local_70 = 0xb;
                    /* try { // try from 00b2dd90 to 00b2dd97 has its CatchHandler @ 00b36350 */
  FUN_0121c414(auStack_3168,&local_78);
  local_70 = 5;
  local_78 = "ko-KP";
                    /* try { // try from 00b2ddb4 to 00b2ddbf has its CatchHandler @ 00b36348 */
  FUN_0121c414(auStack_3158,&local_78);
  local_70 = 5;
  local_78 = "ko-KR";
                    /* try { // try from 00b2dddc to 00b2dde3 has its CatchHandler @ 00b36344 */
  FUN_0121c414(auStack_3148,&local_78);
  local_70 = 5;
  local_78 = "nl-SR";
                    /* try { // try from 00b2de00 to 00b2de0b has its CatchHandler @ 00b3633c */
  FUN_0121c414(auStack_3138,&local_78);
  local_70 = 5;
  local_78 = "nl-NL";
                    /* try { // try from 00b2de28 to 00b2de2f has its CatchHandler @ 00b36338 */
  FUN_0121c414(auStack_3128,&local_78);
  local_78 = "en-BS";
  local_70 = 5;
                    /* try { // try from 00b2de44 to 00b2de4f has its CatchHandler @ 00b36330 */
  FUN_0121c414(auStack_3118,&local_78);
  local_70 = 5;
  local_78 = "en-KE";
                    /* try { // try from 00b2de6c to 00b2de73 has its CatchHandler @ 00b3632c */
  FUN_0121c414(auStack_3108,&local_78);
  local_70 = 5;
  local_78 = "fr-NC";
                    /* try { // try from 00b2de90 to 00b2de9b has its CatchHandler @ 00b36324 */
  FUN_0121c414(auStack_30f8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2deb0 to 00b2deb7 has its CatchHandler @ 00b36320 */
  FUN_0121c414(auStack_30e8,&local_78);
  local_70 = 5;
  local_78 = "gd-GB";
                    /* try { // try from 00b2ded4 to 00b2dedf has its CatchHandler @ 00b36318 */
  FUN_0121c414(auStack_30d8,&local_78);
  local_78 = "gd";
  local_70 = 2;
                    /* try { // try from 00b2df00 to 00b2df07 has its CatchHandler @ 00b36314 */
  FUN_0121c414(auStack_30c8,&local_78);
  local_70 = 5;
  local_78 = "nl-BQ";
                    /* try { // try from 00b2df24 to 00b2df2f has its CatchHandler @ 00b3630c */
  FUN_0121c414(auStack_30b8,&local_78);
  local_70 = 5;
  local_78 = "nl-NL";
                    /* try { // try from 00b2df4c to 00b2df53 has its CatchHandler @ 00b36308 */
  FUN_0121c414(auStack_30a8,&local_78);
  local_70 = 5;
  local_78 = "fr-CM";
                    /* try { // try from 00b2df70 to 00b2df7b has its CatchHandler @ 00b36300 */
  FUN_0121c414(auStack_3098,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2df90 to 00b2df97 has its CatchHandler @ 00b362fc */
  FUN_0121c414(auStack_3088,&local_78);
  local_70 = 10;
  local_78 = "uz-Cyrl-UZ";
                    /* try { // try from 00b2dfb4 to 00b2dfbf has its CatchHandler @ 00b362f4 */
  FUN_0121c414(auStack_3078,&local_78);
  local_78 = "uz-Cyrl";
  local_70 = 7;
                    /* try { // try from 00b2dfe0 to 00b2dfe7 has its CatchHandler @ 00b362f0 */
  FUN_0121c414(auStack_3068,&local_78);
  local_70 = 10;
  local_78 = "pa-Guru-IN";
                    /* try { // try from 00b2e004 to 00b2e00f has its CatchHandler @ 00b362e8 */
  FUN_0121c414(auStack_3058,&local_78);
  local_78 = "pa-Guru";
  local_70 = 7;
                    /* try { // try from 00b2e030 to 00b2e037 has its CatchHandler @ 00b362e4 */
  FUN_0121c414(auStack_3048,&local_78);
  local_78 = "en-KE";
  local_70 = 5;
                    /* try { // try from 00b2e04c to 00b2e057 has its CatchHandler @ 00b362dc */
  FUN_0121c414(auStack_3038,&local_78);
  local_70 = 5;
  local_78 = "en-NL";
                    /* try { // try from 00b2e074 to 00b2e07b has its CatchHandler @ 00b362d8 */
  FUN_0121c414(auStack_3028,&local_78);
  local_70 = 6;
  local_78 = "asa-TZ";
                    /* try { // try from 00b2e098 to 00b2e0a3 has its CatchHandler @ 00b362d0 */
  FUN_0121c414(auStack_3018,&local_78);
  local_78 = "asa";
  local_70 = 3;
                    /* try { // try from 00b2e0c4 to 00b2e0cb has its CatchHandler @ 00b362cc */
  FUN_0121c414(auStack_3008,&local_78);
  local_70 = 6;
  local_78 = "teo-UG";
                    /* try { // try from 00b2e0e8 to 00b2e0f3 has its CatchHandler @ 00b362c4 */
  FUN_0121c414(auStack_2ff8,&local_78);
  local_78 = "teo";
  local_70 = 3;
                    /* try { // try from 00b2e114 to 00b2e11b has its CatchHandler @ 00b362c0 */
  FUN_0121c414(auStack_2fe8,&local_78);
  local_70 = 5;
  local_78 = "fr-SN";
                    /* try { // try from 00b2e138 to 00b2e143 has its CatchHandler @ 00b362b8 */
  FUN_0121c414(auStack_2fd8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2e158 to 00b2e15f has its CatchHandler @ 00b362b4 */
  FUN_0121c414(auStack_2fc8,&local_78);
  local_70 = 5;
  local_78 = "fr-MA";
                    /* try { // try from 00b2e17c to 00b2e187 has its CatchHandler @ 00b362ac */
  FUN_0121c414(auStack_2fb8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2e19c to 00b2e1a3 has its CatchHandler @ 00b362a8 */
  FUN_0121c414(auStack_2fa8,&local_78);
  local_78 = "pt-LU";
  local_70 = 5;
                    /* try { // try from 00b2e1b8 to 00b2e1c3 has its CatchHandler @ 00b362a0 */
  FUN_0121c414(auStack_2f98,&local_78);
  local_70 = 5;
  local_78 = "pt-GQ";
                    /* try { // try from 00b2e1e0 to 00b2e1e7 has its CatchHandler @ 00b3629c */
  FUN_0121c414(auStack_2f88,&local_78);
  local_70 = 5;
  local_78 = "fr-BL";
                    /* try { // try from 00b2e204 to 00b2e20f has its CatchHandler @ 00b36294 */
  FUN_0121c414(auStack_2f78,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2e224 to 00b2e22b has its CatchHandler @ 00b36290 */
  FUN_0121c414(auStack_2f68,&local_78);
  local_78 = "en-NL";
  local_70 = 5;
                    /* try { // try from 00b2e240 to 00b2e24b has its CatchHandler @ 00b36288 */
  FUN_0121c414(auStack_2f58,&local_78);
  local_70 = 5;
  local_78 = "en-SS";
                    /* try { // try from 00b2e268 to 00b2e26f has its CatchHandler @ 00b36284 */
  FUN_0121c414(auStack_2f48,&local_78);
  local_70 = 6;
  local_78 = "mgo-CM";
                    /* try { // try from 00b2e28c to 00b2e297 has its CatchHandler @ 00b3627c */
  FUN_0121c414(auStack_2f38,&local_78);
  local_78 = "mgo";
  local_70 = 3;
                    /* try { // try from 00b2e2b8 to 00b2e2bf has its CatchHandler @ 00b36278 */
  FUN_0121c414(auStack_2f28,&local_78);
  local_70 = 5;
  local_78 = "ln-CG";
                    /* try { // try from 00b2e2dc to 00b2e2e7 has its CatchHandler @ 00b36270 */
  FUN_0121c414(auStack_2f18,&local_78);
  local_70 = 5;
  local_78 = "ln-CD";
                    /* try { // try from 00b2e304 to 00b2e30b has its CatchHandler @ 00b3626c */
  FUN_0121c414(auStack_2f08,&local_78);
  local_78 = "ko-KR";
  local_70 = 5;
                    /* try { // try from 00b2e320 to 00b2e32b has its CatchHandler @ 00b36264 */
  FUN_0121c414(auStack_2ef8,&local_78);
  local_78 = "ko";
  local_70 = 2;
                    /* try { // try from 00b2e34c to 00b2e353 has its CatchHandler @ 00b36260 */
  FUN_0121c414(auStack_2ee8,&local_78);
  local_70 = 5;
  local_78 = "el-CY";
                    /* try { // try from 00b2e370 to 00b2e37b has its CatchHandler @ 00b36258 */
  FUN_0121c414(auStack_2ed8,&local_78);
  local_78 = "el";
  local_70 = 2;
                    /* try { // try from 00b2e39c to 00b2e3a3 has its CatchHandler @ 00b36254 */
  FUN_0121c414(auStack_2ec8,&local_78);
  local_70 = 5;
  local_78 = "mr-IN";
                    /* try { // try from 00b2e3c0 to 00b2e3cb has its CatchHandler @ 00b3624c */
  FUN_0121c414(auStack_2eb8,&local_78);
  local_78 = "mr";
  local_70 = 2;
                    /* try { // try from 00b2e3ec to 00b2e3f3 has its CatchHandler @ 00b36248 */
  FUN_0121c414(auStack_2ea8,&local_78);
  local_78 = "es-MX";
  local_70 = 5;
                    /* try { // try from 00b2e408 to 00b2e413 has its CatchHandler @ 00b36240 */
  FUN_0121c414(auStack_2e98,&local_78);
  local_70 = 5;
  local_78 = "es-HN";
                    /* try { // try from 00b2e430 to 00b2e437 has its CatchHandler @ 00b3623c */
  FUN_0121c414(auStack_2e88,&local_78);
  local_70 = 6;
  local_78 = "lrc-IR";
                    /* try { // try from 00b2e454 to 00b2e45f has its CatchHandler @ 00b36234 */
  FUN_0121c414(auStack_2e78,&local_78);
  local_78 = "lrc";
  local_70 = 3;
                    /* try { // try from 00b2e480 to 00b2e487 has its CatchHandler @ 00b36230 */
  FUN_0121c414(auStack_2e68,&local_78);
  local_70 = 6;
  local_78 = "gsw-FR";
                    /* try { // try from 00b2e4a4 to 00b2e4af has its CatchHandler @ 00b36228 */
  FUN_0121c414(auStack_2e58,&local_78);
  local_70 = 6;
  local_78 = "gsw-CH";
                    /* try { // try from 00b2e4cc to 00b2e4d3 has its CatchHandler @ 00b36224 */
  FUN_0121c414(auStack_2e48,&local_78);
  local_78 = "es-HN";
  local_70 = 5;
                    /* try { // try from 00b2e4e8 to 00b2e4f3 has its CatchHandler @ 00b3621c */
  FUN_0121c414(auStack_2e38,&local_78);
  local_70 = 5;
  local_78 = "es-VE";
                    /* try { // try from 00b2e510 to 00b2e517 has its CatchHandler @ 00b36218 */
  FUN_0121c414(auStack_2e28,&local_78);
  local_70 = 5;
  local_78 = "hu-HU";
                    /* try { // try from 00b2e534 to 00b2e53f has its CatchHandler @ 00b36210 */
  FUN_0121c414(auStack_2e18,&local_78);
  local_78 = "hu";
  local_70 = 2;
                    /* try { // try from 00b2e560 to 00b2e567 has its CatchHandler @ 00b3620c */
  FUN_0121c414(auStack_2e08,&local_78);
  local_70 = 5;
  local_78 = "ff-SN";
                    /* try { // try from 00b2e584 to 00b2e58f has its CatchHandler @ 00b36204 */
  FUN_0121c414(auStack_2df8,&local_78);
  local_78 = "ff";
  local_70 = 2;
                    /* try { // try from 00b2e5b0 to 00b2e5b7 has its CatchHandler @ 00b36200 */
  FUN_0121c414(auStack_2de8,&local_78);
  local_70 = 5;
  local_78 = "sq-MK";
                    /* try { // try from 00b2e5d4 to 00b2e5df has its CatchHandler @ 00b361f8 */
  FUN_0121c414(auStack_2dd8,&local_78);
  local_70 = 5;
  local_78 = "sq-AL";
                    /* try { // try from 00b2e5fc to 00b2e603 has its CatchHandler @ 00b361f4 */
  FUN_0121c414(auStack_2dc8,&local_78);
  local_70 = 10;
  local_78 = "sr-Cyrl-BA";
                    /* try { // try from 00b2e620 to 00b2e62b has its CatchHandler @ 00b361ec */
  FUN_0121c414(auStack_2db8,&local_78);
  local_78 = "sr-BA";
  local_70 = 5;
                    /* try { // try from 00b2e64c to 00b2e653 has its CatchHandler @ 00b361e8 */
  FUN_0121c414(auStack_2da8,&local_78);
  local_70 = 7;
  local_78 = "bs-Cyrl";
                    /* try { // try from 00b2e670 to 00b2e67b has its CatchHandler @ 00b361e0 */
  FUN_0121c414(auStack_2d98,&local_78);
  local_70 = 10;
  local_78 = "bs-Cyrl-BA";
                    /* try { // try from 00b2e69c to 00b2e6a3 has its CatchHandler @ 00b361dc */
  FUN_0121c414(auStack_2d88,&local_78);
  local_70 = 5;
  local_78 = "et-EE";
                    /* try { // try from 00b2e6c0 to 00b2e6cb has its CatchHandler @ 00b361d4 */
  FUN_0121c414(auStack_2d78,&local_78);
  local_78 = "et";
  local_70 = 2;
                    /* try { // try from 00b2e6ec to 00b2e6f3 has its CatchHandler @ 00b361d0 */
  FUN_0121c414(auStack_2d68,&local_78);
  local_78 = "en-SS";
  local_70 = 5;
                    /* try { // try from 00b2e708 to 00b2e713 has its CatchHandler @ 00b361c8 */
  FUN_0121c414(auStack_2d58,&local_78);
  local_70 = 5;
  local_78 = "en-MG";
                    /* try { // try from 00b2e730 to 00b2e737 has its CatchHandler @ 00b361c4 */
  FUN_0121c414(auStack_2d48,&local_78);
  local_70 = 7;
  local_78 = "sr-Latn";
                    /* try { // try from 00b2e754 to 00b2e75f has its CatchHandler @ 00b361bc */
  FUN_0121c414(auStack_2d38,&local_78);
  local_78 = "sr-Latn-RS";
  local_70 = 10;
                    /* try { // try from 00b2e780 to 00b2e787 has its CatchHandler @ 00b361b8 */
  FUN_0121c414(auStack_2d28,&local_78);
  local_70 = 5;
  local_78 = "bo-IN";
                    /* try { // try from 00b2e7a4 to 00b2e7af has its CatchHandler @ 00b361b0 */
  FUN_0121c414(auStack_2d18,&local_78);
  local_70 = 5;
  local_78 = "bo-CN";
                    /* try { // try from 00b2e7cc to 00b2e7d3 has its CatchHandler @ 00b361ac */
  FUN_0121c414(auStack_2d08,&local_78);
  local_70 = 5;
  local_78 = "fy-NL";
                    /* try { // try from 00b2e7f0 to 00b2e7fb has its CatchHandler @ 00b361a4 */
  FUN_0121c414(auStack_2cf8,&local_78);
  local_78 = "fy";
  local_70 = 2;
                    /* try { // try from 00b2e81c to 00b2e823 has its CatchHandler @ 00b361a0 */
  FUN_0121c414(auStack_2ce8,&local_78);
  local_70 = 5;
  local_78 = "ar-OM";
                    /* try { // try from 00b2e840 to 00b2e84b has its CatchHandler @ 00b36198 */
  FUN_0121c414(auStack_2cd8,&local_78);
  local_70 = 5;
  local_78 = "ar-EG";
                    /* try { // try from 00b2e868 to 00b2e86f has its CatchHandler @ 00b36194 */
  FUN_0121c414(auStack_2cc8,&local_78);
  local_70 = 5;
  local_78 = "tr-CY";
                    /* try { // try from 00b2e88c to 00b2e897 has its CatchHandler @ 00b3618c */
  FUN_0121c414(auStack_2cb8,&local_78);
  local_70 = 5;
  local_78 = "tr-TR";
                    /* try { // try from 00b2e8b4 to 00b2e8bb has its CatchHandler @ 00b36188 */
  FUN_0121c414(auStack_2ca8,&local_78);
  local_78 = "en-MG";
  local_70 = 5;
                    /* try { // try from 00b2e8d0 to 00b2e8db has its CatchHandler @ 00b36180 */
  FUN_0121c414(auStack_2c98,&local_78);
  local_70 = 5;
  local_78 = "en-ZA";
                    /* try { // try from 00b2e8f8 to 00b2e8ff has its CatchHandler @ 00b3617c */
  FUN_0121c414(auStack_2c88,&local_78);
  local_70 = 5;
  local_78 = "fr-BI";
                    /* try { // try from 00b2e91c to 00b2e927 has its CatchHandler @ 00b36174 */
  FUN_0121c414(auStack_2c78,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2e93c to 00b2e943 has its CatchHandler @ 00b36170 */
  FUN_0121c414(auStack_2c68,&local_78);
  local_70 = 10;
  local_78 = "uz-Latn-UZ";
                    /* try { // try from 00b2e960 to 00b2e96b has its CatchHandler @ 00b36168 */
  FUN_0121c414(auStack_2c58,&local_78);
  local_78 = "uz-Latn";
  local_70 = 7;
                    /* try { // try from 00b2e98c to 00b2e993 has its CatchHandler @ 00b36164 */
  FUN_0121c414(auStack_2c48,&local_78);
  local_70 = 6;
  local_78 = "dua-CM";
                    /* try { // try from 00b2e9b0 to 00b2e9bb has its CatchHandler @ 00b3615c */
  FUN_0121c414(auStack_2c38,&local_78);
  local_78 = "dua";
  local_70 = 3;
                    /* try { // try from 00b2e9dc to 00b2e9e3 has its CatchHandler @ 00b36158 */
  FUN_0121c414(auStack_2c28,&local_78);
  local_70 = 5;
  local_78 = "de-IT";
                    /* try { // try from 00b2ea00 to 00b2ea0b has its CatchHandler @ 00b36150 */
  FUN_0121c414(auStack_2c18,&local_78);
  local_78 = "de";
  local_70 = 2;
                    /* try { // try from 00b2ea2c to 00b2ea33 has its CatchHandler @ 00b3614c */
  FUN_0121c414(auStack_2c08,&local_78);
  local_70 = 6;
  local_78 = "lrc-IQ";
                    /* try { // try from 00b2ea50 to 00b2ea5b has its CatchHandler @ 00b36144 */
  FUN_0121c414(auStack_2bf8,&local_78);
  local_78 = "lrc-IR";
  local_70 = 6;
                    /* try { // try from 00b2ea70 to 00b2ea77 has its CatchHandler @ 00b36140 */
  FUN_0121c414(auStack_2be8,&local_78);
  local_70 = 8;
  local_78 = "vai-Vaii";
                    /* try { // try from 00b2ea94 to 00b2ea9f has its CatchHandler @ 00b36138 */
  FUN_0121c414(auStack_2bd8,&local_78);
  local_78 = "vai-Vaii-LR";
  local_70 = 0xb;
                    /* try { // try from 00b2eac8 to 00b2eacf has its CatchHandler @ 00b36134 */
  FUN_0121c414(auStack_2bc8,&local_78);
  local_70 = 5;
  local_78 = "fr-TN";
                    /* try { // try from 00b2eaec to 00b2eaf7 has its CatchHandler @ 00b3612c */
  FUN_0121c414(auStack_2bb8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2eb0c to 00b2eb13 has its CatchHandler @ 00b36128 */
  FUN_0121c414(auStack_2ba8,&local_78);
  local_78 = "sr-RS";
  local_70 = 5;
                    /* try { // try from 00b2eb28 to 00b2eb33 has its CatchHandler @ 00b36120 */
  FUN_0121c414(auStack_2b98,&local_78);
  local_78 = "sr";
  local_70 = 2;
                    /* try { // try from 00b2eb54 to 00b2eb5b has its CatchHandler @ 00b3611c */
  FUN_0121c414(auStack_2b88,&local_78);
  local_70 = 5;
  local_78 = "de-CH";
                    /* try { // try from 00b2eb78 to 00b2eb83 has its CatchHandler @ 00b36114 */
  FUN_0121c414(auStack_2b78,&local_78);
  local_78 = "de";
  local_70 = 2;
                    /* try { // try from 00b2eba4 to 00b2ebab has its CatchHandler @ 00b36110 */
  FUN_0121c414(auStack_2b68,&local_78);
  local_70 = 5;
  local_78 = "bn-BD";
                    /* try { // try from 00b2ebc8 to 00b2ebd3 has its CatchHandler @ 00b36108 */
  FUN_0121c414(auStack_2b58,&local_78);
  local_78 = "bn";
  local_70 = 2;
                    /* try { // try from 00b2ebf4 to 00b2ebfb has its CatchHandler @ 00b36104 */
  FUN_0121c414(auStack_2b48,&local_78);
  local_70 = 5;
  local_78 = "fr-PF";
                    /* try { // try from 00b2ec18 to 00b2ec23 has its CatchHandler @ 00b360fc */
  FUN_0121c414(auStack_2b38,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2ec38 to 00b2ec3f has its CatchHandler @ 00b360f8 */
  FUN_0121c414(auStack_2b28,&local_78);
  local_78 = "en-ZA";
  local_70 = 5;
                    /* try { // try from 00b2ec54 to 00b2ec5f has its CatchHandler @ 00b360f0 */
  FUN_0121c414(auStack_2b18,&local_78);
  local_70 = 5;
  local_78 = "en-TV";
                    /* try { // try from 00b2ec7c to 00b2ec83 has its CatchHandler @ 00b360ec */
  FUN_0121c414(auStack_2b08,&local_78);
  local_78 = "pt-GQ";
  local_70 = 5;
                    /* try { // try from 00b2ec98 to 00b2eca3 has its CatchHandler @ 00b360e4 */
  FUN_0121c414(auStack_2af8,&local_78);
  local_70 = 5;
  local_78 = "pt-CH";
                    /* try { // try from 00b2ecc0 to 00b2ecc7 has its CatchHandler @ 00b360e0 */
  FUN_0121c414(auStack_2ae8,&local_78);
  local_70 = 6;
  local_78 = "vun-TZ";
                    /* try { // try from 00b2ece4 to 00b2ecef has its CatchHandler @ 00b360d8 */
  FUN_0121c414(auStack_2ad8,&local_78);
  local_78 = "vun";
  local_70 = 3;
                    /* try { // try from 00b2ed10 to 00b2ed17 has its CatchHandler @ 00b360d4 */
  FUN_0121c414(auStack_2ac8,&local_78);
  local_70 = 6;
  local_78 = "jmc-TZ";
                    /* try { // try from 00b2ed34 to 00b2ed3f has its CatchHandler @ 00b360cc */
  FUN_0121c414(auStack_2ab8,&local_78);
  local_78 = "jmc";
  local_70 = 3;
                    /* try { // try from 00b2ed60 to 00b2ed67 has its CatchHandler @ 00b360c8 */
  FUN_0121c414(auStack_2aa8,&local_78);
  local_78 = "en-TV";
  local_70 = 5;
                    /* try { // try from 00b2ed7c to 00b2ed87 has its CatchHandler @ 00b360c0 */
  FUN_0121c414(auStack_2a98,&local_78);
  local_70 = 5;
  local_78 = "en-PN";
                    /* try { // try from 00b2eda4 to 00b2edab has its CatchHandler @ 00b360bc */
  FUN_0121c414(auStack_2a88,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2edc0 to 00b2edcb has its CatchHandler @ 00b360b4 */
  FUN_0121c414(auStack_2a78,&local_78);
  local_78 = "fr";
  local_70 = 2;
                    /* try { // try from 00b2edec to 00b2edf3 has its CatchHandler @ 00b360b0 */
  FUN_0121c414(auStack_2a68,&local_78);
  local_78 = "en-PN";
  local_70 = 5;
                    /* try { // try from 00b2ee08 to 00b2ee13 has its CatchHandler @ 00b360a8 */
  FUN_0121c414(auStack_2a58,&local_78);
  local_70 = 5;
  local_78 = "en-GY";
                    /* try { // try from 00b2ee30 to 00b2ee37 has its CatchHandler @ 00b360a4 */
  FUN_0121c414(auStack_2a48,&local_78);
  local_70 = 5;
  local_78 = "en-MH";
                    /* try { // try from 00b2ee54 to 00b2ee5f has its CatchHandler @ 00b3609c */
  FUN_0121c414(auStack_2a38,&local_78);
  local_78 = "en-US-POSIX";
  local_70 = 0xb;
                    /* try { // try from 00b2ee80 to 00b2ee87 has its CatchHandler @ 00b36098 */
  FUN_0121c414(auStack_2a28,&local_78);
  local_70 = 5;
  local_78 = "fr-BJ";
                    /* try { // try from 00b2eea4 to 00b2eeaf has its CatchHandler @ 00b36090 */
  FUN_0121c414(auStack_2a18,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2eec4 to 00b2eecb has its CatchHandler @ 00b3608c */
  FUN_0121c414(auStack_2a08,&local_78);
  local_70 = 7;
  local_78 = "zh-Hant";
                    /* try { // try from 00b2eee8 to 00b2eef3 has its CatchHandler @ 00b36084 */
  FUN_0121c414(auStack_29f8,&local_78);
  local_78 = "zh-Hant-TW";
  local_70 = 10;
                    /* try { // try from 00b2ef14 to 00b2ef1b has its CatchHandler @ 00b36080 */
  FUN_0121c414(auStack_29e8,&local_78);
  local_70 = 5;
  local_78 = "cu-RU";
                    /* try { // try from 00b2ef38 to 00b2ef43 has its CatchHandler @ 00b36078 */
  FUN_0121c414(auStack_29d8,&local_78);
  local_78 = "cu";
  local_70 = 2;
                    /* try { // try from 00b2ef64 to 00b2ef6b has its CatchHandler @ 00b36074 */
  FUN_0121c414(auStack_29c8,&local_78);
  local_70 = 10;
  local_78 = "zh-Hans-HK";
                    /* try { // try from 00b2ef88 to 00b2ef93 has its CatchHandler @ 00b3606c */
  FUN_0121c414(auStack_29b8,&local_78);
  local_78 = "zh-Hans";
  local_70 = 7;
                    /* try { // try from 00b2efb4 to 00b2efbb has its CatchHandler @ 00b36068 */
  FUN_0121c414(auStack_29a8,&local_78);
  local_70 = 5;
  local_78 = "nl-NL";
                    /* try { // try from 00b2efd8 to 00b2efe3 has its CatchHandler @ 00b36060 */
  FUN_0121c414(auStack_2998,&local_78);
  local_78 = "nl";
  local_70 = 2;
                    /* try { // try from 00b2f004 to 00b2f00b has its CatchHandler @ 00b3605c */
  FUN_0121c414(auStack_2988,&local_78);
  local_78 = "en-GY";
  local_70 = 5;
                    /* try { // try from 00b2f020 to 00b2f02b has its CatchHandler @ 00b36054 */
  FUN_0121c414(auStack_2978,&local_78);
  local_70 = 5;
  local_78 = "en-NG";
                    /* try { // try from 00b2f048 to 00b2f04f has its CatchHandler @ 00b36050 */
  FUN_0121c414(auStack_2968,&local_78);
  local_70 = 6;
  local_78 = "sah-RU";
                    /* try { // try from 00b2f06c to 00b2f077 has its CatchHandler @ 00b36048 */
  FUN_0121c414(auStack_2958,&local_78);
  local_78 = "sah";
  local_70 = 3;
                    /* try { // try from 00b2f098 to 00b2f09f has its CatchHandler @ 00b36044 */
  FUN_0121c414(auStack_2948,&local_78);
  local_70 = 5;
  local_78 = "ps-AF";
                    /* try { // try from 00b2f0bc to 00b2f0c7 has its CatchHandler @ 00b3603c */
  FUN_0121c414(auStack_2938,&local_78);
  local_78 = "ps";
  local_70 = 2;
                    /* try { // try from 00b2f0e8 to 00b2f0ef has its CatchHandler @ 00b36038 */
  FUN_0121c414(auStack_2928,&local_78);
  local_70 = 7;
  local_78 = "bs-Latn";
                    /* try { // try from 00b2f10c to 00b2f117 has its CatchHandler @ 00b36030 */
  FUN_0121c414(auStack_2918,&local_78);
  local_70 = 2;
  local_78 = "bs";
                    /* try { // try from 00b2f138 to 00b2f13f has its CatchHandler @ 00b3602c */
  FUN_0121c414(auStack_2908,&local_78);
  local_70 = 6;
  local_78 = "dyo-SN";
                    /* try { // try from 00b2f15c to 00b2f167 has its CatchHandler @ 00b36024 */
  FUN_0121c414(auStack_28f8,&local_78);
  local_78 = "dyo";
  local_70 = 3;
                    /* try { // try from 00b2f188 to 00b2f18f has its CatchHandler @ 00b36020 */
  FUN_0121c414(auStack_28e8,&local_78);
  local_78 = "bs-Cyrl-BA";
  local_70 = 10;
                    /* try { // try from 00b2f1a4 to 00b2f1af has its CatchHandler @ 00b36018 */
  FUN_0121c414(auStack_28d8,&local_78);
  local_78 = "bs";
  local_70 = 2;
                    /* try { // try from 00b2f1c8 to 00b2f1cf has its CatchHandler @ 00b36014 */
  FUN_0121c414(auStack_28c8,&local_78);
  local_70 = 5;
  local_78 = "nl-CW";
                    /* try { // try from 00b2f1ec to 00b2f1f7 has its CatchHandler @ 00b3600c */
  FUN_0121c414(auStack_28b8,&local_78);
  local_70 = 5;
  local_78 = "nl-NL";
                    /* try { // try from 00b2f214 to 00b2f21b has its CatchHandler @ 00b36008 */
  FUN_0121c414(auStack_28a8,&local_78);
  local_78 = "ar-DZ";
  local_70 = 5;
                    /* try { // try from 00b2f238 to 00b2f243 has its CatchHandler @ 00b36000 */
  FUN_0121c414(auStack_2898,&local_78);
  local_70 = 5;
  local_78 = "ar-MA";
                    /* try { // try from 00b2f260 to 00b2f267 has its CatchHandler @ 00b35ffc */
  FUN_0121c414(auStack_2888,&local_78);
  local_70 = 5;
  local_78 = "sk-SK";
                    /* try { // try from 00b2f284 to 00b2f28f has its CatchHandler @ 00b35ff4 */
  FUN_0121c414(auStack_2878,&local_78);
  local_78 = "sk";
  local_70 = 2;
                    /* try { // try from 00b2f2b0 to 00b2f2b7 has its CatchHandler @ 00b35ff0 */
  FUN_0121c414(auStack_2868,&local_78);
  local_78 = "pt-CH";
  local_70 = 5;
                    /* try { // try from 00b2f2cc to 00b2f2d7 has its CatchHandler @ 00b35fe8 */
  FUN_0121c414(auStack_2858,&local_78);
  local_70 = 5;
  local_78 = "pt-TL";
                    /* try { // try from 00b2f2f4 to 00b2f2fb has its CatchHandler @ 00b35fe4 */
  FUN_0121c414(auStack_2848,&local_78);
  local_70 = 5;
  local_78 = "fr-GQ";
                    /* try { // try from 00b2f318 to 00b2f323 has its CatchHandler @ 00b35fdc */
  FUN_0121c414(auStack_2838,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2f338 to 00b2f33f has its CatchHandler @ 00b35fd8 */
  FUN_0121c414(auStack_2828,&local_78);
  local_70 = 5;
  local_78 = "ff-CM";
                    /* try { // try from 00b2f35c to 00b2f367 has its CatchHandler @ 00b35fd0 */
  FUN_0121c414(auStack_2818,&local_78);
  local_70 = 5;
  local_78 = "ff-SN";
                    /* try { // try from 00b2f384 to 00b2f38b has its CatchHandler @ 00b35fcc */
  FUN_0121c414(auStack_2808,&local_78);
  local_78 = "en-NG";
  local_70 = 5;
                    /* try { // try from 00b2f3a0 to 00b2f3ab has its CatchHandler @ 00b35fc4 */
  FUN_0121c414(auStack_27f8,&local_78);
  local_70 = 5;
  local_78 = "en-PK";
                    /* try { // try from 00b2f3c8 to 00b2f3cf has its CatchHandler @ 00b35fc0 */
  FUN_0121c414(auStack_27e8,&local_78);
  local_70 = 5;
  local_78 = "fr-CI";
                    /* try { // try from 00b2f3ec to 00b2f3f7 has its CatchHandler @ 00b35fb8 */
  FUN_0121c414(auStack_27d8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2f40c to 00b2f413 has its CatchHandler @ 00b35fb4 */
  FUN_0121c414(auStack_27c8,&local_78);
  local_70 = 5;
  local_78 = "ki-KE";
                    /* try { // try from 00b2f430 to 00b2f43b has its CatchHandler @ 00b35fac */
  FUN_0121c414(auStack_27b8,&local_78);
  local_78 = "ki";
  local_70 = 2;
                    /* try { // try from 00b2f45c to 00b2f463 has its CatchHandler @ 00b35fa8 */
  FUN_0121c414(auStack_27a8,&local_78);
  local_78 = "en-PK";
  local_70 = 5;
                    /* try { // try from 00b2f478 to 00b2f483 has its CatchHandler @ 00b35fa0 */
  FUN_0121c414(auStack_2798,&local_78);
  local_70 = 5;
  local_78 = "en-LC";
                    /* try { // try from 00b2f4a0 to 00b2f4a7 has its CatchHandler @ 00b35f9c */
  FUN_0121c414(auStack_2788,&local_78);
  local_70 = 5;
  local_78 = "zh-CN";
                    /* try { // try from 00b2f4c4 to 00b2f4cf has its CatchHandler @ 00b35f94 */
  FUN_0121c414(auStack_2778,&local_78);
  local_78 = "zh";
  local_70 = 2;
                    /* try { // try from 00b2f4f0 to 00b2f4f7 has its CatchHandler @ 00b35f90 */
  FUN_0121c414(auStack_2768,&local_78);
  local_78 = "en-LC";
  local_70 = 5;
                    /* try { // try from 00b2f50c to 00b2f517 has its CatchHandler @ 00b35f88 */
  FUN_0121c414(auStack_2758,&local_78);
  local_70 = 5;
  local_78 = "en-TT";
                    /* try { // try from 00b2f534 to 00b2f53b has its CatchHandler @ 00b35f84 */
  FUN_0121c414(auStack_2748,&local_78);
  local_70 = 6;
  local_78 = "brx-IN";
                    /* try { // try from 00b2f558 to 00b2f563 has its CatchHandler @ 00b35f7c */
  FUN_0121c414(auStack_2738,&local_78);
  local_78 = "brx";
  local_70 = 3;
                    /* try { // try from 00b2f584 to 00b2f58b has its CatchHandler @ 00b35f78 */
  FUN_0121c414(auStack_2728,&local_78);
  local_70 = 5;
  local_78 = "wo-SN";
                    /* try { // try from 00b2f5a8 to 00b2f5b3 has its CatchHandler @ 00b35f70 */
  FUN_0121c414(auStack_2718,&local_78);
  local_78 = "wo";
  local_70 = 2;
                    /* try { // try from 00b2f5d4 to 00b2f5db has its CatchHandler @ 00b35f6c */
  FUN_0121c414(auStack_2708,&local_78);
  local_70 = 5;
  local_78 = "gv-IM";
                    /* try { // try from 00b2f5f8 to 00b2f603 has its CatchHandler @ 00b35f64 */
  FUN_0121c414(auStack_26f8,&local_78);
  local_78 = "gv";
  local_70 = 2;
                    /* try { // try from 00b2f624 to 00b2f62b has its CatchHandler @ 00b35f60 */
  FUN_0121c414(auStack_26e8,&local_78);
  local_78 = "en-TT";
  local_70 = 5;
                    /* try { // try from 00b2f640 to 00b2f64b has its CatchHandler @ 00b35f58 */
  FUN_0121c414(auStack_26d8,&local_78);
  local_70 = 5;
  local_78 = "en-BM";
                    /* try { // try from 00b2f668 to 00b2f66f has its CatchHandler @ 00b35f54 */
  FUN_0121c414(auStack_26c8,&local_78);
  local_70 = 5;
  local_78 = "mk-MK";
                    /* try { // try from 00b2f68c to 00b2f697 has its CatchHandler @ 00b35f4c */
  FUN_0121c414(auStack_26b8,&local_78);
  local_78 = "mk";
  local_70 = 2;
                    /* try { // try from 00b2f6b8 to 00b2f6bf has its CatchHandler @ 00b35f48 */
  FUN_0121c414(auStack_26a8,&local_78);
  local_70 = 5;
  local_78 = "sl-SI";
                    /* try { // try from 00b2f6dc to 00b2f6e7 has its CatchHandler @ 00b35f40 */
  FUN_0121c414(auStack_2698,&local_78);
  local_78 = "sl";
  local_70 = 2;
                    /* try { // try from 00b2f708 to 00b2f70f has its CatchHandler @ 00b35f3c */
  FUN_0121c414(auStack_2688,&local_78);
  local_70 = 5;
  local_78 = "fr-HT";
                    /* try { // try from 00b2f72c to 00b2f737 has its CatchHandler @ 00b35f34 */
  FUN_0121c414(auStack_2678,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2f74c to 00b2f753 has its CatchHandler @ 00b35f30 */
  FUN_0121c414(auStack_2668,&local_78);
  local_70 = 5;
  local_78 = "te-IN";
                    /* try { // try from 00b2f770 to 00b2f77b has its CatchHandler @ 00b35f28 */
  FUN_0121c414(auStack_2658,&local_78);
  local_78 = "te";
  local_70 = 2;
                    /* try { // try from 00b2f79c to 00b2f7a3 has its CatchHandler @ 00b35f24 */
  FUN_0121c414(auStack_2648,&local_78);
  local_70 = 5;
  local_78 = "nl-SX";
                    /* try { // try from 00b2f7c0 to 00b2f7cb has its CatchHandler @ 00b35f1c */
  FUN_0121c414(auStack_2638,&local_78);
  local_70 = 5;
  local_78 = "nl-NL";
                    /* try { // try from 00b2f7e8 to 00b2f7ef has its CatchHandler @ 00b35f18 */
  FUN_0121c414(auStack_2628,&local_78);
  local_70 = 5;
  local_78 = "fr-CG";
                    /* try { // try from 00b2f80c to 00b2f817 has its CatchHandler @ 00b35f10 */
  FUN_0121c414(auStack_2618,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2f82c to 00b2f833 has its CatchHandler @ 00b35f0c */
  FUN_0121c414(auStack_2608,&local_78);
  local_70 = 5;
  local_78 = "fr-BE";
                    /* try { // try from 00b2f850 to 00b2f85b has its CatchHandler @ 00b35f04 */
  FUN_0121c414(auStack_25f8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2f870 to 00b2f877 has its CatchHandler @ 00b35f00 */
  FUN_0121c414(auStack_25e8,&local_78);
  local_70 = 6;
  local_78 = "jgo-CM";
                    /* try { // try from 00b2f894 to 00b2f89f has its CatchHandler @ 00b35ef8 */
  FUN_0121c414(auStack_25d8,&local_78);
  local_78 = "jgo";
  local_70 = 3;
                    /* try { // try from 00b2f8c0 to 00b2f8c7 has its CatchHandler @ 00b35ef4 */
  FUN_0121c414(auStack_25c8,&local_78);
  local_78 = "es-VE";
  local_70 = 5;
                    /* try { // try from 00b2f8dc to 00b2f8e7 has its CatchHandler @ 00b35eec */
  FUN_0121c414(auStack_25b8,&local_78);
  local_70 = 5;
  local_78 = "es-PY";
                    /* try { // try from 00b2f904 to 00b2f90b has its CatchHandler @ 00b35ee8 */
  FUN_0121c414(auStack_25a8,&local_78);
  local_70 = 5;
  local_78 = "mt-MT";
                    /* try { // try from 00b2f928 to 00b2f933 has its CatchHandler @ 00b35ee0 */
  FUN_0121c414(auStack_2598,&local_78);
  local_78 = "mt";
  local_70 = 2;
                    /* try { // try from 00b2f954 to 00b2f95b has its CatchHandler @ 00b35edc */
  FUN_0121c414(auStack_2588,&local_78);
  local_70 = 6;
  local_78 = "mer-KE";
                    /* try { // try from 00b2f978 to 00b2f983 has its CatchHandler @ 00b35ed4 */
  FUN_0121c414(auStack_2578,&local_78);
  local_78 = "mer";
  local_70 = 3;
                    /* try { // try from 00b2f9a4 to 00b2f9ab has its CatchHandler @ 00b35ed0 */
  FUN_0121c414(auStack_2568,&local_78);
  local_78 = "en-BM";
  local_70 = 5;
                    /* try { // try from 00b2f9c0 to 00b2f9cb has its CatchHandler @ 00b35ec8 */
  FUN_0121c414(auStack_2558,&local_78);
  local_70 = 5;
  local_78 = "en-VU";
                    /* try { // try from 00b2f9e8 to 00b2f9ef has its CatchHandler @ 00b35ec4 */
  FUN_0121c414(auStack_2548,&local_78);
  local_70 = 6;
  local_78 = "nds-NL";
                    /* try { // try from 00b2fa0c to 00b2fa17 has its CatchHandler @ 00b35ebc */
  FUN_0121c414(auStack_2538,&local_78);
  local_78 = "nds";
  local_70 = 3;
                    /* try { // try from 00b2fa38 to 00b2fa3f has its CatchHandler @ 00b35eb8 */
  FUN_0121c414(auStack_2528,&local_78);
  local_70 = 5;
  local_78 = "nb-NO";
                    /* try { // try from 00b2fa5c to 00b2fa67 has its CatchHandler @ 00b35eb0 */
  FUN_0121c414(auStack_2518,&local_78);
  local_78 = "nb";
  local_70 = 2;
                    /* try { // try from 00b2fa88 to 00b2fa8f has its CatchHandler @ 00b35eac */
  FUN_0121c414(auStack_2508,&local_78);
  local_70 = 6;
  local_78 = "kea-CV";
                    /* try { // try from 00b2faac to 00b2fab7 has its CatchHandler @ 00b35ea4 */
  FUN_0121c414(auStack_24f8,&local_78);
  local_78 = "kea";
  local_70 = 3;
                    /* try { // try from 00b2fad8 to 00b2fadf has its CatchHandler @ 00b35ea0 */
  FUN_0121c414(auStack_24e8,&local_78);
  local_78 = "en-VU";
  local_70 = 5;
                    /* try { // try from 00b2faf4 to 00b2faff has its CatchHandler @ 00b35e98 */
  FUN_0121c414(auStack_24d8,&local_78);
  local_70 = 5;
  local_78 = "en-NF";
                    /* try { // try from 00b2fb1c to 00b2fb23 has its CatchHandler @ 00b35e94 */
  FUN_0121c414(auStack_24c8,&local_78);
  local_78 = "vi-VN";
  local_70 = 5;
                    /* try { // try from 00b2fb3c to 00b2fb47 has its CatchHandler @ 00b35e8c */
  FUN_0121c414(auStack_24b8,&local_78);
  local_78 = "vi";
  local_70 = 2;
                    /* try { // try from 00b2fb68 to 00b2fb6f has its CatchHandler @ 00b35e88 */
  FUN_0121c414(auStack_24a8,&local_78);
  local_70 = 5;
  local_78 = "en-US";
                    /* try { // try from 00b2fb8c to 00b2fb97 has its CatchHandler @ 00b35e80 */
  FUN_0121c414(auStack_2498,&local_78);
  local_78 = "en";
  local_70 = 2;
                    /* try { // try from 00b2fbb8 to 00b2fbbf has its CatchHandler @ 00b35e7c */
  FUN_0121c414(auStack_2488,&local_78);
  local_70 = 5;
  local_78 = "to-TO";
                    /* try { // try from 00b2fbdc to 00b2fbe7 has its CatchHandler @ 00b35e74 */
  FUN_0121c414(auStack_2478,&local_78);
  local_78 = "to";
  local_70 = 2;
                    /* try { // try from 00b2fc08 to 00b2fc0f has its CatchHandler @ 00b35e70 */
  FUN_0121c414(auStack_2468,&local_78);
  local_70 = 6;
  local_78 = "mfe-MU";
                    /* try { // try from 00b2fc2c to 00b2fc37 has its CatchHandler @ 00b35e68 */
  FUN_0121c414(auStack_2458,&local_78);
  local_78 = "mfe";
  local_70 = 3;
                    /* try { // try from 00b2fc58 to 00b2fc5f has its CatchHandler @ 00b35e64 */
  FUN_0121c414(auStack_2448,&local_78);
  local_70 = 6;
  local_78 = "seh-MZ";
                    /* try { // try from 00b2fc7c to 00b2fc87 has its CatchHandler @ 00b35e5c */
  FUN_0121c414(auStack_2438,&local_78);
  local_78 = "seh";
  local_70 = 3;
                    /* try { // try from 00b2fca8 to 00b2fcaf has its CatchHandler @ 00b35e58 */
  FUN_0121c414(auStack_2428,&local_78);
  local_70 = 5;
  local_78 = "fr-BF";
                    /* try { // try from 00b2fccc to 00b2fcd7 has its CatchHandler @ 00b35e50 */
  FUN_0121c414(auStack_2418,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2fcec to 00b2fcf3 has its CatchHandler @ 00b35e4c */
  FUN_0121c414(auStack_2408,&local_78);
  local_70 = 7;
  local_78 = "pa-Guru";
                    /* try { // try from 00b2fd10 to 00b2fd1b has its CatchHandler @ 00b35e44 */
  FUN_0121c414(auStack_23f8,&local_78);
  local_78 = "pa";
  local_70 = 2;
                    /* try { // try from 00b2fd3c to 00b2fd43 has its CatchHandler @ 00b35e40 */
  FUN_0121c414(auStack_23e8,&local_78);
  local_70 = 5;
  local_78 = "it-SM";
                    /* try { // try from 00b2fd60 to 00b2fd6b has its CatchHandler @ 00b35e38 */
  FUN_0121c414(auStack_23d8,&local_78);
  local_70 = 5;
  local_78 = "it-IT";
                    /* try { // try from 00b2fd88 to 00b2fd8f has its CatchHandler @ 00b35e34 */
  FUN_0121c414(auStack_23c8,&local_78);
  local_70 = 5;
  local_78 = "fr-YT";
                    /* try { // try from 00b2fdac to 00b2fdb7 has its CatchHandler @ 00b35e2c */
  FUN_0121c414(auStack_23b8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2fdcc to 00b2fdd3 has its CatchHandler @ 00b35e28 */
  FUN_0121c414(auStack_23a8,&local_78);
  local_70 = 5;
  local_78 = "gu-IN";
                    /* try { // try from 00b2fdf0 to 00b2fdfb has its CatchHandler @ 00b35e20 */
  FUN_0121c414(auStack_2398,&local_78);
  local_78 = "gu";
  local_70 = 2;
                    /* try { // try from 00b2fe1c to 00b2fe23 has its CatchHandler @ 00b35e1c */
  FUN_0121c414(auStack_2388,&local_78);
  local_70 = 5;
  local_78 = "ii-CN";
                    /* try { // try from 00b2fe40 to 00b2fe4b has its CatchHandler @ 00b35e14 */
  FUN_0121c414(auStack_2378,&local_78);
  local_78 = "ii";
  local_70 = 2;
                    /* try { // try from 00b2fe6c to 00b2fe73 has its CatchHandler @ 00b35e10 */
  FUN_0121c414(auStack_2368,&local_78);
  local_70 = 10;
  local_78 = "pa-Arab-PK";
                    /* try { // try from 00b2fe90 to 00b2fe9b has its CatchHandler @ 00b35e08 */
  FUN_0121c414(auStack_2358,&local_78);
  local_78 = "pa-Arab";
  local_70 = 7;
                    /* try { // try from 00b2febc to 00b2fec3 has its CatchHandler @ 00b35e04 */
  FUN_0121c414(auStack_2348,&local_78);
  local_70 = 5;
  local_78 = "fr-RE";
                    /* try { // try from 00b2fee0 to 00b2feeb has its CatchHandler @ 00b35dfc */
  FUN_0121c414(auStack_2338,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b2ff00 to 00b2ff07 has its CatchHandler @ 00b35df8 */
  FUN_0121c414(auStack_2328,&local_78);
  local_70 = 5;
  local_78 = "fi-FI";
                    /* try { // try from 00b2ff24 to 00b2ff2f has its CatchHandler @ 00b35df0 */
  FUN_0121c414(auStack_2318,&local_78);
  local_78 = "fi";
  local_70 = 2;
                    /* try { // try from 00b2ff50 to 00b2ff57 has its CatchHandler @ 00b35dec */
  FUN_0121c414(auStack_2308,&local_78);
  local_70 = 8;
  local_78 = "yue-Hans";
                    /* try { // try from 00b2ff74 to 00b2ff7f has its CatchHandler @ 00b35de4 */
  FUN_0121c414(auStack_22f8,&local_78);
  local_78 = "zh-Hans";
  local_70 = 7;
                    /* try { // try from 00b2ffa0 to 00b2ffa7 has its CatchHandler @ 00b35de0 */
  FUN_0121c414(auStack_22e8,&local_78);
  local_70 = 5;
  local_78 = "ca-FR";
                    /* try { // try from 00b2ffc4 to 00b2ffcf has its CatchHandler @ 00b35dd8 */
  FUN_0121c414(auStack_22d8,&local_78);
  local_70 = 5;
  local_78 = "ca-ES";
                    /* try { // try from 00b2ffec to 00b2fff3 has its CatchHandler @ 00b35dd4 */
  FUN_0121c414(auStack_22c8,&local_78);
  local_70 = 10;
  local_78 = "sr-Latn-BA";
                    /* try { // try from 00b30010 to 00b3001b has its CatchHandler @ 00b35dcc */
  FUN_0121c414(auStack_22b8,&local_78);
  local_70 = 10;
  local_78 = "sr-Latn-XK";
                    /* try { // try from 00b30038 to 00b3003f has its CatchHandler @ 00b35dc8 */
  FUN_0121c414(auStack_22a8,&local_78);
  local_70 = 5;
  local_78 = "bn-IN";
                    /* try { // try from 00b3005c to 00b30067 has its CatchHandler @ 00b35dc0 */
  FUN_0121c414(auStack_2298,&local_78);
  local_78 = "bn";
  local_70 = 2;
                    /* try { // try from 00b30088 to 00b3008f has its CatchHandler @ 00b35dbc */
  FUN_0121c414(auStack_2288,&local_78);
  local_70 = 5;
  local_78 = "fr-GP";
                    /* try { // try from 00b300ac to 00b300b7 has its CatchHandler @ 00b35db4 */
  FUN_0121c414(auStack_2278,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b300cc to 00b300d3 has its CatchHandler @ 00b35db0 */
  FUN_0121c414(auStack_2268,&local_78);
  local_70 = 6;
  local_78 = "zgh-MA";
                    /* try { // try from 00b300f0 to 00b300fb has its CatchHandler @ 00b35da8 */
  FUN_0121c414(auStack_2258,&local_78);
  local_78 = "zgh";
  local_70 = 3;
                    /* try { // try from 00b3011c to 00b30123 has its CatchHandler @ 00b35da4 */
  FUN_0121c414(auStack_2248,&local_78);
  local_70 = 5;
  local_78 = "uk-UA";
                    /* try { // try from 00b30140 to 00b3014b has its CatchHandler @ 00b35d9c */
  FUN_0121c414(auStack_2238,&local_78);
  local_78 = "uk";
  local_70 = 2;
                    /* try { // try from 00b3016c to 00b30173 has its CatchHandler @ 00b35d98 */
  FUN_0121c414(auStack_2228,&local_78);
  local_78 = "fr-DJ";
  local_70 = 5;
                    /* try { // try from 00b30194 to 00b3019f has its CatchHandler @ 00b35d90 */
  FUN_0121c414(auStack_2218,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b301b8 to 00b301bf has its CatchHandler @ 00b35d8c */
  FUN_0121c414(auStack_2208,&local_78);
  local_78 = "en-NF";
  local_70 = 5;
                    /* try { // try from 00b301d4 to 00b301df has its CatchHandler @ 00b35d84 */
  FUN_0121c414(auStack_21f8,&local_78);
  local_70 = 5;
  local_78 = "en-AI";
                    /* try { // try from 00b301fc to 00b30203 has its CatchHandler @ 00b35d80 */
  FUN_0121c414(auStack_21e8,&local_78);
  local_70 = 5;
  local_78 = "fr-CH";
                    /* try { // try from 00b30220 to 00b3022b has its CatchHandler @ 00b35d78 */
  FUN_0121c414(auStack_21d8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b30248 to 00b3024f has its CatchHandler @ 00b35d74 */
  FUN_0121c414(auStack_21c8,&local_78);
  local_70 = 5;
  local_78 = "ha-GH";
                    /* try { // try from 00b3026c to 00b30277 has its CatchHandler @ 00b35d6c */
  FUN_0121c414(auStack_21b8,&local_78);
  local_70 = 5;
  local_78 = "ha-NG";
                    /* try { // try from 00b30294 to 00b3029b has its CatchHandler @ 00b35d68 */
  FUN_0121c414(auStack_21a8,&local_78);
  local_70 = 10;
  local_78 = "sr-Cyrl-XK";
                    /* try { // try from 00b302b8 to 00b302c3 has its CatchHandler @ 00b35d60 */
  FUN_0121c414(auStack_2198,&local_78);
  local_78 = "sr-CS";
  local_70 = 5;
                    /* try { // try from 00b302e4 to 00b302eb has its CatchHandler @ 00b35d5c */
  FUN_0121c414(auStack_2188,&local_78);
  local_70 = 5;
  local_78 = "ar-SS";
                    /* try { // try from 00b30304 to 00b3030f has its CatchHandler @ 00b35d54 */
  FUN_0121c414(auStack_2178,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b30328 to 00b3032f has its CatchHandler @ 00b35d50 */
  FUN_0121c414(auStack_2168,&local_78);
  local_70 = 5;
  local_78 = "en-GU";
                    /* try { // try from 00b30348 to 00b30353 has its CatchHandler @ 00b35d48 */
  FUN_0121c414(auStack_2158,&local_78);
  local_70 = 0xb;
  local_78 = "en-US-POSIX";
                    /* try { // try from 00b30378 to 00b3037f has its CatchHandler @ 00b35d44 */
  FUN_0121c414(auStack_2148,&local_78);
  local_78 = "nl-AW";
  local_70 = 5;
                    /* try { // try from 00b303a0 to 00b303ab has its CatchHandler @ 00b35d3c */
  FUN_0121c414(auStack_2138,&local_78);
  local_70 = 5;
  local_78 = "nl-NL";
                    /* try { // try from 00b303cc to 00b303d3 has its CatchHandler @ 00b35d38 */
  FUN_0121c414(auStack_2128,&local_78);
  local_70 = 5;
  local_78 = "de-BE";
                    /* try { // try from 00b303f0 to 00b303fb has its CatchHandler @ 00b35d30 */
  FUN_0121c414(auStack_2118,&local_78);
  local_78 = "de";
  local_70 = 2;
                    /* try { // try from 00b3041c to 00b30423 has its CatchHandler @ 00b35d2c */
  FUN_0121c414(auStack_2108,&local_78);
  local_78 = "en-AI";
  local_70 = 5;
                    /* try { // try from 00b30438 to 00b30443 has its CatchHandler @ 00b35d24 */
  FUN_0121c414(auStack_20f8,&local_78);
  local_70 = 5;
  local_78 = "en-CM";
                    /* try { // try from 00b30460 to 00b30467 has its CatchHandler @ 00b35d20 */
  FUN_0121c414(auStack_20e8,&local_78);
  local_78 = "en-CM";
  local_70 = 5;
                    /* try { // try from 00b3047c to 00b30487 has its CatchHandler @ 00b35d18 */
  FUN_0121c414(auStack_20d8,&local_78);
  local_70 = 5;
  local_78 = "en-TO";
                    /* try { // try from 00b304a4 to 00b304ab has its CatchHandler @ 00b35d14 */
  FUN_0121c414(auStack_20c8,&local_78);
  local_70 = 6;
  local_78 = "xog-UG";
                    /* try { // try from 00b304c8 to 00b304d3 has its CatchHandler @ 00b35d0c */
  FUN_0121c414(auStack_20b8,&local_78);
  local_78 = "xog";
  local_70 = 3;
                    /* try { // try from 00b304f4 to 00b304fb has its CatchHandler @ 00b35d08 */
  FUN_0121c414(auStack_20a8,&local_78);
  local_70 = 5;
  local_78 = "cs-CZ";
                    /* try { // try from 00b30518 to 00b30523 has its CatchHandler @ 00b35d00 */
  FUN_0121c414(auStack_2098,&local_78);
  local_78 = "cs";
  local_70 = 2;
                    /* try { // try from 00b30544 to 00b3054b has its CatchHandler @ 00b35cfc */
  FUN_0121c414(auStack_2088,&local_78);
  local_78 = "ca-ES";
  local_70 = 5;
                    /* try { // try from 00b30560 to 00b3056b has its CatchHandler @ 00b35cf4 */
  FUN_0121c414(auStack_2078,&local_78);
  local_78 = "ca";
  local_70 = 2;
                    /* try { // try from 00b3058c to 00b30593 has its CatchHandler @ 00b35cf0 */
  FUN_0121c414(auStack_2068,&local_78);
  local_70 = 5;
  local_78 = "rm-CH";
                    /* try { // try from 00b305b0 to 00b305bb has its CatchHandler @ 00b35ce8 */
  FUN_0121c414(auStack_2058,&local_78);
  local_78 = "rm";
  local_70 = 2;
                    /* try { // try from 00b305dc to 00b305e3 has its CatchHandler @ 00b35ce4 */
  FUN_0121c414(auStack_2048,&local_78);
  local_70 = 6;
  local_78 = "nyn-UG";
                    /* try { // try from 00b30600 to 00b3060b has its CatchHandler @ 00b35cdc */
  FUN_0121c414(auStack_2038,&local_78);
  local_78 = "nyn";
  local_70 = 3;
                    /* try { // try from 00b3062c to 00b30633 has its CatchHandler @ 00b35cd8 */
  FUN_0121c414(auStack_2028,&local_78);
  local_70 = 5;
  local_78 = "ru-MD";
                    /* try { // try from 00b30650 to 00b3065b has its CatchHandler @ 00b35cd0 */
  FUN_0121c414(auStack_2018,&local_78);
  local_78 = "ru";
  local_70 = 2;
                    /* try { // try from 00b3067c to 00b30683 has its CatchHandler @ 00b35ccc */
  FUN_0121c414(auStack_2008,&local_78);
  local_70 = 5;
  local_78 = "ms-MY";
                    /* try { // try from 00b306a0 to 00b306ab has its CatchHandler @ 00b35cc4 */
  FUN_0121c414(auStack_1ff8,&local_78);
  local_78 = "ms";
  local_70 = 2;
                    /* try { // try from 00b306cc to 00b306d3 has its CatchHandler @ 00b35cc0 */
  FUN_0121c414(auStack_1fe8,&local_78);
  local_70 = 5;
  local_78 = "ta-LK";
                    /* try { // try from 00b306f0 to 00b306fb has its CatchHandler @ 00b35cb8 */
  FUN_0121c414(auStack_1fd8,&local_78);
  local_78 = "ta";
  local_70 = 2;
                    /* try { // try from 00b3071c to 00b30723 has its CatchHandler @ 00b35cb4 */
  FUN_0121c414(auStack_1fc8,&local_78);
  local_78 = "en-TO";
  local_70 = 5;
                    /* try { // try from 00b30738 to 00b30743 has its CatchHandler @ 00b35cac */
  FUN_0121c414(auStack_1fb8,&local_78);
  local_70 = 5;
  local_78 = "en-PG";
                    /* try { // try from 00b30760 to 00b30767 has its CatchHandler @ 00b35ca8 */
  FUN_0121c414(auStack_1fa8,&local_78);
  local_78 = "en-PG";
  local_70 = 5;
                    /* try { // try from 00b3077c to 00b30787 has its CatchHandler @ 00b35ca0 */
  FUN_0121c414(auStack_1f98,&local_78);
  local_70 = 5;
  local_78 = "en-ER";
                    /* try { // try from 00b307a4 to 00b307ab has its CatchHandler @ 00b35c9c */
  FUN_0121c414(auStack_1f88,&local_78);
  local_70 = 5;
  local_78 = "fr-CF";
                    /* try { // try from 00b307c8 to 00b307d3 has its CatchHandler @ 00b35c94 */
  FUN_0121c414(auStack_1f78,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b307e8 to 00b307ef has its CatchHandler @ 00b35c90 */
  FUN_0121c414(auStack_1f68,&local_78);
  local_78 = "pt-TL";
  local_70 = 5;
                    /* try { // try from 00b30804 to 00b3080f has its CatchHandler @ 00b35c88 */
  FUN_0121c414(auStack_1f58,&local_78);
  local_70 = 5;
  local_78 = "pt-GW";
                    /* try { // try from 00b3082c to 00b30833 has its CatchHandler @ 00b35c84 */
  FUN_0121c414(auStack_1f48,&local_78);
  local_70 = 5;
  local_78 = "tg-TJ";
                    /* try { // try from 00b30850 to 00b3085b has its CatchHandler @ 00b35c7c */
  FUN_0121c414(auStack_1f38,&local_78);
  local_78 = "tg";
  local_70 = 2;
                    /* try { // try from 00b3087c to 00b30883 has its CatchHandler @ 00b35c78 */
  FUN_0121c414(auStack_1f28,&local_78);
  local_78 = "en-ER";
  local_70 = 5;
                    /* try { // try from 00b30898 to 00b308a3 has its CatchHandler @ 00b35c70 */
  FUN_0121c414(auStack_1f18,&local_78);
  local_70 = 5;
  local_78 = "en-DM";
                    /* try { // try from 00b308c0 to 00b308c7 has its CatchHandler @ 00b35c6c */
  FUN_0121c414(auStack_1f08,&local_78);
  local_70 = 5;
  local_78 = "qu-PE";
                    /* try { // try from 00b308e4 to 00b308ef has its CatchHandler @ 00b35c64 */
  FUN_0121c414(auStack_1ef8,&local_78);
  local_78 = "qu";
  local_70 = 2;
                    /* try { // try from 00b30910 to 00b30917 has its CatchHandler @ 00b35c60 */
  FUN_0121c414(auStack_1ee8,&local_78);
  local_70 = 5;
  local_78 = "sr-BA";
                    /* try { // try from 00b30934 to 00b3093f has its CatchHandler @ 00b35c58 */
  FUN_0121c414(auStack_1ed8,&local_78);
  local_70 = 5;
  local_78 = "sr-CS";
                    /* try { // try from 00b3095c to 00b30963 has its CatchHandler @ 00b35c54 */
  FUN_0121c414(auStack_1ec8,&local_78);
  local_78 = "es-PY";
  local_70 = 5;
                    /* try { // try from 00b30978 to 00b30983 has its CatchHandler @ 00b35c4c */
  FUN_0121c414(auStack_1eb8,&local_78);
  local_70 = 5;
  local_78 = "es-EC";
                    /* try { // try from 00b309a0 to 00b309a7 has its CatchHandler @ 00b35c48 */
  FUN_0121c414(auStack_1ea8,&local_78);
  local_78 = "es-EC";
  local_70 = 5;
                    /* try { // try from 00b309bc to 00b309c7 has its CatchHandler @ 00b35c40 */
  FUN_0121c414(auStack_1e98,&local_78);
  local_70 = 5;
  local_78 = "es-BZ";
                    /* try { // try from 00b309ec to 00b309f3 has its CatchHandler @ 00b35c3c */
  FUN_0121c414(auStack_1e88,&local_78);
  local_70 = 6;
  local_78 = "kok-IN";
                    /* try { // try from 00b30a10 to 00b30a1b has its CatchHandler @ 00b35c34 */
  FUN_0121c414(auStack_1e78,&local_78);
  local_78 = "kok";
  local_70 = 3;
                    /* try { // try from 00b30a3c to 00b30a43 has its CatchHandler @ 00b35c30 */
  FUN_0121c414(auStack_1e68,&local_78);
  local_70 = 5;
  local_78 = "lg-UG";
                    /* try { // try from 00b30a60 to 00b30a6b has its CatchHandler @ 00b35c28 */
  FUN_0121c414(auStack_1e58,&local_78);
  local_78 = "lg";
  local_70 = 2;
                    /* try { // try from 00b30a8c to 00b30a93 has its CatchHandler @ 00b35c24 */
  FUN_0121c414(auStack_1e48,&local_78);
  local_70 = 5;
  local_78 = "zu-ZA";
                    /* try { // try from 00b30ab0 to 00b30abb has its CatchHandler @ 00b35c1c */
  FUN_0121c414(auStack_1e38,&local_78);
  local_78 = "zu";
  local_70 = 2;
                    /* try { // try from 00b30adc to 00b30ae3 has its CatchHandler @ 00b35c18 */
  FUN_0121c414(auStack_1e28,&local_78);
  local_70 = 5;
  local_78 = "fr-TG";
                    /* try { // try from 00b30b00 to 00b30b0b has its CatchHandler @ 00b35c10 */
  FUN_0121c414(auStack_1e18,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b30b20 to 00b30b27 has its CatchHandler @ 00b35c0c */
  FUN_0121c414(auStack_1e08,&local_78);
  local_70 = 10;
  local_78 = "sr-Latn-XK";
                    /* try { // try from 00b30b44 to 00b30b4f has its CatchHandler @ 00b35c04 */
  FUN_0121c414(auStack_1df8,&local_78);
  local_70 = 10;
  local_78 = "sr-Cyrl-ME";
                    /* try { // try from 00b30b6c to 00b30b73 has its CatchHandler @ 00b35c00 */
  FUN_0121c414(auStack_1de8,&local_78);
  local_70 = 5;
  local_78 = "en-PH";
                    /* try { // try from 00b30b90 to 00b30b9b has its CatchHandler @ 00b35bf8 */
  FUN_0121c414(auStack_1dd8,&local_78);
  local_78 = "en-US-POSIX";
  local_70 = 0xb;
                    /* try { // try from 00b30bc4 to 00b30bcb has its CatchHandler @ 00b35bf4 */
  FUN_0121c414(auStack_1dc8,&local_78);
  local_70 = 5;
  local_78 = "ig-NG";
                    /* try { // try from 00b30be8 to 00b30bf3 has its CatchHandler @ 00b35bec */
  FUN_0121c414(auStack_1db8,&local_78);
  local_78 = "ig";
  local_70 = 2;
                    /* try { // try from 00b30c14 to 00b30c1b has its CatchHandler @ 00b35be8 */
  FUN_0121c414(auStack_1da8,&local_78);
  local_70 = 5;
  local_78 = "fr-GN";
                    /* try { // try from 00b30c38 to 00b30c43 has its CatchHandler @ 00b35be0 */
  FUN_0121c414(auStack_1d98,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b30c58 to 00b30c5f has its CatchHandler @ 00b35bdc */
  FUN_0121c414(auStack_1d88,&local_78);
  local_70 = 7;
  local_78 = "prg-001";
                    /* try { // try from 00b30c7c to 00b30c87 has its CatchHandler @ 00b35bd4 */
  FUN_0121c414(auStack_1d78,&local_78);
  local_78 = "prg";
  local_70 = 3;
                    /* try { // try from 00b30ca8 to 00b30caf has its CatchHandler @ 00b35bd0 */
  FUN_0121c414(auStack_1d68,&local_78);
  local_70 = 6;
  local_78 = "cgg-UG";
                    /* try { // try from 00b30ccc to 00b30cd7 has its CatchHandler @ 00b35bc8 */
  FUN_0121c414(auStack_1d58,&local_78);
  local_78 = "cgg";
  local_70 = 3;
                    /* try { // try from 00b30cf8 to 00b30cff has its CatchHandler @ 00b35bc4 */
  FUN_0121c414(auStack_1d48,&local_78);
  local_70 = 10;
  local_78 = "zh-Hans-MO";
                    /* try { // try from 00b30d1c to 00b30d27 has its CatchHandler @ 00b35bbc */
  FUN_0121c414(auStack_1d38,&local_78);
  local_78 = "zh-Hans";
  local_70 = 7;
                    /* try { // try from 00b30d48 to 00b30d4f has its CatchHandler @ 00b35bb8 */
  FUN_0121c414(auStack_1d28,&local_78);
  local_70 = 6;
  local_78 = "ksh-DE";
                    /* try { // try from 00b30d6c to 00b30d77 has its CatchHandler @ 00b35bb0 */
  FUN_0121c414(auStack_1d18,&local_78);
  local_78 = "ksh";
  local_70 = 3;
                    /* try { // try from 00b30d98 to 00b30d9f has its CatchHandler @ 00b35bac */
  FUN_0121c414(auStack_1d08,&local_78);
  local_70 = 5;
  local_78 = "ru-RU";
                    /* try { // try from 00b30dbc to 00b30dc7 has its CatchHandler @ 00b35ba4 */
  FUN_0121c414(auStack_1cf8,&local_78);
  local_78 = "ru";
  local_70 = 2;
                    /* try { // try from 00b30de8 to 00b30def has its CatchHandler @ 00b35ba0 */
  FUN_0121c414(auStack_1ce8,&local_78);
  local_70 = 5;
  local_78 = "se-FI";
                    /* try { // try from 00b30e0c to 00b30e17 has its CatchHandler @ 00b35b98 */
  FUN_0121c414(auStack_1cd8,&local_78);
  local_78 = "se-NO";
  local_70 = 5;
                    /* try { // try from 00b30e2c to 00b30e33 has its CatchHandler @ 00b35b94 */
  FUN_0121c414(auStack_1cc8,&local_78);
  local_78 = "en-DM";
  local_70 = 5;
                    /* try { // try from 00b30e48 to 00b30e53 has its CatchHandler @ 00b35b8c */
  FUN_0121c414(auStack_1cb8,&local_78);
  local_70 = 5;
  local_78 = "en-CK";
                    /* try { // try from 00b30e70 to 00b30e77 has its CatchHandler @ 00b35b88 */
  FUN_0121c414(auStack_1ca8,&local_78);
  local_78 = "en-CK";
  local_70 = 5;
                    /* try { // try from 00b30e8c to 00b30e97 has its CatchHandler @ 00b35b80 */
  FUN_0121c414(auStack_1c98,&local_78);
  local_70 = 5;
  local_78 = "en-BI";
                    /* try { // try from 00b30eb4 to 00b30ebb has its CatchHandler @ 00b35b7c */
  FUN_0121c414(auStack_1c88,&local_78);
  local_70 = 5;
  local_78 = "ar-MA";
                    /* try { // try from 00b30ed8 to 00b30ee3 has its CatchHandler @ 00b35b74 */
  FUN_0121c414(auStack_1c78,&local_78);
  local_70 = 5;
  local_78 = "ar-TN";
                    /* try { // try from 00b30f00 to 00b30f07 has its CatchHandler @ 00b35b70 */
  FUN_0121c414(auStack_1c68,&local_78);
  local_78 = "en-BI";
  local_70 = 5;
                    /* try { // try from 00b30f1c to 00b30f27 has its CatchHandler @ 00b35b68 */
  FUN_0121c414(auStack_1c58,&local_78);
  local_70 = 5;
  local_78 = "en-AG";
                    /* try { // try from 00b30f44 to 00b30f4b has its CatchHandler @ 00b35b64 */
  FUN_0121c414(auStack_1c48,&local_78);
  local_70 = 5;
  local_78 = "ga-IE";
                    /* try { // try from 00b30f68 to 00b30f73 has its CatchHandler @ 00b35b5c */
  FUN_0121c414(auStack_1c38,&local_78);
  local_78 = "ga";
  local_70 = 2;
                    /* try { // try from 00b30f94 to 00b30f9b has its CatchHandler @ 00b35b58 */
  FUN_0121c414(auStack_1c28,&local_78);
  local_78 = "en-AG";
  local_70 = 5;
                    /* try { // try from 00b30fb0 to 00b30fbb has its CatchHandler @ 00b35b50 */
  FUN_0121c414(auStack_1c18,&local_78);
  local_70 = 5;
  local_78 = "en-WS";
                    /* try { // try from 00b30fd8 to 00b30fdf has its CatchHandler @ 00b35b4c */
  FUN_0121c414(auStack_1c08,&local_78);
  local_70 = 5;
  local_78 = "fr-TD";
                    /* try { // try from 00b30ffc to 00b31007 has its CatchHandler @ 00b35b44 */
  FUN_0121c414(auStack_1bf8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b3101c to 00b31023 has its CatchHandler @ 00b35b40 */
  FUN_0121c414(auStack_1be8,&local_78);
  local_78 = "en-WS";
  local_70 = 5;
                    /* try { // try from 00b31038 to 00b31043 has its CatchHandler @ 00b35b38 */
  FUN_0121c414(auStack_1bd8,&local_78);
  local_70 = 5;
  local_78 = "en-NA";
                    /* try { // try from 00b31060 to 00b31067 has its CatchHandler @ 00b35b34 */
  FUN_0121c414(auStack_1bc8,&local_78);
  local_70 = 5;
  local_78 = "fr-LU";
                    /* try { // try from 00b31084 to 00b3108f has its CatchHandler @ 00b35b2c */
  FUN_0121c414(auStack_1bb8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b310a4 to 00b310ab has its CatchHandler @ 00b35b28 */
  FUN_0121c414(auStack_1ba8,&local_78);
  local_70 = 6;
  local_78 = "ebu-KE";
                    /* try { // try from 00b310c8 to 00b310d3 has its CatchHandler @ 00b35b20 */
  FUN_0121c414(auStack_1b98,&local_78);
  local_78 = "ebu";
  local_70 = 3;
                    /* try { // try from 00b310f4 to 00b310fb has its CatchHandler @ 00b35b1c */
  FUN_0121c414(auStack_1b88,&local_78);
  local_70 = 6;
  local_78 = "bem-ZM";
                    /* try { // try from 00b31118 to 00b31123 has its CatchHandler @ 00b35b14 */
  FUN_0121c414(auStack_1b78,&local_78);
  local_78 = "bem";
  local_70 = 3;
                    /* try { // try from 00b31144 to 00b3114b has its CatchHandler @ 00b35b10 */
  FUN_0121c414(auStack_1b68,&local_78);
  local_70 = 6;
  local_78 = "ewo-CM";
                    /* try { // try from 00b31168 to 00b31173 has its CatchHandler @ 00b35b08 */
  FUN_0121c414(auStack_1b58,&local_78);
  local_78 = "ewo";
  local_70 = 3;
                    /* try { // try from 00b31194 to 00b3119b has its CatchHandler @ 00b35b04 */
  FUN_0121c414(auStack_1b48,&local_78);
  local_70 = 5;
  local_78 = "fr-CD";
                    /* try { // try from 00b311b8 to 00b311c3 has its CatchHandler @ 00b35afc */
  FUN_0121c414(auStack_1b38,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b311d8 to 00b311df has its CatchHandler @ 00b35af8 */
  FUN_0121c414(auStack_1b28,&local_78);
  local_70 = 5;
  local_78 = "rn-BI";
                    /* try { // try from 00b311fc to 00b31207 has its CatchHandler @ 00b35af0 */
  FUN_0121c414(auStack_1b18,&local_78);
  local_78 = "rn";
  local_70 = 2;
                    /* try { // try from 00b31228 to 00b3122f has its CatchHandler @ 00b35aec */
  FUN_0121c414(auStack_1b08,&local_78);
  local_78 = "en-NA";
  local_70 = 5;
                    /* try { // try from 00b31244 to 00b3124f has its CatchHandler @ 00b35ae4 */
  FUN_0121c414(auStack_1af8,&local_78);
  local_70 = 5;
  local_78 = "en-SL";
                    /* try { // try from 00b3126c to 00b31273 has its CatchHandler @ 00b35ae0 */
  FUN_0121c414(auStack_1ae8,&local_78);
  local_70 = 5;
  local_78 = "ar-ER";
                    /* try { // try from 00b31290 to 00b3129b has its CatchHandler @ 00b35ad8 */
  FUN_0121c414(auStack_1ad8,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b312b0 to 00b312b7 has its CatchHandler @ 00b35ad4 */
  FUN_0121c414(auStack_1ac8,&local_78);
  local_70 = 5;
  local_78 = "sn-ZW";
                    /* try { // try from 00b312d4 to 00b312df has its CatchHandler @ 00b35acc */
  FUN_0121c414(auStack_1ab8,&local_78);
  local_78 = "sn";
  local_70 = 2;
                    /* try { // try from 00b31300 to 00b31307 has its CatchHandler @ 00b35ac8 */
  FUN_0121c414(auStack_1aa8,&local_78);
  local_70 = 5;
  local_78 = "he-IL";
                    /* try { // try from 00b31324 to 00b3132f has its CatchHandler @ 00b35ac0 */
  FUN_0121c414(auStack_1a98,&local_78);
  local_78 = "he";
  local_70 = 2;
                    /* try { // try from 00b31350 to 00b31357 has its CatchHandler @ 00b35abc */
  FUN_0121c414(auStack_1a88,&local_78);
  local_70 = 5;
  local_78 = "es-EA";
                    /* try { // try from 00b31374 to 00b3137f has its CatchHandler @ 00b35ab4 */
  FUN_0121c414(auStack_1a78,&local_78);
  local_70 = 5;
  local_78 = "es-ES";
                    /* try { // try from 00b3139c to 00b313a3 has its CatchHandler @ 00b35ab0 */
  FUN_0121c414(auStack_1a68,&local_78);
  local_70 = 0x1d;
  local_78 = "th-TH-u-nu-thai-x-lvariant-TH";
                    /* try { // try from 00b313c0 to 00b313cb has its CatchHandler @ 00b35aa8 */
  FUN_0121c414(auStack_1a58,&local_78);
  local_78 = "th-TH";
  local_70 = 5;
                    /* try { // try from 00b313ec to 00b313f3 has its CatchHandler @ 00b35aa4 */
  FUN_0121c414(auStack_1a48,&local_78);
  local_70 = 5;
  local_78 = "fr-SC";
                    /* try { // try from 00b3140c to 00b31417 has its CatchHandler @ 00b35a9c */
  FUN_0121c414(auStack_1a38,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b31430 to 00b31437 has its CatchHandler @ 00b35a98 */
  FUN_0121c414(auStack_1a28,&local_78);
  local_70 = 5;
  local_78 = "ca-IT";
                    /* try { // try from 00b31450 to 00b3145b has its CatchHandler @ 00b35a90 */
  FUN_0121c414(auStack_1a18,&local_78);
  local_78 = "ca-ES";
  local_70 = 5;
                    /* try { // try from 00b31474 to 00b3147b has its CatchHandler @ 00b35a8c */
  FUN_0121c414(auStack_1a08,&local_78);
  local_70 = 6;
  local_78 = "lag-TZ";
                    /* try { // try from 00b31498 to 00b314a3 has its CatchHandler @ 00b35a84 */
  FUN_0121c414(auStack_19f8,&local_78);
  local_78 = "lag";
  local_70 = 3;
                    /* try { // try from 00b314c4 to 00b314cb has its CatchHandler @ 00b35a80 */
  FUN_0121c414(auStack_19e8,&local_78);
  local_78 = "en-SL";
  local_70 = 5;
                    /* try { // try from 00b314e0 to 00b314eb has its CatchHandler @ 00b35a78 */
  FUN_0121c414(auStack_19d8,&local_78);
  local_70 = 5;
  local_78 = "en-SH";
                    /* try { // try from 00b31508 to 00b3150f has its CatchHandler @ 00b35a74 */
  FUN_0121c414(auStack_19c8,&local_78);
  local_70 = 6;
  local_78 = "teo-KE";
                    /* try { // try from 00b3152c to 00b31537 has its CatchHandler @ 00b35a6c */
  FUN_0121c414(auStack_19b8,&local_78);
  local_78 = "teo";
  local_70 = 3;
                    /* try { // try from 00b31558 to 00b3155f has its CatchHandler @ 00b35a68 */
  FUN_0121c414(auStack_19a8,&local_78);
  local_70 = 5;
  local_78 = "no-NO";
                    /* try { // try from 00b3157c to 00b31587 has its CatchHandler @ 00b35a60 */
  FUN_0121c414(auStack_1998,&local_78);
  local_78 = "no";
  local_70 = 2;
                    /* try { // try from 00b315a8 to 00b315af has its CatchHandler @ 00b35a5c */
  FUN_0121c414(auStack_1988,&local_78);
  local_70 = 5;
  local_78 = "ca-AD";
                    /* try { // try from 00b315cc to 00b315d7 has its CatchHandler @ 00b35a54 */
  FUN_0121c414(auStack_1978,&local_78);
  local_78 = "ca-ES";
  local_70 = 5;
                    /* try { // try from 00b315ec to 00b315f3 has its CatchHandler @ 00b35a50 */
  FUN_0121c414(auStack_1968,&local_78);
  local_78 = "en-SH";
  local_70 = 5;
                    /* try { // try from 00b31608 to 00b31613 has its CatchHandler @ 00b35a48 */
  FUN_0121c414(auStack_1958,&local_78);
  local_70 = 5;
  local_78 = "en-KY";
                    /* try { // try from 00b31630 to 00b31637 has its CatchHandler @ 00b35a44 */
  FUN_0121c414(auStack_1948,&local_78);
  local_70 = 10;
  local_78 = "zh-Hant-MO";
                    /* try { // try from 00b31654 to 00b3165f has its CatchHandler @ 00b35a3c */
  FUN_0121c414(auStack_1938,&local_78);
  local_78 = "zh-TW";
  local_70 = 5;
                    /* try { // try from 00b31688 to 00b3168f has its CatchHandler @ 00b35a38 */
  FUN_0121c414(auStack_1928,&local_78);
  local_70 = 5;
  local_78 = "qu-BO";
                    /* try { // try from 00b316a8 to 00b316b3 has its CatchHandler @ 00b35a30 */
  FUN_0121c414(auStack_1918,&local_78);
  local_78 = "qu";
  local_70 = 2;
                    /* try { // try from 00b316d4 to 00b316db has its CatchHandler @ 00b35a2c */
  FUN_0121c414(auStack_1908,&local_78);
  local_70 = 6;
  local_78 = "haw-US";
                    /* try { // try from 00b316f8 to 00b31703 has its CatchHandler @ 00b35a24 */
  FUN_0121c414(auStack_18f8,&local_78);
  local_78 = "haw";
  local_70 = 3;
                    /* try { // try from 00b31724 to 00b3172b has its CatchHandler @ 00b35a20 */
  FUN_0121c414(auStack_18e8,&local_78);
  local_70 = 5;
  local_78 = "fr-CA";
                    /* try { // try from 00b31748 to 00b31753 has its CatchHandler @ 00b35a18 */
  FUN_0121c414(auStack_18d8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b31768 to 00b3176f has its CatchHandler @ 00b35a14 */
  FUN_0121c414(auStack_18c8,&local_78);
  local_70 = 5;
  local_78 = "de-LU";
                    /* try { // try from 00b3178c to 00b31797 has its CatchHandler @ 00b35a0c */
  FUN_0121c414(auStack_18b8,&local_78);
  local_78 = "de";
  local_70 = 2;
                    /* try { // try from 00b317b8 to 00b317bf has its CatchHandler @ 00b35a08 */
  FUN_0121c414(auStack_18a8,&local_78);
  local_70 = 5;
  local_78 = "sq-XK";
                    /* try { // try from 00b317dc to 00b317e7 has its CatchHandler @ 00b35a00 */
  FUN_0121c414(auStack_1898,&local_78);
  local_70 = 5;
  local_78 = "sq-AL";
                    /* try { // try from 00b31804 to 00b3180b has its CatchHandler @ 00b359fc */
  FUN_0121c414(auStack_1888,&local_78);
  local_78 = "en-KY";
  local_70 = 5;
                    /* try { // try from 00b31820 to 00b3182b has its CatchHandler @ 00b359f4 */
  FUN_0121c414(auStack_1878,&local_78);
  local_70 = 5;
  local_78 = "en-DK";
                    /* try { // try from 00b31848 to 00b3184f has its CatchHandler @ 00b359f0 */
  FUN_0121c414(auStack_1868,&local_78);
  local_70 = 5;
  local_78 = "it-CH";
                    /* try { // try from 00b3186c to 00b31877 has its CatchHandler @ 00b359e8 */
  FUN_0121c414(auStack_1858,&local_78);
  local_70 = 5;
  local_78 = "it-IT";
                    /* try { // try from 00b31894 to 00b3189b has its CatchHandler @ 00b359e4 */
  FUN_0121c414(auStack_1848,&local_78);
  local_70 = 5;
  local_78 = "de-DE";
                    /* try { // try from 00b318b8 to 00b318c3 has its CatchHandler @ 00b359dc */
  FUN_0121c414(auStack_1838,&local_78);
  local_78 = "de";
  local_70 = 2;
                    /* try { // try from 00b318e4 to 00b318eb has its CatchHandler @ 00b359d8 */
  FUN_0121c414(auStack_1828,&local_78);
  local_70 = 5;
  local_78 = "si-LK";
                    /* try { // try from 00b31908 to 00b31913 has its CatchHandler @ 00b359d0 */
  FUN_0121c414(auStack_1818,&local_78);
  local_78 = "si";
  local_70 = 2;
                    /* try { // try from 00b31934 to 00b3193b has its CatchHandler @ 00b359cc */
  FUN_0121c414(auStack_1808,&local_78);
  local_70 = 6;
  local_78 = "luo-KE";
                    /* try { // try from 00b31958 to 00b31963 has its CatchHandler @ 00b359c4 */
  FUN_0121c414(auStack_17f8,&local_78);
  local_78 = "luo";
  local_70 = 3;
                    /* try { // try from 00b31984 to 00b3198b has its CatchHandler @ 00b359c0 */
  FUN_0121c414(auStack_17e8,&local_78);
  local_78 = "en-DK";
  local_70 = 5;
                    /* try { // try from 00b319a0 to 00b319ab has its CatchHandler @ 00b359b8 */
  FUN_0121c414(auStack_17d8,&local_78);
  local_70 = 5;
  local_78 = "en-ZW";
                    /* try { // try from 00b319c8 to 00b319cf has its CatchHandler @ 00b359b4 */
  FUN_0121c414(auStack_17c8,&local_78);
  local_70 = 5;
  local_78 = "so-DJ";
                    /* try { // try from 00b319ec to 00b319f7 has its CatchHandler @ 00b359ac */
  FUN_0121c414(auStack_17b8,&local_78);
  local_78 = "so";
  local_70 = 2;
                    /* try { // try from 00b31a18 to 00b31a1f has its CatchHandler @ 00b359a8 */
  FUN_0121c414(auStack_17a8,&local_78);
  local_70 = 5;
  local_78 = "it-IT";
                    /* try { // try from 00b31a3c to 00b31a47 has its CatchHandler @ 00b359a0 */
  FUN_0121c414(auStack_1798,&local_78);
  local_78 = "it";
  local_70 = 2;
                    /* try { // try from 00b31a68 to 00b31a6f has its CatchHandler @ 00b3599c */
  FUN_0121c414(auStack_1788,&local_78);
  local_70 = 5;
  local_78 = "lt-LT";
                    /* try { // try from 00b31a8c to 00b31a97 has its CatchHandler @ 00b35994 */
  FUN_0121c414(auStack_1778,&local_78);
  local_78 = "lt";
  local_70 = 2;
                    /* try { // try from 00b31ab8 to 00b31abf has its CatchHandler @ 00b35990 */
  FUN_0121c414(auStack_1768,&local_78);
  local_78 = "en-ZW";
  local_70 = 5;
                    /* try { // try from 00b31ad4 to 00b31adf has its CatchHandler @ 00b35988 */
  FUN_0121c414(auStack_1758,&local_78);
  local_70 = 5;
  local_78 = "en-TK";
                    /* try { // try from 00b31afc to 00b31b03 has its CatchHandler @ 00b35984 */
  FUN_0121c414(auStack_1748,&local_78);
  local_70 = 5;
  local_78 = "ar-SO";
                    /* try { // try from 00b31b20 to 00b31b2b has its CatchHandler @ 00b3597c */
  FUN_0121c414(auStack_1738,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b31b40 to 00b31b47 has its CatchHandler @ 00b35978 */
  FUN_0121c414(auStack_1728,&local_78);
  local_70 = 6;
  local_78 = "eo-001";
                    /* try { // try from 00b31b64 to 00b31b6f has its CatchHandler @ 00b35970 */
  FUN_0121c414(auStack_1718,&local_78);
  local_78 = "eo";
  local_70 = 2;
                    /* try { // try from 00b31b90 to 00b31b97 has its CatchHandler @ 00b3596c */
  FUN_0121c414(auStack_1708,&local_78);
  local_70 = 5;
  local_78 = "en-UM";
                    /* try { // try from 00b31bb4 to 00b31bbf has its CatchHandler @ 00b35964 */
  FUN_0121c414(auStack_16f8,&local_78);
  local_78 = "en-US-POSIX";
  local_70 = 0xb;
                    /* try { // try from 00b31be0 to 00b31be7 has its CatchHandler @ 00b35960 */
  FUN_0121c414(auStack_16e8,&local_78);
  local_78 = "nn-NO";
  local_70 = 5;
                    /* try { // try from 00b31bfc to 00b31c07 has its CatchHandler @ 00b35958 */
  FUN_0121c414(auStack_16d8,&local_78);
  local_78 = "nn-NO";
  local_70 = 5;
                    /* try { // try from 00b31c1c to 00b31c23 has its CatchHandler @ 00b35954 */
  FUN_0121c414(auStack_16c8,&local_78);
  local_70 = 5;
  local_78 = "fr-MU";
                    /* try { // try from 00b31c40 to 00b31c4b has its CatchHandler @ 00b3594c */
  FUN_0121c414(auStack_16b8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b31c60 to 00b31c67 has its CatchHandler @ 00b35948 */
  FUN_0121c414(auStack_16a8,&local_78);
  local_70 = 5;
  local_78 = "se-SE";
                    /* try { // try from 00b31c84 to 00b31c8f has its CatchHandler @ 00b35940 */
  FUN_0121c414(auStack_1698,&local_78);
  local_78 = "se-NO";
  local_70 = 5;
                    /* try { // try from 00b31ca4 to 00b31cab has its CatchHandler @ 00b3593c */
  FUN_0121c414(auStack_1688,&local_78);
  local_78 = "en-TK";
  local_70 = 5;
                    /* try { // try from 00b31cc0 to 00b31ccb has its CatchHandler @ 00b35934 */
  FUN_0121c414(auStack_1678,&local_78);
  local_70 = 5;
  local_78 = "en-SI";
                    /* try { // try from 00b31ce8 to 00b31cef has its CatchHandler @ 00b35930 */
  FUN_0121c414(auStack_1668,&local_78);
  local_78 = "en-SI";
  local_70 = 5;
                    /* try { // try from 00b31d04 to 00b31d0f has its CatchHandler @ 00b35928 */
  FUN_0121c414(auStack_1658,&local_78);
  local_70 = 5;
  local_78 = "en-FM";
                    /* try { // try from 00b31d2c to 00b31d33 has its CatchHandler @ 00b35924 */
  FUN_0121c414(auStack_1648,&local_78);
  local_70 = 6;
  local_78 = "mua-CM";
                    /* try { // try from 00b31d50 to 00b31d5b has its CatchHandler @ 00b3591c */
  FUN_0121c414(auStack_1638,&local_78);
  local_78 = "mua";
  local_70 = 3;
                    /* try { // try from 00b31d7c to 00b31d83 has its CatchHandler @ 00b35918 */
  FUN_0121c414(auStack_1628,&local_78);
  local_70 = 7;
  local_78 = "uz-Arab";
                    /* try { // try from 00b31da0 to 00b31dab has its CatchHandler @ 00b35910 */
  FUN_0121c414(auStack_1618,&local_78);
  local_78 = "uz-Arab-AF";
  local_70 = 10;
                    /* try { // try from 00b31dcc to 00b31dd3 has its CatchHandler @ 00b3590c */
  FUN_0121c414(auStack_1608,&local_78);
  local_70 = 0xb;
  local_78 = "vai-Vaii-LR";
                    /* try { // try from 00b31df0 to 00b31dfb has its CatchHandler @ 00b35904 */
  FUN_0121c414(auStack_15f8,&local_78);
  local_78 = "vai";
  local_70 = 3;
                    /* try { // try from 00b31e1c to 00b31e23 has its CatchHandler @ 00b35900 */
  FUN_0121c414(auStack_15e8,&local_78);
  local_70 = 6;
  local_78 = "saq-KE";
                    /* try { // try from 00b31e40 to 00b31e4b has its CatchHandler @ 00b358f8 */
  FUN_0121c414(auStack_15d8,&local_78);
  local_78 = "saq";
  local_70 = 3;
                    /* try { // try from 00b31e6c to 00b31e73 has its CatchHandler @ 00b358f4 */
  FUN_0121c414(auStack_15c8,&local_78);
  local_70 = 5;
  local_78 = "pt-GW";
                    /* try { // try from 00b31e90 to 00b31e9b has its CatchHandler @ 00b358ec */
  FUN_0121c414(auStack_15b8,&local_78);
  local_70 = 5;
  local_78 = "pt-CV";
                    /* try { // try from 00b31eb8 to 00b31ebf has its CatchHandler @ 00b358e8 */
  FUN_0121c414(auStack_15a8,&local_78);
  local_70 = 5;
  local_78 = "lo-LA";
                    /* try { // try from 00b31edc to 00b31ee7 has its CatchHandler @ 00b358e0 */
  FUN_0121c414(auStack_1598,&local_78);
  local_78 = "lo";
  local_70 = 2;
                    /* try { // try from 00b31f08 to 00b31f0f has its CatchHandler @ 00b358dc */
  FUN_0121c414(auStack_1588,&local_78);
  local_70 = 5;
  local_78 = "ar-LB";
                    /* try { // try from 00b31f2c to 00b31f37 has its CatchHandler @ 00b358d4 */
  FUN_0121c414(auStack_1578,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b31f4c to 00b31f53 has its CatchHandler @ 00b358d0 */
  FUN_0121c414(auStack_1568,&local_78);
  local_70 = 5;
  local_78 = "af-ZA";
                    /* try { // try from 00b31f70 to 00b31f7b has its CatchHandler @ 00b358c8 */
  FUN_0121c414(auStack_1558,&local_78);
  local_78 = "af";
  local_70 = 2;
                    /* try { // try from 00b31f9c to 00b31fa3 has its CatchHandler @ 00b358c4 */
  FUN_0121c414(auStack_1548,&local_78);
  local_70 = 5;
  local_78 = "ms-SG";
                    /* try { // try from 00b31fc0 to 00b31fcb has its CatchHandler @ 00b358bc */
  FUN_0121c414(auStack_1538,&local_78);
  local_70 = 5;
  local_78 = "ms-MY";
                    /* try { // try from 00b31fe8 to 00b31fef has its CatchHandler @ 00b358b8 */
  FUN_0121c414(auStack_1528,&local_78);
  local_70 = 5;
  local_78 = "ee-TG";
                    /* try { // try from 00b3200c to 00b32017 has its CatchHandler @ 00b358b0 */
  FUN_0121c414(auStack_1518,&local_78);
  local_70 = 2;
  local_78 = "ee";
                    /* try { // try from 00b32038 to 00b3203f has its CatchHandler @ 00b358ac */
  FUN_0121c414(auStack_1508,&local_78);
  local_70 = 5;
  local_78 = "ln-AO";
                    /* try { // try from 00b3205c to 00b32067 has its CatchHandler @ 00b358a4 */
  FUN_0121c414(auStack_14f8,&local_78);
  local_70 = 5;
  local_78 = "ln-CD";
                    /* try { // try from 00b32084 to 00b3208b has its CatchHandler @ 00b358a0 */
  FUN_0121c414(auStack_14e8,&local_78);
  local_70 = 5;
  local_78 = "be-BY";
                    /* try { // try from 00b320a8 to 00b320b3 has its CatchHandler @ 00b35898 */
  FUN_0121c414(auStack_14d8,&local_78);
  local_78 = "be";
  local_70 = 2;
                    /* try { // try from 00b320d4 to 00b320db has its CatchHandler @ 00b35894 */
  FUN_0121c414(auStack_14c8,&local_78);
  local_78 = "ff-GN";
  local_70 = 5;
                    /* try { // try from 00b320f4 to 00b320ff has its CatchHandler @ 00b3588c */
  FUN_0121c414(auStack_14b8,&local_78);
  local_70 = 5;
  local_78 = "ff-SN";
                    /* try { // try from 00b3211c to 00b32123 has its CatchHandler @ 00b35888 */
  FUN_0121c414(auStack_14a8,&local_78);
  local_70 = 8;
  local_78 = "yue-Hant";
                    /* try { // try from 00b32140 to 00b3214b has its CatchHandler @ 00b35880 */
  FUN_0121c414(auStack_1498,&local_78);
  local_78 = "yue-Hant-HK";
  local_70 = 0xb;
                    /* try { // try from 00b3216c to 00b32173 has its CatchHandler @ 00b3587c */
  FUN_0121c414(auStack_1488,&local_78);
  local_70 = 5;
  local_78 = "id-ID";
                    /* try { // try from 00b32190 to 00b3219b has its CatchHandler @ 00b35874 */
  FUN_0121c414(auStack_1478,&local_78);
  local_78 = "id";
  local_70 = 2;
                    /* try { // try from 00b321bc to 00b321c3 has its CatchHandler @ 00b35870 */
  FUN_0121c414(auStack_1468,&local_78);
  local_78 = "es-BZ";
  local_70 = 5;
                    /* try { // try from 00b321d8 to 00b321e3 has its CatchHandler @ 00b35868 */
  FUN_0121c414(auStack_1458,&local_78);
  local_70 = 5;
  local_78 = "es-PR";
                    /* try { // try from 00b32200 to 00b32207 has its CatchHandler @ 00b35864 */
  FUN_0121c414(auStack_1448,&local_78);
  local_70 = 5;
  local_78 = "ar-AE";
                    /* try { // try from 00b32224 to 00b3222f has its CatchHandler @ 00b3585c */
  FUN_0121c414(auStack_1438,&local_78);
  local_70 = 5;
  local_78 = "ar-EG";
                    /* try { // try from 00b3224c to 00b32253 has its CatchHandler @ 00b35858 */
  FUN_0121c414(auStack_1428,&local_78);
  local_70 = 5;
  local_78 = "hr-HR";
                    /* try { // try from 00b32270 to 00b3227b has its CatchHandler @ 00b35850 */
  FUN_0121c414(auStack_1418,&local_78);
  local_78 = "hr";
  local_70 = 2;
                    /* try { // try from 00b3229c to 00b322a3 has its CatchHandler @ 00b3584c */
  FUN_0121c414(auStack_1408,&local_78);
  local_70 = 6;
  local_78 = "rof-TZ";
                    /* try { // try from 00b322c0 to 00b322cb has its CatchHandler @ 00b35844 */
  FUN_0121c414(auStack_13f8,&local_78);
  local_78 = "rof";
  local_70 = 3;
                    /* try { // try from 00b322ec to 00b322f3 has its CatchHandler @ 00b35840 */
  FUN_0121c414(auStack_13e8,&local_78);
  local_78 = "pt-CV";
  local_70 = 5;
                    /* try { // try from 00b32308 to 00b32313 has its CatchHandler @ 00b35838 */
  FUN_0121c414(auStack_13d8,&local_78);
  local_70 = 5;
  local_78 = "pt-ST";
                    /* try { // try from 00b32330 to 00b32337 has its CatchHandler @ 00b35834 */
  FUN_0121c414(auStack_13c8,&local_78);
  local_70 = 5;
  local_78 = "ks-IN";
                    /* try { // try from 00b32354 to 00b3235f has its CatchHandler @ 00b3582c */
  FUN_0121c414(auStack_13b8,&local_78);
  local_78 = "ks";
  local_70 = 2;
                    /* try { // try from 00b32380 to 00b32387 has its CatchHandler @ 00b35828 */
  FUN_0121c414(auStack_13a8,&local_78);
  local_70 = 5;
  local_78 = "my-MM";
                    /* try { // try from 00b323a4 to 00b323af has its CatchHandler @ 00b35820 */
  FUN_0121c414(auStack_1398,&local_78);
  local_78 = "my";
  local_70 = 2;
                    /* try { // try from 00b323d0 to 00b323d7 has its CatchHandler @ 00b3581c */
  FUN_0121c414(auStack_1388,&local_78);
  local_70 = 5;
  local_78 = "ur-PK";
                    /* try { // try from 00b323f4 to 00b323ff has its CatchHandler @ 00b35814 */
  FUN_0121c414(auStack_1378,&local_78);
  local_78 = "ur";
  local_70 = 2;
                    /* try { // try from 00b32420 to 00b32427 has its CatchHandler @ 00b35810 */
  FUN_0121c414(auStack_1368,&local_78);
  local_70 = 5;
  local_78 = "mn-MN";
                    /* try { // try from 00b32444 to 00b3244f has its CatchHandler @ 00b35808 */
  FUN_0121c414(auStack_1358,&local_78);
  local_78 = "mn";
  local_70 = 2;
                    /* try { // try from 00b32470 to 00b32477 has its CatchHandler @ 00b35804 */
  FUN_0121c414(auStack_1348,&local_78);
  local_78 = "en-FM";
  local_70 = 5;
                    /* try { // try from 00b3248c to 00b32497 has its CatchHandler @ 00b357fc */
  FUN_0121c414(auStack_1338,&local_78);
  local_70 = 5;
  local_78 = "en-BE";
                    /* try { // try from 00b324b4 to 00b324bb has its CatchHandler @ 00b357f8 */
  FUN_0121c414(auStack_1328,&local_78);
  local_70 = 5;
  local_78 = "da-DK";
                    /* try { // try from 00b324d8 to 00b324e3 has its CatchHandler @ 00b357f0 */
  FUN_0121c414(auStack_1318,&local_78);
  local_78 = "da";
  local_70 = 2;
                    /* try { // try from 00b32504 to 00b3250b has its CatchHandler @ 00b357ec */
  FUN_0121c414(auStack_1308,&local_78);
  local_78 = "es-PR";
  local_70 = 5;
                    /* try { // try from 00b32520 to 00b3252b has its CatchHandler @ 00b357e4 */
  FUN_0121c414(auStack_12f8,&local_78);
  local_70 = 5;
  local_78 = "es-AR";
                    /* try { // try from 00b32548 to 00b3254f has its CatchHandler @ 00b357e0 */
  FUN_0121c414(auStack_12e8,&local_78);
  local_78 = "en-BE";
  local_70 = 5;
                    /* try { // try from 00b32564 to 00b3256f has its CatchHandler @ 00b357d8 */
  FUN_0121c414(auStack_12d8,&local_78);
  local_70 = 5;
  local_78 = "en-SG";
                    /* try { // try from 00b3258c to 00b32593 has its CatchHandler @ 00b357d4 */
  FUN_0121c414(auStack_12c8,&local_78);
  local_70 = 6;
  local_78 = "wae-CH";
                    /* try { // try from 00b325b0 to 00b325bb has its CatchHandler @ 00b357cc */
  FUN_0121c414(auStack_12b8,&local_78);
  local_78 = "wae";
  local_70 = 3;
                    /* try { // try from 00b325dc to 00b325e3 has its CatchHandler @ 00b357c8 */
  FUN_0121c414(auStack_12a8,&local_78);
  local_70 = 5;
  local_78 = "fr-WF";
                    /* try { // try from 00b32600 to 00b3260b has its CatchHandler @ 00b357c0 */
  FUN_0121c414(auStack_1298,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b32620 to 00b32627 has its CatchHandler @ 00b357bc */
  FUN_0121c414(auStack_1288,&local_78);
  local_70 = 5;
  local_78 = "ru-BY";
                    /* try { // try from 00b32644 to 00b3264f has its CatchHandler @ 00b357b4 */
  FUN_0121c414(auStack_1278,&local_78);
  local_78 = "ru";
  local_70 = 2;
                    /* try { // try from 00b32670 to 00b32677 has its CatchHandler @ 00b357b0 */
  FUN_0121c414(auStack_1268,&local_78);
  local_70 = 6;
  local_78 = "mzn-IR";
                    /* try { // try from 00b32694 to 00b3269f has its CatchHandler @ 00b357a8 */
  FUN_0121c414(auStack_1258,&local_78);
  local_78 = "mzn";
  local_70 = 3;
                    /* try { // try from 00b326c0 to 00b326c7 has its CatchHandler @ 00b357a4 */
  FUN_0121c414(auStack_1248,&local_78);
  local_70 = 5;
  local_78 = "fo-DK";
                    /* try { // try from 00b326e4 to 00b326ef has its CatchHandler @ 00b3579c */
  FUN_0121c414(auStack_1238,&local_78);
  local_70 = 5;
  local_78 = "fo-FO";
                    /* try { // try from 00b3270c to 00b32713 has its CatchHandler @ 00b35798 */
  FUN_0121c414(auStack_1228,&local_78);
  local_78 = "en-SG";
  local_70 = 5;
                    /* try { // try from 00b32728 to 00b32733 has its CatchHandler @ 00b35790 */
  FUN_0121c414(auStack_1218,&local_78);
  local_70 = 5;
  local_78 = "en-CH";
                    /* try { // try from 00b32750 to 00b32757 has its CatchHandler @ 00b3578c */
  FUN_0121c414(auStack_1208,&local_78);
  local_70 = 5;
  local_78 = "ee-GH";
                    /* try { // try from 00b32774 to 00b3277f has its CatchHandler @ 00b35784 */
  FUN_0121c414(auStack_11f8,&local_78);
  local_78 = "ee";
  local_70 = 2;
                    /* try { // try from 00b32798 to 00b3279f has its CatchHandler @ 00b35780 */
  FUN_0121c414(auStack_11e8,&local_78);
  local_70 = 5;
  local_78 = "ar-BH";
                    /* try { // try from 00b327bc to 00b327c7 has its CatchHandler @ 00b35778 */
  FUN_0121c414(auStack_11d8,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b327ec to 00b327f3 has its CatchHandler @ 00b35774 */
  FUN_0121c414(auStack_11c8,&local_78);
  local_70 = 6;
  local_78 = "kln-KE";
                    /* try { // try from 00b32810 to 00b3281b has its CatchHandler @ 00b3576c */
  FUN_0121c414(auStack_11b8,&local_78);
  local_78 = "kln";
  local_70 = 3;
                    /* try { // try from 00b3283c to 00b32843 has its CatchHandler @ 00b35768 */
  FUN_0121c414(auStack_11a8,&local_78);
  local_78 = "en-CH";
  local_70 = 5;
                    /* try { // try from 00b32858 to 00b32863 has its CatchHandler @ 00b35760 */
  FUN_0121c414(auStack_1198,&local_78);
  local_70 = 5;
  local_78 = "en-SD";
                    /* try { // try from 00b32880 to 00b32887 has its CatchHandler @ 00b3575c */
  FUN_0121c414(auStack_1188,&local_78);
  local_70 = 5;
  local_78 = "hi-IN";
                    /* try { // try from 00b328a4 to 00b328af has its CatchHandler @ 00b35754 */
  FUN_0121c414(auStack_1178,&local_78);
  local_78 = "hi";
  local_70 = 2;
                    /* try { // try from 00b328d0 to 00b328d7 has its CatchHandler @ 00b35750 */
  FUN_0121c414(auStack_1168,&local_78);
  local_78 = "fo-FO";
  local_70 = 5;
                    /* try { // try from 00b328ec to 00b328f7 has its CatchHandler @ 00b35748 */
  FUN_0121c414(auStack_1158,&local_78);
  local_78 = "fo";
  local_70 = 2;
                    /* try { // try from 00b32918 to 00b3291f has its CatchHandler @ 00b35744 */
  FUN_0121c414(auStack_1148,&local_78);
  local_70 = 5;
  local_78 = "yo-BJ";
                    /* try { // try from 00b3293c to 00b32947 has its CatchHandler @ 00b3573c */
  FUN_0121c414(auStack_1138,&local_78);
  local_78 = "yo-NG";
  local_70 = 5;
                    /* try { // try from 00b3295c to 00b32963 has its CatchHandler @ 00b35738 */
  FUN_0121c414(auStack_1128,&local_78);
  local_70 = 6;
  local_78 = "ast-ES";
                    /* try { // try from 00b32980 to 00b3298b has its CatchHandler @ 00b35730 */
  FUN_0121c414(auStack_1118,&local_78);
  local_78 = "ast";
  local_70 = 3;
                    /* try { // try from 00b329ac to 00b329b3 has its CatchHandler @ 00b3572c */
  FUN_0121c414(auStack_1108,&local_78);
  local_70 = 5;
  local_78 = "fr-KM";
                    /* try { // try from 00b329d0 to 00b329db has its CatchHandler @ 00b35724 */
  FUN_0121c414(auStack_10f8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b329f0 to 00b329f7 has its CatchHandler @ 00b35720 */
  FUN_0121c414(auStack_10e8,&local_78);
  local_70 = 6;
  local_78 = "bez-TZ";
                    /* try { // try from 00b32a14 to 00b32a1f has its CatchHandler @ 00b35718 */
  FUN_0121c414(auStack_10d8,&local_78);
  local_78 = "bez";
  local_70 = 3;
                    /* try { // try from 00b32a40 to 00b32a47 has its CatchHandler @ 00b35714 */
  FUN_0121c414(auStack_10c8,&local_78);
  local_70 = 5;
  local_78 = "fr-MQ";
                    /* try { // try from 00b32a64 to 00b32a6f has its CatchHandler @ 00b3570c */
  FUN_0121c414(auStack_10b8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b32a84 to 00b32a8b has its CatchHandler @ 00b35708 */
  FUN_0121c414(auStack_10a8,&local_78);
  local_78 = "en-SD";
  local_70 = 5;
                    /* try { // try from 00b32aa0 to 00b32aab has its CatchHandler @ 00b35700 */
  FUN_0121c414(auStack_1098,&local_78);
  local_70 = 5;
  local_78 = "en-MY";
                    /* try { // try from 00b32ad0 to 00b32ad7 has its CatchHandler @ 00b356fc */
  FUN_0121c414(auStack_1088,&local_78);
  local_78 = "es-AR";
  local_70 = 5;
                    /* try { // try from 00b32aec to 00b32af7 has its CatchHandler @ 00b356f4 */
  FUN_0121c414(auStack_1078,&local_78);
  local_70 = 5;
  local_78 = "es-SV";
                    /* try { // try from 00b32b14 to 00b32b1b has its CatchHandler @ 00b356f0 */
  FUN_0121c414(auStack_1068,&local_78);
  local_78 = "en-MY";
  local_70 = 5;
                    /* try { // try from 00b32b30 to 00b32b3b has its CatchHandler @ 00b356e8 */
  FUN_0121c414(auStack_1058,&local_78);
  local_70 = 5;
  local_78 = "en-FK";
                    /* try { // try from 00b32b58 to 00b32b5f has its CatchHandler @ 00b356e4 */
  FUN_0121c414(auStack_1048,&local_78);
  local_78 = "ja-JP-u-ca-japanese-x-lvariant-JP";
  local_70 = 0x21;
                    /* try { // try from 00b32b74 to 00b32b7f has its CatchHandler @ 00b356dc */
  FUN_0121c414(auStack_1038,&local_78);
  local_78 = "ja";
  local_70 = 2;
                    /* try { // try from 00b32ba0 to 00b32ba7 has its CatchHandler @ 00b356d8 */
  FUN_0121c414(auStack_1028,&local_78);
  local_78 = "es-SV";
  local_70 = 5;
                    /* try { // try from 00b32bbc to 00b32bc7 has its CatchHandler @ 00b356d0 */
  FUN_0121c414(auStack_1018,&local_78);
  local_70 = 5;
  local_78 = "es-BR";
                    /* try { // try from 00b32be4 to 00b32beb has its CatchHandler @ 00b356cc */
  FUN_0121c414(auStack_1008,&local_78);
  local_70 = 5;
  local_78 = "pt-BR";
                    /* try { // try from 00b32c08 to 00b32c13 has its CatchHandler @ 00b356c4 */
  FUN_0121c414(auStack_ff8,&local_78);
  local_70 = 2;
  local_78 = "pt";
                    /* try { // try from 00b32c34 to 00b32c3b has its CatchHandler @ 00b356c0 */
  FUN_0121c414(auStack_fe8,&local_78);
  local_70 = 5;
  local_78 = "ml-IN";
                    /* try { // try from 00b32c58 to 00b32c63 has its CatchHandler @ 00b356b8 */
  FUN_0121c414(auStack_fd8,&local_78);
  local_78 = "ml";
  local_70 = 2;
                    /* try { // try from 00b32c84 to 00b32c8b has its CatchHandler @ 00b356b4 */
  FUN_0121c414(auStack_fc8,&local_78);
  local_70 = 6;
  local_78 = "sbp-TZ";
                    /* try { // try from 00b32ca8 to 00b32cb3 has its CatchHandler @ 00b356ac */
  FUN_0121c414(auStack_fb8,&local_78);
  local_78 = "sbp";
  local_70 = 3;
                    /* try { // try from 00b32cd4 to 00b32cdb has its CatchHandler @ 00b356a8 */
  FUN_0121c414(auStack_fa8,&local_78);
  local_78 = "en-FK";
  local_70 = 5;
                    /* try { // try from 00b32cf0 to 00b32cfb has its CatchHandler @ 00b356a0 */
  FUN_0121c414(auStack_f98,&local_78);
  local_70 = 5;
  local_78 = "en-GM";
                    /* try { // try from 00b32d18 to 00b32d1f has its CatchHandler @ 00b3569c */
  FUN_0121c414(auStack_f88,&local_78);
  local_70 = 7;
  local_78 = "uz-Cyrl";
                    /* try { // try from 00b32d3c to 00b32d47 has its CatchHandler @ 00b35694 */
  FUN_0121c414(auStack_f78,&local_78);
  local_78 = "ru";
  local_70 = 2;
                    /* try { // try from 00b32d68 to 00b32d6f has its CatchHandler @ 00b35690 */
  FUN_0121c414(auStack_f68,&local_78);
  local_70 = 5;
  local_78 = "is-IS";
                    /* try { // try from 00b32d8c to 00b32d97 has its CatchHandler @ 00b35688 */
  FUN_0121c414(auStack_f58,&local_78);
  local_78 = "is";
  local_70 = 2;
                    /* try { // try from 00b32db8 to 00b32dbf has its CatchHandler @ 00b35684 */
  FUN_0121c414(auStack_f48,&local_78);
  local_70 = 0xb;
  local_78 = "yue-Hant-HK";
                    /* try { // try from 00b32ddc to 00b32de7 has its CatchHandler @ 00b3567c */
  FUN_0121c414(auStack_f38,&local_78);
  local_78 = "yue";
  local_70 = 3;
                    /* try { // try from 00b32e08 to 00b32e0f has its CatchHandler @ 00b35678 */
  FUN_0121c414(auStack_f28,&local_78);
  local_70 = 5;
  local_78 = "hy-AM";
                    /* try { // try from 00b32e2c to 00b32e37 has its CatchHandler @ 00b35670 */
  FUN_0121c414(auStack_f18,&local_78);
  local_78 = "hy";
  local_70 = 2;
                    /* try { // try from 00b32e58 to 00b32e5f has its CatchHandler @ 00b3566c */
  FUN_0121c414(auStack_f08,&local_78);
  local_78 = "en-GM";
  local_70 = 5;
                    /* try { // try from 00b32e74 to 00b32e7f has its CatchHandler @ 00b35664 */
  FUN_0121c414(auStack_ef8,&local_78);
  local_70 = 5;
  local_78 = "en-DG";
                    /* try { // try from 00b32e9c to 00b32ea3 has its CatchHandler @ 00b35660 */
  FUN_0121c414(auStack_ee8,&local_78);
  local_78 = "en-DG";
  local_70 = 5;
                    /* try { // try from 00b32eb8 to 00b32ec3 has its CatchHandler @ 00b35658 */
  FUN_0121c414(auStack_ed8,&local_78);
  local_70 = 5;
  local_78 = "en-SE";
                    /* try { // try from 00b32ee0 to 00b32ee7 has its CatchHandler @ 00b35654 */
  FUN_0121c414(auStack_ec8,&local_78);
  local_70 = 5;
  local_78 = "ne-NP";
                    /* try { // try from 00b32f04 to 00b32f0f has its CatchHandler @ 00b3564c */
  FUN_0121c414(auStack_eb8,&local_78);
  local_78 = "ne";
  local_70 = 2;
                    /* try { // try from 00b32f30 to 00b32f37 has its CatchHandler @ 00b35648 */
  FUN_0121c414(auStack_ea8,&local_78);
  local_78 = "pt-ST";
  local_70 = 5;
                    /* try { // try from 00b32f4c to 00b32f57 has its CatchHandler @ 00b35640 */
  FUN_0121c414(auStack_e98,&local_78);
  local_70 = 5;
  local_78 = "pt-AO";
                    /* try { // try from 00b32f74 to 00b32f7b has its CatchHandler @ 00b3563c */
  FUN_0121c414(auStack_e88,&local_78);
  local_70 = 5;
  local_78 = "ak-GH";
                    /* try { // try from 00b32f98 to 00b32fa3 has its CatchHandler @ 00b35634 */
  FUN_0121c414(auStack_e78,&local_78);
  local_78 = "ak";
  local_70 = 2;
                    /* try { // try from 00b32fcc to 00b32fd3 has its CatchHandler @ 00b35630 */
  FUN_0121c414(auStack_e68,&local_78);
  local_78 = "uz-Arab-AF";
  local_70 = 10;
                    /* try { // try from 00b32fe8 to 00b32ff3 has its CatchHandler @ 00b35628 */
  FUN_0121c414(auStack_e58,&local_78);
  local_78 = "uz";
  local_70 = 2;
                    /* try { // try from 00b33014 to 00b3301b has its CatchHandler @ 00b35624 */
  FUN_0121c414(auStack_e48,&local_78);
  local_70 = 6;
  local_78 = "fur-IT";
                    /* try { // try from 00b33038 to 00b33043 has its CatchHandler @ 00b3561c */
  FUN_0121c414(auStack_e38,&local_78);
  local_78 = "fur";
  local_70 = 3;
                    /* try { // try from 00b33064 to 00b3306b has its CatchHandler @ 00b35618 */
  FUN_0121c414(auStack_e28,&local_78);
  local_70 = 5;
  local_78 = "ta-IN";
                    /* try { // try from 00b33088 to 00b33093 has its CatchHandler @ 00b35610 */
  FUN_0121c414(auStack_e18,&local_78);
  local_78 = "ta";
  local_70 = 2;
                    /* try { // try from 00b330b4 to 00b330bb has its CatchHandler @ 00b3560c */
  FUN_0121c414(auStack_e08,&local_78);
  local_78 = "en-SE";
  local_70 = 5;
                    /* try { // try from 00b330d0 to 00b330db has its CatchHandler @ 00b35604 */
  FUN_0121c414(auStack_df8,&local_78);
  local_70 = 5;
  local_78 = "en-SB";
                    /* try { // try from 00b330f8 to 00b330ff has its CatchHandler @ 00b35600 */
  FUN_0121c414(auStack_de8,&local_78);
  local_70 = 5;
  local_78 = "fr-GF";
                    /* try { // try from 00b3311c to 00b33127 has its CatchHandler @ 00b355f8 */
  FUN_0121c414(auStack_dd8,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b3313c to 00b33143 has its CatchHandler @ 00b355f4 */
  FUN_0121c414(auStack_dc8,&local_78);
  local_70 = 10;
  local_78 = "zh-Hans-CN";
                    /* try { // try from 00b33160 to 00b3316b has its CatchHandler @ 00b355ec */
  FUN_0121c414(auStack_db8,&local_78);
  local_78 = "zh";
  local_70 = 2;
                    /* try { // try from 00b3318c to 00b33193 has its CatchHandler @ 00b355e8 */
  FUN_0121c414(auStack_da8,&local_78);
  local_70 = 6;
  local_78 = "es-419";
                    /* try { // try from 00b331b0 to 00b331bb has its CatchHandler @ 00b355e0 */
  FUN_0121c414(auStack_d98,&local_78);
  local_78 = "es-CO";
  local_70 = 5;
                    /* try { // try from 00b331dc to 00b331e3 has its CatchHandler @ 00b355dc */
  FUN_0121c414(auStack_d88,&local_78);
  local_78 = "pt-AO";
  local_70 = 5;
                    /* try { // try from 00b331f4 to 00b331ff has its CatchHandler @ 00b355d4 */
  FUN_0121c414(auStack_d78,&local_78);
  local_78 = "pt";
  local_70 = 2;
                    /* try { // try from 00b33218 to 00b3321f has its CatchHandler @ 00b355d0 */
  FUN_0121c414(auStack_d68,&local_78);
  local_70 = 6;
  local_78 = "en-001";
                    /* try { // try from 00b3323c to 00b33247 has its CatchHandler @ 00b355c8 */
  FUN_0121c414(auStack_d58,&local_78);
  local_78 = "en-US-POSIX";
  local_70 = 0xb;
                    /* try { // try from 00b33268 to 00b3326f has its CatchHandler @ 00b355c4 */
  FUN_0121c414(auStack_d48,&local_78);
  local_70 = 6;
  local_78 = "guz-KE";
                    /* try { // try from 00b3328c to 00b33297 has its CatchHandler @ 00b355bc */
  FUN_0121c414(auStack_d38,&local_78);
  local_78 = "guz";
  local_70 = 3;
                    /* try { // try from 00b332b8 to 00b332bf has its CatchHandler @ 00b355b8 */
  FUN_0121c414(auStack_d28,&local_78);
  local_70 = 6;
  local_78 = "gsw-LI";
                    /* try { // try from 00b332dc to 00b332e7 has its CatchHandler @ 00b355b0 */
  FUN_0121c414(auStack_d18,&local_78);
  local_70 = 6;
  local_78 = "gsw-CH";
                    /* try { // try from 00b33304 to 00b3330b has its CatchHandler @ 00b355ac */
  FUN_0121c414(auStack_d08,&local_78);
  local_70 = 6;
  local_78 = "ccp-BD";
                    /* try { // try from 00b33328 to 00b33333 has its CatchHandler @ 00b355a4 */
  FUN_0121c414(auStack_cf8,&local_78);
  local_78 = "ccp";
  local_70 = 3;
                    /* try { // try from 00b33354 to 00b3335b has its CatchHandler @ 00b355a0 */
  FUN_0121c414(auStack_ce8,&local_78);
  local_70 = 5;
  local_78 = "es-IC";
                    /* try { // try from 00b33378 to 00b33383 has its CatchHandler @ 00b35598 */
  FUN_0121c414(auStack_cd8,&local_78);
  local_70 = 5;
  local_78 = "es-ES";
                    /* try { // try from 00b333a0 to 00b333a7 has its CatchHandler @ 00b35594 */
  FUN_0121c414(auStack_cc8,&local_78);
  local_70 = 5;
  local_78 = "ru-KG";
                    /* try { // try from 00b333c4 to 00b333cf has its CatchHandler @ 00b3558c */
  FUN_0121c414(auStack_cb8,&local_78);
  local_78 = "ru";
  local_70 = 2;
                    /* try { // try from 00b333f0 to 00b333f7 has its CatchHandler @ 00b35588 */
  FUN_0121c414(auStack_ca8,&local_78);
  local_70 = 5;
  local_78 = "fr-MR";
                    /* try { // try from 00b33414 to 00b3341f has its CatchHandler @ 00b35580 */
  FUN_0121c414(auStack_c98,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b33434 to 00b3343b has its CatchHandler @ 00b3557c */
  FUN_0121c414(auStack_c88,&local_78);
  local_70 = 5;
  local_78 = "ar-TN";
                    /* try { // try from 00b33458 to 00b33463 has its CatchHandler @ 00b35574 */
  FUN_0121c414(auStack_c78,&local_78);
  local_70 = 5;
  local_78 = "ar-LY";
                    /* try { // try from 00b33480 to 00b33487 has its CatchHandler @ 00b35570 */
  FUN_0121c414(auStack_c68,&local_78);
  local_70 = 10;
  local_78 = "zh-Hant-TW";
                    /* try { // try from 00b334a4 to 00b334af has its CatchHandler @ 00b35568 */
  FUN_0121c414(auStack_c58,&local_78);
  local_78 = "zh";
  local_70 = 2;
                    /* try { // try from 00b334d0 to 00b334d7 has its CatchHandler @ 00b35564 */
  FUN_0121c414(auStack_c48,&local_78);
  local_70 = 5;
  local_78 = "bm-ML";
                    /* try { // try from 00b334f4 to 00b334ff has its CatchHandler @ 00b3555c */
  FUN_0121c414(auStack_c38,&local_78);
  local_78 = "bm";
  local_70 = 2;
                    /* try { // try from 00b33520 to 00b33527 has its CatchHandler @ 00b35558 */
  FUN_0121c414(auStack_c28,&local_78);
  local_70 = 5;
  local_78 = "kw-GB";
                    /* try { // try from 00b33544 to 00b3354f has its CatchHandler @ 00b35550 */
  FUN_0121c414(auStack_c18,&local_78);
  local_78 = "kw";
  local_70 = 2;
                    /* try { // try from 00b33570 to 00b33577 has its CatchHandler @ 00b3554c */
  FUN_0121c414(auStack_c08,&local_78);
  local_70 = 5;
  local_78 = "ug-CN";
                    /* try { // try from 00b33594 to 00b3359f has its CatchHandler @ 00b35544 */
  FUN_0121c414(auStack_bf8,&local_78);
  local_78 = "ug";
  local_70 = 2;
                    /* try { // try from 00b335c0 to 00b335c7 has its CatchHandler @ 00b35540 */
  FUN_0121c414(auStack_be8,&local_78);
  local_70 = 5;
  local_78 = "as-IN";
                    /* try { // try from 00b335e4 to 00b335ef has its CatchHandler @ 00b35538 */
  FUN_0121c414(auStack_bd8,&local_78);
  local_78 = "as";
  local_70 = 2;
                    /* try { // try from 00b33610 to 00b33617 has its CatchHandler @ 00b35534 */
  FUN_0121c414(auStack_bc8,&local_78);
  local_78 = "es-BR";
  local_70 = 5;
                    /* try { // try from 00b3362c to 00b33637 has its CatchHandler @ 00b3552c */
  FUN_0121c414(auStack_bb8,&local_78);
  local_70 = 5;
  local_78 = "es-CU";
                    /* try { // try from 00b33654 to 00b3365b has its CatchHandler @ 00b35528 */
  FUN_0121c414(auStack_ba8,&local_78);
  local_70 = 5;
  local_78 = "zh-HK";
                    /* try { // try from 00b33680 to 00b3368b has its CatchHandler @ 00b35520 */
  FUN_0121c414(auStack_b98,&local_78);
  local_78 = "zh-Hant-MO";
  local_70 = 10;
                    /* try { // try from 00b336ac to 00b336b3 has its CatchHandler @ 00b3551c */
  FUN_0121c414(auStack_b88,&local_78);
  local_70 = 6;
  local_78 = "khq-ML";
                    /* try { // try from 00b336d0 to 00b336db has its CatchHandler @ 00b35514 */
  FUN_0121c414(auStack_b78,&local_78);
  local_78 = "khq";
  local_70 = 3;
                    /* try { // try from 00b336fc to 00b33703 has its CatchHandler @ 00b35510 */
  FUN_0121c414(auStack_b68,&local_78);
  local_70 = 5;
  local_78 = "sw-KE";
                    /* try { // try from 00b33720 to 00b3372b has its CatchHandler @ 00b35508 */
  FUN_0121c414(auStack_b58,&local_78);
  local_78 = "sw";
  local_70 = 2;
                    /* try { // try from 00b3374c to 00b33753 has its CatchHandler @ 00b35504 */
  FUN_0121c414(auStack_b48,&local_78);
  local_78 = "en-SB";
  local_70 = 5;
                    /* try { // try from 00b33768 to 00b33773 has its CatchHandler @ 00b354fc */
  FUN_0121c414(auStack_b38,&local_78);
  local_70 = 5;
  local_78 = "en-MW";
                    /* try { // try from 00b33790 to 00b33797 has its CatchHandler @ 00b354f8 */
  FUN_0121c414(auStack_b28,&local_78);
  local_70 = 5;
  local_78 = "th-TH";
                    /* try { // try from 00b337b4 to 00b337bf has its CatchHandler @ 00b354f0 */
  FUN_0121c414(auStack_b18,&local_78);
  local_78 = "th";
  local_70 = 2;
                    /* try { // try from 00b337e8 to 00b337ef has its CatchHandler @ 00b354ec */
  FUN_0121c414(auStack_b08,&local_78);
  local_70 = 5;
  local_78 = "rw-RW";
                    /* try { // try from 00b3380c to 00b33817 has its CatchHandler @ 00b354e4 */
  FUN_0121c414(auStack_af8,&local_78);
  local_78 = "rw";
  local_70 = 2;
                    /* try { // try from 00b33838 to 00b3383f has its CatchHandler @ 00b354e0 */
  FUN_0121c414(auStack_ae8,&local_78);
  local_70 = 6;
  local_78 = "chr-US";
                    /* try { // try from 00b3385c to 00b33867 has its CatchHandler @ 00b354d8 */
  FUN_0121c414(auStack_ad8,&local_78);
  local_78 = "chr";
  local_70 = 3;
                    /* try { // try from 00b33888 to 00b3388f has its CatchHandler @ 00b354d4 */
  FUN_0121c414(auStack_ac8,&local_78);
  local_78 = "shi-Tfng-MA";
  local_70 = 0xb;
                    /* try { // try from 00b338a4 to 00b338af has its CatchHandler @ 00b354cc */
  FUN_0121c414(auStack_ab8,&local_78);
  local_70 = 3;
  local_78 = "shi";
                    /* try { // try from 00b338d0 to 00b338d7 has its CatchHandler @ 00b354c8 */
  FUN_0121c414(auStack_aa8,&local_78);
  local_70 = 5;
  local_78 = "ar-IQ";
                    /* try { // try from 00b338f4 to 00b338ff has its CatchHandler @ 00b354c0 */
  FUN_0121c414(auStack_a98,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b33914 to 00b3391b has its CatchHandler @ 00b354bc */
  FUN_0121c414(auStack_a88,&local_78);
  local_78 = "en-MW";
  local_70 = 5;
                    /* try { // try from 00b33930 to 00b3393b has its CatchHandler @ 00b354b4 */
  FUN_0121c414(auStack_a78,&local_78);
  local_70 = 5;
  local_78 = "en-IO";
                    /* try { // try from 00b33958 to 00b3395f has its CatchHandler @ 00b354b0 */
  FUN_0121c414(auStack_a68,&local_78);
  local_70 = 6;
  local_78 = "naq-NA";
                    /* try { // try from 00b3397c to 00b33987 has its CatchHandler @ 00b354a8 */
  FUN_0121c414(auStack_a58,&local_78);
  local_78 = "naq";
  local_70 = 3;
                    /* try { // try from 00b339a8 to 00b339af has its CatchHandler @ 00b354a4 */
  FUN_0121c414(auStack_a48,&local_78);
  local_78 = "en-IO";
  local_70 = 5;
                    /* try { // try from 00b339c4 to 00b339cf has its CatchHandler @ 00b3549c */
  FUN_0121c414(auStack_a38,&local_78);
  local_70 = 5;
  local_78 = "en-DE";
                    /* try { // try from 00b339ec to 00b339f3 has its CatchHandler @ 00b35498 */
  FUN_0121c414(auStack_a28,&local_78);
  local_78 = "en-DE";
  local_70 = 5;
                    /* try { // try from 00b33a08 to 00b33a13 has its CatchHandler @ 00b35490 */
  FUN_0121c414(auStack_a18,&local_78);
  local_70 = 5;
  local_78 = "en-CC";
                    /* try { // try from 00b33a30 to 00b33a37 has its CatchHandler @ 00b3548c */
  FUN_0121c414(auStack_a08,&local_78);
  local_70 = 7;
  local_78 = "pa-Arab";
                    /* try { // try from 00b33a54 to 00b33a5f has its CatchHandler @ 00b35484 */
  FUN_0121c414(auStack_9f8,&local_78);
  local_78 = "pa";
  local_70 = 2;
                    /* try { // try from 00b33a80 to 00b33a87 has its CatchHandler @ 00b35480 */
  FUN_0121c414(auStack_9e8,&local_78);
  local_70 = 5;
  local_78 = "ar-QA";
                    /* try { // try from 00b33aa4 to 00b33aaf has its CatchHandler @ 00b35478 */
  FUN_0121c414(auStack_9d8,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b33ac4 to 00b33acb has its CatchHandler @ 00b35474 */
  FUN_0121c414(auStack_9c8,&local_78);
  local_78 = "en-CC";
  local_70 = 5;
                    /* try { // try from 00b33ae0 to 00b33aeb has its CatchHandler @ 00b3546c */
  FUN_0121c414(auStack_9b8,&local_78);
  local_70 = 5;
  local_78 = "en-FI";
                    /* try { // try from 00b33b08 to 00b33b0f has its CatchHandler @ 00b35468 */
  FUN_0121c414(auStack_9a8,&local_78);
  local_78 = "en-FI";
  local_70 = 5;
                    /* try { // try from 00b33b24 to 00b33b2f has its CatchHandler @ 00b35460 */
  FUN_0121c414(auStack_998,&local_78);
  local_70 = 5;
  local_78 = "en-SC";
                    /* try { // try from 00b33b4c to 00b33b53 has its CatchHandler @ 00b3545c */
  FUN_0121c414(auStack_988,&local_78);
  local_70 = 5;
  local_78 = "ro-MD";
                    /* try { // try from 00b33b70 to 00b33b7b has its CatchHandler @ 00b35454 */
  FUN_0121c414(auStack_978,&local_78);
  local_70 = 5;
  local_78 = "ro-RO";
                    /* try { // try from 00b33ba0 to 00b33ba7 has its CatchHandler @ 00b35450 */
  FUN_0121c414(auStack_968,&local_78);
  local_70 = 5;
  local_78 = "pt-PT";
                    /* try { // try from 00b33bc4 to 00b33bcf has its CatchHandler @ 00b35448 */
  FUN_0121c414(auStack_958,&local_78);
  local_70 = 5;
  local_78 = "pt-MZ";
                    /* try { // try from 00b33bec to 00b33bf3 has its CatchHandler @ 00b35444 */
  FUN_0121c414(auStack_948,&local_78);
  local_70 = 10;
  local_78 = "az-Cyrl-AZ";
                    /* try { // try from 00b33c10 to 00b33c1b has its CatchHandler @ 00b3543c */
  FUN_0121c414(auStack_938,&local_78);
  local_78 = "ru";
  local_70 = 2;
                    /* try { // try from 00b33c3c to 00b33c43 has its CatchHandler @ 00b35438 */
  FUN_0121c414(auStack_928,&local_78);
  local_70 = 6;
  local_78 = "dav-KE";
                    /* try { // try from 00b33c60 to 00b33c6b has its CatchHandler @ 00b35430 */
  FUN_0121c414(auStack_918,&local_78);
  local_78 = "dav";
  local_70 = 3;
                    /* try { // try from 00b33c8c to 00b33c93 has its CatchHandler @ 00b3542c */
  FUN_0121c414(auStack_908,&local_78);
  local_70 = 6;
  local_78 = "ckb-IQ";
                    /* try { // try from 00b33cb0 to 00b33cbb has its CatchHandler @ 00b35424 */
  FUN_0121c414(auStack_8f8,&local_78);
  local_78 = "ckb";
  local_70 = 3;
                    /* try { // try from 00b33cdc to 00b33ce3 has its CatchHandler @ 00b35420 */
  FUN_0121c414(auStack_8e8,&local_78);
  local_78 = "shi-Latn-MA";
  local_70 = 0xb;
                    /* try { // try from 00b33cf8 to 00b33d03 has its CatchHandler @ 00b35418 */
  FUN_0121c414(auStack_8d8,&local_78);
  local_78 = "shi";
  local_70 = 3;
                    /* try { // try from 00b33d1c to 00b33d23 has its CatchHandler @ 00b35414 */
  FUN_0121c414(auStack_8c8,&local_78);
  local_78 = "es-CU";
  local_70 = 5;
                    /* try { // try from 00b33d38 to 00b33d43 has its CatchHandler @ 00b3540c */
  FUN_0121c414(auStack_8b8,&local_78);
  local_70 = 5;
  local_78 = "es-UY";
                    /* try { // try from 00b33d60 to 00b33d67 has its CatchHandler @ 00b35408 */
  FUN_0121c414(auStack_8a8,&local_78);
  local_78 = "en-SC";
  local_70 = 5;
                    /* try { // try from 00b33d7c to 00b33d87 has its CatchHandler @ 00b35400 */
  FUN_0121c414(auStack_898,&local_78);
  local_70 = 5;
  local_78 = "en-UG";
                    /* try { // try from 00b33da4 to 00b33dab has its CatchHandler @ 00b353fc */
  FUN_0121c414(auStack_888,&local_78);
  local_70 = 5;
  local_78 = "en-VI";
                    /* try { // try from 00b33dc8 to 00b33dd3 has its CatchHandler @ 00b353f4 */
  FUN_0121c414(auStack_878,&local_78);
  local_78 = "en-US-POSIX";
  local_70 = 0xb;
                    /* try { // try from 00b33df4 to 00b33dfb has its CatchHandler @ 00b353f0 */
  FUN_0121c414(auStack_868,&local_78);
  local_78 = "en-UG";
  local_70 = 5;
                    /* try { // try from 00b33e10 to 00b33e1b has its CatchHandler @ 00b353e8 */
  FUN_0121c414(auStack_858,&local_78);
  local_70 = 5;
  local_78 = "en-NZ";
                    /* try { // try from 00b33e38 to 00b33e3f has its CatchHandler @ 00b353e4 */
  FUN_0121c414(auStack_848,&local_78);
  local_70 = 5;
  local_78 = "eu-ES";
                    /* try { // try from 00b33e5c to 00b33e67 has its CatchHandler @ 00b353dc */
  FUN_0121c414(auStack_838,&local_78);
  local_78 = "eu";
  local_70 = 2;
                    /* try { // try from 00b33e88 to 00b33e8f has its CatchHandler @ 00b353d8 */
  FUN_0121c414(auStack_828,&local_78);
  local_78 = "en-NZ";
  local_70 = 5;
                    /* try { // try from 00b33ea4 to 00b33eaf has its CatchHandler @ 00b353d0 */
  FUN_0121c414(auStack_818,&local_78);
  local_70 = 5;
  local_78 = "en-FJ";
                    /* try { // try from 00b33ecc to 00b33ed3 has its CatchHandler @ 00b353cc */
  FUN_0121c414(auStack_808,&local_78);
  local_78 = "es-UY";
  local_70 = 5;
                    /* try { // try from 00b33ee8 to 00b33ef3 has its CatchHandler @ 00b353c4 */
  FUN_0121c414(auStack_7f8,&local_78);
  local_70 = 5;
  local_78 = "es-CR";
                    /* try { // try from 00b33f10 to 00b33f17 has its CatchHandler @ 00b353c0 */
  FUN_0121c414(auStack_7e8,&local_78);
  local_70 = 6;
  local_78 = "mas-KE";
                    /* try { // try from 00b33f34 to 00b33f3f has its CatchHandler @ 00b353b8 */
  FUN_0121c414(auStack_7d8,&local_78);
  local_70 = 3;
  local_78 = "mas";
                    /* try { // try from 00b33f68 to 00b33f6f has its CatchHandler @ 00b353b4 */
  FUN_0121c414(auStack_7c8,&local_78);
  local_70 = 5;
  local_78 = "ru-UA";
                    /* try { // try from 00b33f8c to 00b33f97 has its CatchHandler @ 00b353ac */
  FUN_0121c414(auStack_7b8,&local_78);
  local_78 = "ru";
  local_70 = 2;
                    /* try { // try from 00b33fb8 to 00b33fbf has its CatchHandler @ 00b353a8 */
  FUN_0121c414(auStack_7a8,&local_78);
  local_70 = 5;
  local_78 = "sg-CF";
                    /* try { // try from 00b33fdc to 00b33fe7 has its CatchHandler @ 00b353a0 */
  FUN_0121c414(auStack_798,&local_78);
  local_78 = "sg";
  local_70 = 2;
                    /* try { // try from 00b34008 to 00b3400f has its CatchHandler @ 00b3539c */
  FUN_0121c414(auStack_788,&local_78);
  local_70 = 7;
  local_78 = "uz-Latn";
                    /* try { // try from 00b3402c to 00b34037 has its CatchHandler @ 00b35394 */
  FUN_0121c414(auStack_778,&local_78);
  local_78 = "uz";
  local_70 = 2;
                    /* try { // try from 00b34058 to 00b3405f has its CatchHandler @ 00b35390 */
  FUN_0121c414(auStack_768,&local_78);
  local_70 = 5;
  local_78 = "el-GR";
                    /* try { // try from 00b3407c to 00b34087 has its CatchHandler @ 00b35388 */
  FUN_0121c414(auStack_758,&local_78);
  local_78 = "el";
  local_70 = 2;
                    /* try { // try from 00b340a0 to 00b340a7 has its CatchHandler @ 00b35384 */
  FUN_0121c414(auStack_748,&local_78);
  local_70 = 6;
  local_78 = "yav-CM";
                    /* try { // try from 00b340c4 to 00b340cf has its CatchHandler @ 00b3537c */
  FUN_0121c414(auStack_738,&local_78);
  local_78 = "yav";
  local_70 = 3;
                    /* try { // try from 00b340f0 to 00b340f7 has its CatchHandler @ 00b35378 */
  FUN_0121c414(auStack_728,&local_78);
  local_70 = 5;
  local_78 = "da-GL";
                    /* try { // try from 00b34114 to 00b3411f has its CatchHandler @ 00b35370 */
  FUN_0121c414(auStack_718,&local_78);
  local_70 = 5;
  local_78 = "da-DK";
                    /* try { // try from 00b3413c to 00b34143 has its CatchHandler @ 00b3536c */
  FUN_0121c414(auStack_708,&local_78);
  local_78 = "en-FJ";
  local_70 = 5;
                    /* try { // try from 00b34158 to 00b34163 has its CatchHandler @ 00b35364 */
  FUN_0121c414(auStack_6f8,&local_78);
  local_70 = 5;
  local_78 = "en-BB";
                    /* try { // try from 00b34180 to 00b34187 has its CatchHandler @ 00b35360 */
  FUN_0121c414(auStack_6e8,&local_78);
  local_70 = 5;
  local_78 = "de-LI";
                    /* try { // try from 00b341a4 to 00b341af has its CatchHandler @ 00b35358 */
  FUN_0121c414(auStack_6d8,&local_78);
  local_78 = "de";
  local_70 = 2;
                    /* try { // try from 00b341d0 to 00b341d7 has its CatchHandler @ 00b35354 */
  FUN_0121c414(auStack_6c8,&local_78);
  local_78 = "en-BB";
  local_70 = 5;
                    /* try { // try from 00b341ec to 00b341f7 has its CatchHandler @ 00b3534c */
  FUN_0121c414(auStack_6b8,&local_78);
  local_70 = 5;
  local_78 = "en-MU";
                    /* try { // try from 00b34214 to 00b3421b has its CatchHandler @ 00b35348 */
  FUN_0121c414(auStack_6a8,&local_78);
  local_70 = 5;
  local_78 = "km-KH";
                    /* try { // try from 00b34238 to 00b34243 has its CatchHandler @ 00b35340 */
  FUN_0121c414(auStack_698,&local_78);
  local_78 = "km";
  local_70 = 2;
                    /* try { // try from 00b34264 to 00b3426b has its CatchHandler @ 00b3533c */
  FUN_0121c414(auStack_688,&local_78);
  local_70 = 6;
  local_78 = "smn-FI";
                    /* try { // try from 00b34288 to 00b34293 has its CatchHandler @ 00b35334 */
  FUN_0121c414(auStack_678,&local_78);
  local_78 = "smn";
  local_70 = 3;
                    /* try { // try from 00b342b4 to 00b342bb has its CatchHandler @ 00b35330 */
  FUN_0121c414(auStack_668,&local_78);
  local_70 = 5;
  local_78 = "hr-BA";
                    /* try { // try from 00b342d8 to 00b342e3 has its CatchHandler @ 00b35328 */
  FUN_0121c414(auStack_658,&local_78);
  local_78 = "bs-Latn-BA";
  local_70 = 10;
                    /* try { // try from 00b34304 to 00b3430b has its CatchHandler @ 00b35324 */
  FUN_0121c414(auStack_648,&local_78);
  local_70 = 5;
  local_78 = "de-AT";
                    /* try { // try from 00b34328 to 00b34333 has its CatchHandler @ 00b3531c */
  FUN_0121c414(auStack_638,&local_78);
  local_78 = "de";
  local_70 = 2;
                    /* try { // try from 00b34354 to 00b3435b has its CatchHandler @ 00b35318 */
  FUN_0121c414(auStack_628,&local_78);
  local_70 = 6;
  local_78 = "ckb-IR";
                    /* try { // try from 00b34378 to 00b34383 has its CatchHandler @ 00b35310 */
  FUN_0121c414(auStack_618,&local_78);
  local_78 = "ckb-IQ";
  local_70 = 6;
                    /* try { // try from 00b34398 to 00b3439f has its CatchHandler @ 00b3530c */
  FUN_0121c414(auStack_608,&local_78);
  local_70 = 0xe;
  local_78 = "ca-ES-VALENCIA";
                    /* try { // try from 00b343bc to 00b343c7 has its CatchHandler @ 00b35304 */
  FUN_0121c414(auStack_5f8,&local_78);
  local_78 = "ca";
  local_70 = 2;
                    /* try { // try from 00b343f0 to 00b343f7 has its CatchHandler @ 00b35300 */
  FUN_0121c414(auStack_5e8,&local_78);
  local_70 = 5;
  local_78 = "lu-CD";
                    /* try { // try from 00b34414 to 00b3441f has its CatchHandler @ 00b352f8 */
  FUN_0121c414(auStack_5d8,&local_78);
  local_78 = "lu";
  local_70 = 2;
                    /* try { // try from 00b34440 to 00b34447 has its CatchHandler @ 00b352f4 */
  FUN_0121c414(auStack_5c8,&local_78);
  local_70 = 6;
  local_78 = "ar-001";
                    /* try { // try from 00b34464 to 00b3446f has its CatchHandler @ 00b352ec */
  FUN_0121c414(auStack_5b8,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b34488 to 00b3448f has its CatchHandler @ 00b352e8 */
  FUN_0121c414(auStack_5a8,&local_78);
  local_70 = 5;
  local_78 = "so-SO";
                    /* try { // try from 00b344a8 to 00b344b3 has its CatchHandler @ 00b352e0 */
  FUN_0121c414(auStack_598,&local_78);
  local_78 = "so";
  local_70 = 2;
                    /* try { // try from 00b344d4 to 00b344db has its CatchHandler @ 00b352dc */
  FUN_0121c414(auStack_588,&local_78);
  local_70 = 5;
  local_78 = "lv-LV";
                    /* try { // try from 00b344f8 to 00b34503 has its CatchHandler @ 00b352d4 */
  FUN_0121c414(auStack_578,&local_78);
  local_78 = "lv";
  local_70 = 2;
                    /* try { // try from 00b34524 to 00b3452b has its CatchHandler @ 00b352d0 */
  FUN_0121c414(auStack_568,&local_78);
  local_78 = "es-CR";
  local_70 = 5;
                    /* try { // try from 00b34540 to 00b3454b has its CatchHandler @ 00b352c8 */
  FUN_0121c414(auStack_558,&local_78);
  local_70 = 5;
  local_78 = "es-NI";
                    /* try { // try from 00b34568 to 00b3456f has its CatchHandler @ 00b352c4 */
  FUN_0121c414(auStack_548,&local_78);
  local_70 = 5;
  local_78 = "fr-GA";
                    /* try { // try from 00b3458c to 00b34597 has its CatchHandler @ 00b352bc */
  FUN_0121c414(auStack_538,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b345ac to 00b345b3 has its CatchHandler @ 00b352b8 */
  FUN_0121c414(auStack_528,&local_78);
  local_70 = 5;
  local_78 = "ar-KW";
                    /* try { // try from 00b345d0 to 00b345db has its CatchHandler @ 00b352b0 */
  FUN_0121c414(auStack_518,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b345f0 to 00b345f7 has its CatchHandler @ 00b352ac */
  FUN_0121c414(auStack_508,&local_78);
  local_70 = 5;
  local_78 = "ar-LY";
                    /* try { // try from 00b34614 to 00b3461f has its CatchHandler @ 00b352a4 */
  FUN_0121c414(auStack_4f8,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b34634 to 00b3463b has its CatchHandler @ 00b352a0 */
  FUN_0121c414(auStack_4e8,&local_78);
  local_70 = 10;
  local_78 = "sr-Cyrl-RS";
                    /* try { // try from 00b34658 to 00b34663 has its CatchHandler @ 00b35298 */
  FUN_0121c414(auStack_4d8,&local_78);
  local_78 = "sr";
  local_70 = 2;
                    /* try { // try from 00b34684 to 00b3468b has its CatchHandler @ 00b35294 */
  FUN_0121c414(auStack_4c8,&local_78);
  local_78 = "en-MU";
  local_70 = 5;
                    /* try { // try from 00b3469c to 00b346a7 has its CatchHandler @ 00b3528c */
  FUN_0121c414(auStack_4b8,&local_78);
  local_70 = 5;
  local_78 = "en-IM";
                    /* try { // try from 00b346c4 to 00b346cb has its CatchHandler @ 00b35288 */
  FUN_0121c414(auStack_4a8,&local_78);
  local_70 = 5;
  local_78 = "gl-ES";
                    /* try { // try from 00b346f0 to 00b346fb has its CatchHandler @ 00b35280 */
  FUN_0121c414(auStack_498,&local_78);
  local_78 = "gl";
  local_70 = 2;
                    /* try { // try from 00b3471c to 00b34723 has its CatchHandler @ 00b3527c */
  FUN_0121c414(auStack_488,&local_78);
  local_78 = "en-IM";
  local_70 = 5;
                    /* try { // try from 00b34738 to 00b34743 has its CatchHandler @ 00b35274 */
  FUN_0121c414(auStack_478,&local_78);
  local_70 = 5;
  local_78 = "en-LS";
                    /* try { // try from 00b34760 to 00b34767 has its CatchHandler @ 00b35270 */
  FUN_0121c414(auStack_468,&local_78);
  local_78 = "az-Latn-AZ";
  local_70 = 10;
                    /* try { // try from 00b3477c to 00b34787 has its CatchHandler @ 00b35268 */
  FUN_0121c414(auStack_458,&local_78);
  local_78 = "az";
  local_70 = 2;
                    /* try { // try from 00b347a8 to 00b347af has its CatchHandler @ 00b35264 */
  FUN_0121c414(auStack_448,&local_78);
  local_78 = "en-LS";
  local_70 = 5;
                    /* try { // try from 00b347c4 to 00b347cf has its CatchHandler @ 00b3525c */
  FUN_0121c414(auStack_438,&local_78);
  local_70 = 5;
  local_78 = "en-HK";
                    /* try { // try from 00b347ec to 00b347f3 has its CatchHandler @ 00b35258 */
  FUN_0121c414(auStack_428,&local_78);
  local_78 = "en-HK";
  local_70 = 5;
                    /* try { // try from 00b34808 to 00b34813 has its CatchHandler @ 00b35250 */
  FUN_0121c414(auStack_418,&local_78);
  local_70 = 5;
  local_78 = "en-GI";
                    /* try { // try from 00b34830 to 00b34837 has its CatchHandler @ 00b3524c */
  FUN_0121c414(auStack_408,&local_78);
  local_78 = "en-GI";
  local_70 = 5;
                    /* try { // try from 00b3484c to 00b34857 has its CatchHandler @ 00b35244 */
  FUN_0121c414(auStack_3f8,&local_78);
  local_70 = 5;
  local_78 = "en-VG";
                    /* try { // try from 00b34874 to 00b3487b has its CatchHandler @ 00b35240 */
  FUN_0121c414(auStack_3e8,&local_78);
  local_70 = 5;
  local_78 = "ce-RU";
                    /* try { // try from 00b34898 to 00b348a3 has its CatchHandler @ 00b35238 */
  FUN_0121c414(auStack_3d8,&local_78);
  local_78 = "ce";
  local_70 = 2;
                    /* try { // try from 00b348c4 to 00b348cb has its CatchHandler @ 00b35234 */
  FUN_0121c414(auStack_3c8,&local_78);
  local_70 = 5;
  local_78 = "en-CA";
                    /* try { // try from 00b348e8 to 00b348f3 has its CatchHandler @ 00b3522c */
  FUN_0121c414(auStack_3b8,&local_78);
  local_78 = "en-US-POSIX";
  local_70 = 0xb;
                    /* try { // try from 00b34914 to 00b3491b has its CatchHandler @ 00b35228 */
  FUN_0121c414(auStack_3a8,&local_78);
  local_70 = 5;
  local_78 = "ka-GE";
                    /* try { // try from 00b34938 to 00b34943 has its CatchHandler @ 00b35220 */
  FUN_0121c414(auStack_398,&local_78);
  local_78 = "ka";
  local_70 = 2;
                    /* try { // try from 00b34964 to 00b3496b has its CatchHandler @ 00b3521c */
  FUN_0121c414(auStack_388,&local_78);
  local_70 = 5;
  local_78 = "fr-SY";
                    /* try { // try from 00b34988 to 00b34993 has its CatchHandler @ 00b35214 */
  FUN_0121c414(auStack_378,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b349a8 to 00b349af has its CatchHandler @ 00b35210 */
  FUN_0121c414(auStack_368,&local_78);
  local_70 = 5;
  local_78 = "sw-TZ";
                    /* try { // try from 00b349cc to 00b349d7 has its CatchHandler @ 00b35208 */
  FUN_0121c414(auStack_358,&local_78);
  local_78 = "sw";
  local_70 = 2;
                    /* try { // try from 00b349f8 to 00b349ff has its CatchHandler @ 00b35204 */
  FUN_0121c414(auStack_348,&local_78);
  local_70 = 5;
  local_78 = "fr-RW";
                    /* try { // try from 00b34a1c to 00b34a27 has its CatchHandler @ 00b351fc */
  FUN_0121c414(auStack_338,&local_78);
  local_78 = "fr-FR";
  local_70 = 5;
                    /* try { // try from 00b34a3c to 00b34a43 has its CatchHandler @ 00b351f8 */
  FUN_0121c414(auStack_328,&local_78);
  local_70 = 5;
  local_78 = "so-ET";
                    /* try { // try from 00b34a60 to 00b34a6b has its CatchHandler @ 00b351f0 */
  FUN_0121c414(auStack_318,&local_78);
  local_78 = "so";
  local_70 = 2;
                    /* try { // try from 00b34a8c to 00b34a93 has its CatchHandler @ 00b351ec */
  FUN_0121c414(auStack_308,&local_78);
  local_70 = 5;
  local_78 = "nl-BE";
                    /* try { // try from 00b34ab0 to 00b34abb has its CatchHandler @ 00b351e4 */
  FUN_0121c414(auStack_2f8,&local_78);
  local_70 = 5;
  local_78 = "nl-NL";
                    /* try { // try from 00b34ad8 to 00b34adf has its CatchHandler @ 00b351e0 */
  FUN_0121c414(auStack_2e8,&local_78);
  local_70 = 5;
  local_78 = "ar-DJ";
                    /* try { // try from 00b34afc to 00b34b07 has its CatchHandler @ 00b351d8 */
  FUN_0121c414(auStack_2d8,&local_78);
  local_78 = "ar-EG";
  local_70 = 5;
                    /* try { // try from 00b34b1c to 00b34b23 has its CatchHandler @ 00b351d4 */
  FUN_0121c414(auStack_2c8,&local_78);
  local_70 = 5;
  local_78 = "mg-MG";
                    /* try { // try from 00b34b40 to 00b34b4b has its CatchHandler @ 00b351cc */
  FUN_0121c414(auStack_2b8,&local_78);
  local_78 = "mg";
  local_70 = 2;
                    /* try { // try from 00b34b7c to 00b34b83 has its CatchHandler @ 00b351c8 */
  FUN_0121c414(auStack_2a8,&local_78);
  local_78 = "en-VG";
  local_70 = 5;
                    /* try { // try from 00b34b98 to 00b34ba3 has its CatchHandler @ 00b351c0 */
  FUN_0121c414(auStack_298,&local_78);
  local_70 = 5;
  local_78 = "en-TC";
                    /* try { // try from 00b34bc0 to 00b34bc7 has its CatchHandler @ 00b351bc */
  FUN_0121c414(auStack_288,&local_78);
  local_70 = 5;
  local_78 = "cy-GB";
                    /* try { // try from 00b34be4 to 00b34bef has its CatchHandler @ 00b351b4 */
  FUN_0121c414(auStack_278,&local_78);
  local_78 = "cy";
  local_70 = 2;
                    /* try { // try from 00b34c10 to 00b34c17 has its CatchHandler @ 00b351b0 */
  FUN_0121c414(auStack_268,&local_78);
  local_70 = 10;
  local_78 = "sr-Latn-RS";
                    /* try { // try from 00b34c34 to 00b34c3f has its CatchHandler @ 00b351a8 */
  FUN_0121c414(auStack_258,&local_78);
  local_78 = "sr-Latn-BA";
  local_70 = 10;
                    /* try { // try from 00b34c54 to 00b34c5b has its CatchHandler @ 00b351a4 */
  FUN_0121c414(auStack_248,&local_78);
  local_70 = 5;
  local_78 = "os-RU";
                    /* try { // try from 00b34c78 to 00b34c83 has its CatchHandler @ 00b3519c */
  FUN_0121c414(auStack_238,&local_78);
  local_70 = 5;
  local_78 = "os-GE";
                    /* try { // try from 00b34ca8 to 00b34caf has its CatchHandler @ 00b35198 */
  FUN_0121c414(auStack_228,&local_78);
  local_78 = "en-TC";
  local_70 = 5;
                    /* try { // try from 00b34cc4 to 00b34ccf has its CatchHandler @ 00b35190 */
  FUN_0121c414(auStack_218,&local_78);
  local_70 = 5;
  local_78 = "en-IN";
                    /* try { // try from 00b34cec to 00b34cf3 has its CatchHandler @ 00b3518c */
  FUN_0121c414(auStack_208,&local_78);
  local_70 = 5;
  local_78 = "ky-KG";
                    /* try { // try from 00b34d10 to 00b34d1b has its CatchHandler @ 00b35184 */
  FUN_0121c414(auStack_1f8,&local_78);
  local_78 = "ky";
  local_70 = 2;
                    /* try { // try from 00b34d3c to 00b34d43 has its CatchHandler @ 00b35180 */
  FUN_0121c414(auStack_1e8,&local_78);
  local_70 = 5;
  local_78 = "sv-AX";
                    /* try { // try from 00b34d60 to 00b34d6b has its CatchHandler @ 00b35178 */
  FUN_0121c414(auStack_1d8,&local_78);
  local_70 = 5;
  local_78 = "sv-SE";
                    /* try { // try from 00b34d88 to 00b34d8f has its CatchHandler @ 00b35174 */
  FUN_0121c414(auStack_1c8,&local_78);
  local_70 = 5;
  local_78 = "af-NA";
                    /* try { // try from 00b34dac to 00b34db7 has its CatchHandler @ 00b3516c */
  FUN_0121c414(auStack_1b8,&local_78);
  local_78 = "af";
  local_70 = 2;
                    /* try { // try from 00b34dd8 to 00b34ddf has its CatchHandler @ 00b35168 */
  FUN_0121c414(auStack_1a8,&local_78);
  local_78 = "en-IN";
  local_70 = 5;
                    /* try { // try from 00b34df4 to 00b34dff has its CatchHandler @ 00b35160 */
  FUN_0121c414(auStack_198,&local_78);
  local_78 = "en-US-POSIX";
  local_70 = 0xb;
                    /* try { // try from 00b34e20 to 00b34e27 has its CatchHandler @ 00b3515c */
  FUN_0121c414(auStack_188,&local_78);
  local_78 = "es-NI";
  local_70 = 5;
                    /* try { // try from 00b34e3c to 00b34e47 has its CatchHandler @ 00b35154 */
  FUN_0121c414(auStack_178,&local_78);
  local_78 = "es-ES";
  local_70 = 5;
                    /* try { // try from 00b34e5c to 00b34e63 has its CatchHandler @ 00b35150 */
  FUN_0121c414(auStack_168,&local_78);
  local_70 = 5;
  local_78 = "ff-MR";
                    /* try { // try from 00b34e80 to 00b34e8b has its CatchHandler @ 00b35148 */
  FUN_0121c414(auStack_158,&local_78);
  local_70 = 5;
  local_78 = "ff-SN";
                    /* try { // try from 00b34ea8 to 00b34eaf has its CatchHandler @ 00b35144 */
  FUN_0121c414(auStack_148,&local_78);
  local_70 = 5;
  local_78 = "sd-PK";
                    /* try { // try from 00b34ecc to 00b34ed7 has its CatchHandler @ 00b3513c */
  FUN_0121c414(auStack_138,&local_78);
  local_78 = "sd";
  local_70 = 2;
                    /* try { // try from 00b34ef8 to 00b34eff has its CatchHandler @ 00b35138 */
  FUN_0121c414(auStack_128,&local_78);
  local_70 = 6;
  local_78 = "mas-TZ";
                    /* try { // try from 00b34f1c to 00b34f27 has its CatchHandler @ 00b35130 */
  FUN_0121c414(auStack_118,&local_78);
  local_78 = "mas";
  local_70 = 3;
                    /* try { // try from 00b34f40 to 00b34f47 has its CatchHandler @ 00b3512c */
  FUN_0121c414(auStack_108,&local_78);
  local_70 = 5;
  local_78 = "ms-BN";
                    /* try { // try from 00b34f64 to 00b34f6f has its CatchHandler @ 00b35124 */
  FUN_0121c414(auStack_f8,&local_78);
  local_70 = 5;
  local_78 = "ms-MY";
                    /* try { // try from 00b34f8c to 00b34f93 has its CatchHandler @ 00b35120 */
  FUN_0121c414(auStack_e8,&local_78);
  local_70 = 6;
  local_78 = "ccp-IN";
                    /* try { // try from 00b34fb0 to 00b34fbb has its CatchHandler @ 00b35118 */
  FUN_0121c414(auStack_d8,&local_78);
  local_78 = "ccp";
  local_70 = 3;
                    /* try { // try from 00b34fd4 to 00b34fdb has its CatchHandler @ 00b35114 */
  FUN_0121c414(auStack_c8,&local_78);
  local_70 = 5;
  local_78 = "br-FR";
                    /* try { // try from 00b34ff8 to 00b35003 has its CatchHandler @ 00b36ad4 */
  FUN_0121c414(auStack_b8,&local_78);
  local_78 = "br";
  local_70 = 2;
                    /* try { // try from 00b35024 to 00b3502b has its CatchHandler @ 00b35110 */
  FUN_0121c414(auStack_a8,&local_78);
                    /* try { // try from 00b35034 to 00b3504b has its CatchHandler @ 00b36ad4 */
  FUN_0121c350(auStack_98,&DAT_0145cbb8,0,0x7fffffff);
  ppcVar2 = apcStack_44b8;
                    /* try { // try from 00b35058 to 00b3506b has its CatchHandler @ 00b3510c */
  FUN_0121c350(auStack_88,&DAT_0145cba8,0,0x7fffffff);
  DAT_0145cbc8 = 0;
  _DAT_0145cbd0 = 0;
  do {
                    /* try { // try from 00b35084 to 00b35093 has its CatchHandler @ 00b36adc */
    FUN_0098fe08(&DAT_0145cbc8,ppcVar2,ppcVar2 + 2);
    ppcVar2 = ppcVar2 + 4;
  } while (ppcVar2 != &local_78);
  puVar1 = auStack_88;
  lVar3 = -0x4440;
  do {
    FUN_0121c4d4(puVar1);
    FUN_0121c4d4(puVar1 + -0x10);
    puVar1 = puVar1 + -0x20;
    lVar3 = lVar3 + 0x20;
  } while (lVar3 != 0);
  __cxa_atexit(&LAB_00b37068,&DAT_0145cbc8,&PTR_LOOP_013a9710);
  return;
}

