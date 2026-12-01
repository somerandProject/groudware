// rea decompile_all
// name: FUN_00949900
// address: 0x949900
// body: available
// range: 0x949900-0x949a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00949900(undefined8 *param_1,undefined8 *param_2,ulong *param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  long local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  ulong uStack_68;
  undefined8 local_60;
  ulong uStack_58;
  undefined4 *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  ulong uStack_38;
  
  local_a0 = *param_2;
  uStack_98 = *(undefined4 *)(param_2 + 1);
  local_50 = (undefined4 *)0x0;
  uStack_68 = CONCAT44(uStack_94,uStack_98);
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  uStack_48 = 0;
  local_60 = 0;
  uStack_58 = uStack_58 & 0xffffffff00000000;
                    /* try { // try from 00949954 to 00949a27 has its CatchHandler @ 00949a3c */
  local_70 = local_a0;
  FUN_0117da1c(&local_50,&local_60,&local_a0,&local_70);
  uStack_78 = uStack_48;
  uStack_74 = uStack_44;
  local_80 = local_50;
  FUN_0117db64(param_1,&local_80);
  uVar2 = *param_3;
  uVar1 = -uVar2;
  if (-1 < (long)uVar2) {
    uVar1 = uVar2;
  }
  uStack_38 = uStack_58;
  local_40 = local_60;
  FUN_0117e344(param_1,uVar1,uVar2 >> 0x3f,8,&local_40);
  uStack_58 = CONCAT44(uStack_94,uStack_98);
  local_40 = 0;
  uStack_38 = uStack_38 & 0xffffffff00000000;
  local_50 = (undefined4 *)0x0;
  uStack_48 = 0;
  local_60 = local_a0;
  FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
  uStack_68 = uStack_38;
  local_70 = local_40;
  FUN_0117db64(param_1,&local_70);
  uStack_88 = CONCAT44(uStack_44,uStack_48);
  local_80 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    local_80 = (undefined4 *)*param_4;
  }
  _uStack_78 = CONCAT44(uStack_74,*(undefined4 *)(param_4 + 1));
  local_90 = (long)local_50;
  FUN_0117d7a0(param_1,&local_80,&local_90);
  FUN_0117dc58(param_1,&local_a0);
  return;
}

