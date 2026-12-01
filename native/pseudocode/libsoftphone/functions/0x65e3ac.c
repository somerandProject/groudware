// rea decompile_all
// name: FUN_0065e3ac
// address: 0x65e3ac
// body: available
// range: 0x65e3ac-0x65e52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0065e3ac(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_a0 [2];
  undefined1 auStack_98 [16];
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  if (((DAT_014237d0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_014237d0), iVar2 != 0)) {
    local_a0[0] = 0;
    local_38 = 0xc;
    local_40 = "NotAvailable";
                    /* try { // try from 0065e434 to 0065e43b has its CatchHandler @ 0065e580 */
    FUN_0121c414(auStack_98,&local_40);
    local_88 = 1;
    local_40 = "Direct";
    local_38 = 6;
                    /* try { // try from 0065e460 to 0065e467 has its CatchHandler @ 0065e55c */
    FUN_0121c414(auStack_80,&local_40);
    local_70 = 2;
    local_40 = "PickAnotherCall";
    local_38 = 0xf;
                    /* try { // try from 0065e490 to 0065e497 has its CatchHandler @ 0065e558 */
    FUN_0121c414(auStack_68,&local_40);
    local_58 = 3;
    local_40 = "NewCall";
    local_38 = 7;
                    /* try { // try from 0065e4bc to 0065e4c3 has its CatchHandler @ 0065e554 */
    FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 0065e4c4 to 0065e4db has its CatchHandler @ 0065e52c */
    FUN_0065e6e0(&DAT_014237c0,local_a0,4);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(auStack_68);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_98);
    __cxa_atexit(FUN_0065e770,&DAT_014237c0,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_014237d0);
  }
  uVar1 = DAT_014237c8;
  *param_1 = DAT_014237c0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

