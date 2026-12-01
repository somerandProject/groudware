// rea decompile_all
// name: _INIT_479
// address: 0xc06adc
// body: available
// range: 0xc06adc-0xc06d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc06d58 to 0x13a4950 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_479(void)

{
  long lVar1;
  
  DAT_01469900 = "X_PHONETIC_LAST_NAME";
  DAT_014699a0 = 9;
  DAT_01469960 = "NICKNAME";
  DAT_01469930 = &DAT_0028226d;
  DAT_014699c0 = "EMAIL";
  DAT_01469958 = 6;
  DAT_01469a28 = 6;
  DAT_01469978 = &DAT_0029fdcc;
  DAT_014699d0 = 0xb;
  DAT_01469a38 = "CATEGORIES";
  DAT_01469968 = 8;
  DAT_01469988 = 8;
  DAT_014699f8 = 8;
  DAT_01469a48 = 0x10;
  DAT_014698d0 = "X_PHONETIC_FIRST_NAME";
  DAT_01469990 = &DAT_002bdbf1;
  DAT_014699d8 = "PHOTO";
  DAT_01469a00 = 0xd;
  DAT_01469a60 = 0x11;
  DAT_01469910 = 3;
  DAT_01469920 = 3;
  DAT_01469980 = 3;
  DAT_01469998 = 3;
  DAT_014699b0 = 3;
  DAT_01469a70 = 3;
  DAT_014698c0 = 2;
  DAT_014698e0 = 1;
  lVar1 = 0;
  DAT_014698e8 = "X_PHONETIC_MIDDLE_NAME";
  DAT_014698f8 = 2;
  DAT_01469938 = 1;
  DAT_014699a8 = &DAT_002a89d4;
  DAT_014699f0 = "RINGTONE";
  DAT_01469a08 = "CLIENTPIDMAP";
  DAT_01469a68 = &DAT_002a5ac5;
  DAT_01469908 = 0x14;
  DAT_014699b8 = 10;
  DAT_014699e8 = 0xc;
  DAT_01469a10 = 0xc;
  DAT_01469a40 = 10;
  DAT_01469a80 = "VERSION";
  DAT_01469aa8 = 0x14;
  DAT_014698b8 = &DAT_00291416;
  DAT_014698f0 = 0x16;
  DAT_01469918 = &DAT_00273473;
  DAT_01469948 = &DAT_00291419;
  DAT_01469a18 = 0xe;
  DAT_01469a78 = 0x12;
  DAT_014698c8 = 0;
  DAT_014698d8 = 0x15;
  DAT_01469928 = 4;
  DAT_01469940 = 5;
  DAT_01469950 = 4;
  DAT_01469970 = 7;
  DAT_014699c8 = 5;
  DAT_014699e0 = 5;
  DAT_01469a20 = "GENDER";
  DAT_01469a30 = 0xf;
  DAT_01469a50 = "BEGIN";
  DAT_01469a58 = 5;
  DAT_01469a88 = 7;
  DAT_01469a90 = 0x13;
  DAT_01469a98 = &DAT_002b1bf8;
  DAT_01469aa0 = 4;
  DAT_01469ab0 = "TITLE";
  DAT_01469ab8 = 5;
  DAT_01469ac0 = 0x15;
  DAT_01469ac8 = 0;
  DAT_01469ad0 = 0;
  do {
                    /* try { // try from 00c06d20 to 00c06d27 has its CatchHandler @ 00c06d5c */
    FUN_00c05f90(&DAT_01469ac8,(long)&DAT_014698b8 + lVar1,(long)&DAT_014698c8 + lVar1);
    lVar1 = lVar1 + 0x18;
  } while (lVar1 != 0x210);
  __cxa_atexit(&LAB_00c024a4,&DAT_01469ac8,&PTR_LOOP_013a9710);
  return;
}

