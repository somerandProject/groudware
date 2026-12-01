// rea decompile_all
// name: FUN_011bbfa8
// address: 0x11bbfa8
// body: available
// range: 0x11bbfa8-0x11bc083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011bbfa8(undefined8 *param_1,undefined8 param_2,long param_3)

{
  void *pvVar1;
  undefined8 auStack_90 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  
  local_50 = auStack_90;
  *(undefined4 *)(param_1 + 1) = 0x10;
  *param_1 = &PTR_LAB_013f6ba8;
  local_48 = 0x20;
                    /* try { // try from 011bbff8 to 011bc003 has its CatchHandler @ 011bc0a0 */
  (**(code **)(**(long **)(param_3 + 0x298) + 0x10))
            (&local_60,*(long **)(param_3 + 0x298),&local_50);
                    /* try { // try from 011bc004 to 011bc00b has its CatchHandler @ 011bc09c */
  pvVar1 = operator_new(0x2150);
  local_58 = 0x20;
  local_60 = (undefined1 *)auStack_90;
  FUN_01049c18(pvVar1,&local_60);
  local_70 = 0;
  uStack_68 = 0;
  local_48 = 0x10;
  local_50 = &local_70;
  FUN_01049d24(pvVar1,&local_50);
  local_48 = 0x10;
                    /* try { // try from 011bc054 to 011bc05f has its CatchHandler @ 011bc084 */
  local_50 = &local_70;
  FUN_0104e23c((long)pvVar1 + 0xf8,&local_50);
  param_1[3] = pvVar1;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(undefined8 *)((long)param_1 + 0xc) = 0;
  return;
}

