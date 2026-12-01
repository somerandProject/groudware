// rea decompile_all
// name: FUN_01165cec
// address: 0x1165cec
// body: available
// range: 0x1165cec-0x1165e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01165cec(long *param_1,undefined8 param_2,undefined8 *param_3,ulong param_4,long param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined2 local_74;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  iVar1 = (int)param_4 + 4;
  local_98 = (undefined1 *)((long)&uStack_90 + 4);
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  uStack_7c = 0;
  local_84 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_74 = 0;
  uStack_68 = 0;
  uVar2 = FUN_01163a08(&local_98,param_1,iVar1,param_4 >> 0x20);
  uStack_a8 = param_3[1];
  local_b0 = *param_3;
                    /* try { // try from 01165d68 to 01165d73 has its CatchHandler @ 01165e54 */
  uVar3 = FUN_0121d03c(param_2,&local_b0);
  local_b8 = 2;
  local_c0 = &DAT_002a204e;
                    /* try { // try from 01165d88 to 01165d8f has its CatchHandler @ 01165e50 */
  FUN_0121d03c(uVar3,&local_c0);
  if ((uVar2 & 1) == 0) {
    local_48 = (undefined4)(param_4 >> 0x20);
    local_50 = (char *)(*param_1 + (long)iVar1);
                    /* try { // try from 01165e10 to 01165e1f has its CatchHandler @ 01165e4c */
    FUN_0108dfb0(param_2,&local_50,0);
  }
  else {
                    /* try { // try from 01165d94 to 01165dfb has its CatchHandler @ 01165e54 */
    FUN_010a4efc(&local_98,param_2);
    if (param_5 != 0) {
      FUN_01164634(&local_98,param_5);
      local_48 = 5;
      local_50 = "=xor(";
      FUN_0121d03c(param_2,&local_50);
      FUN_010a4efc(&local_98,param_2);
      local_58 = 1;
      local_60 = &DAT_002bf2eb;
      FUN_0121d03c(param_2,&local_60);
    }
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_98);
  return;
}

