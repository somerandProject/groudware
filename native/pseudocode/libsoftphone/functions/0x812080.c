// rea decompile_all
// name: FUN_00812080
// address: 0x812080
// body: available
// range: 0x812080-0x812157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00812080(undefined8 param_1,long *param_2,long param_3,uint param_4)

{
  bool bVar1;
  undefined8 local_68;
  undefined7 uStack_60;
  undefined1 local_59;
  undefined7 uStack_58;
  bool local_51;
  undefined1 auStack_50 [16];
  undefined **local_40;
  undefined8 uStack_38;
  undefined8 local_18;
  
  local_68 = 0;
  uStack_60 = 0;
  local_59 = 0;
  uStack_58 = 0;
  local_51 = true;
  local_40 = &PTR_FUN_013f7730;
  uStack_38 = 0;
  bVar1 = *(char *)(param_3 + 0x17) == '\0';
  if (bVar1) {
                    /* try { // try from 008120d0 to 008120df has its CatchHandler @ 00812158 */
    FUN_0121c350(&local_68,param_3 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
  local_51 = !bVar1;
                    /* try { // try from 008120e4 to 008120f7 has its CatchHandler @ 00812168 */
  FUN_007cbd60(&local_40,auStack_50,&local_68,param_4 & 1);
  if (local_51 == false) {
    FUN_0121c4d4(&local_68);
    local_51 = true;
  }
                    /* try { // try from 0081211c to 00812127 has its CatchHandler @ 0081215c */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_50);
  local_18 = 0;
  FUN_0064f074(auStack_50,&local_18,2);
  FUN_0126cb58(&local_40);
  return;
}

