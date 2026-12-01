// rea decompile_all
// name: FUN_00821590
// address: 0x821590
// body: available
// range: 0x821590-0x8216cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00821590(undefined8 param_1,long *param_2,long param_3,long param_4)

{
  bool bVar1;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 local_89;
  undefined7 uStack_88;
  bool local_81;
  undefined8 local_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  bool local_69;
  undefined1 auStack_68 [16];
  undefined **local_58;
  undefined8 uStack_50;
  undefined **local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_80 = 0;
  uStack_78 = 0;
  local_71 = 0;
  uStack_70 = 0;
  local_69 = true;
  local_58 = &PTR_FUN_013f7730;
  uStack_50 = 0;
  local_48 = &PTR_FUN_013f7730;
  uStack_40 = 0;
  bVar1 = *(char *)(param_3 + 0x17) == '\0';
  if (bVar1) {
                    /* try { // try from 008215e4 to 008215f3 has its CatchHandler @ 008216d8 */
    FUN_0121c350(&local_80,param_3 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
  local_69 = !bVar1;
  local_98 = 0;
  uStack_90 = 0;
  local_89 = 0;
  uStack_88 = 0;
  local_81 = true;
  bVar1 = *(char *)(param_4 + 0x17) == '\0';
  if (bVar1) {
                    /* try { // try from 00821614 to 00821623 has its CatchHandler @ 008216cc */
    FUN_0121c350(&local_98,param_4 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
                    /* try { // try from 00821628 to 0082163b has its CatchHandler @ 008216e8 */
  local_81 = !bVar1;
  FUN_00822a44(&local_58,auStack_68,&local_80,&local_98);
  if (local_81 == false) {
    FUN_0121c4d4(&local_98);
    local_81 = true;
  }
  if (local_69 == false) {
    FUN_0121c4d4(&local_80);
    local_69 = true;
  }
                    /* try { // try from 00821658 to 00821663 has its CatchHandler @ 008216dc */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_68);
  local_38 = 0;
  FUN_0064f074(auStack_68,&local_38,2);
  FUN_0126cb58(&local_48);
  FUN_0126cb58(&local_58);
  return;
}

