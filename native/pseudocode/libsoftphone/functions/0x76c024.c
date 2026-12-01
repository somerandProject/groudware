// rea decompile_all
// name: FUN_0076c024
// address: 0x76c024
// body: available
// range: 0x76c024-0x76c0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0076c024(long param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  lVar2 = FUN_00c52b58();
  plVar4 = *(long **)(lVar2 + 0x20);
  FUN_00674d90(&local_60,param_1 + 0x20);
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_50 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_50 = local_60;
  }
  local_48 = local_58;
                    /* try { // try from 0076c084 to 0076c08b has its CatchHandler @ 0076c148 */
  puVar3 = (undefined8 *)FUN_012a1534(param_3);
  local_40 = *puVar3;
  local_38 = *(undefined4 *)(puVar3 + 1);
  local_80 = 0;
  uStack_78 = 0;
                    /* try { // try from 0076c0a0 to 0076c0ab has its CatchHandler @ 0076c104 */
  FUN_0076ca50(&local_80,&local_40);
                    /* try { // try from 0076c0b4 to 0076c0c7 has its CatchHandler @ 0076c0f4 */
  uVar1 = (**(code **)(*plVar4 + 0x90))(plVar4,&local_50,&local_70,&local_80);
  FUN_006772d4(&local_80);
  FUN_0121c4d4(&local_60);
  return uVar1 & 1;
}

