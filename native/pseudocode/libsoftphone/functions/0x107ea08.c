// rea decompile_all
// name: FUN_0107ea08
// address: 0x107ea08
// body: available
// range: 0x107ea08-0x107eb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0107ea08(undefined4 *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined6 local_94;
  undefined2 uStack_8e;
  undefined6 uStack_8c;
  ulong local_80;
  int local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  
  FUN_0107e86c(*(undefined8 *)(param_1 + 2),param_2,*param_1);
  local_48 = 4;
  local_50 = &DAT_0029aab9;
  uVar2 = FUN_0121d03c(param_2,&local_50);
  local_98 = param_1[6];
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 4);
  }
  local_a0 = (int)puVar1;
  uStack_9c = (undefined4)((ulong)puVar1 >> 0x20);
  FUN_0109b83c(&local_70,&local_a0);
  local_58 = local_68;
  local_68 = 0;
  local_60 = local_70;
  local_70 = &DAT_002bc31a;
  uVar2 = FUN_0121d03c(uVar2,&local_60);
  uVar2 = FUN_0121d138(uVar2,0x3a,1);
  local_94 = 0;
  uStack_9c = 0;
  local_98 = 0;
  uStack_8e = 0;
  uStack_8c = 0;
  local_a0 = 1;
                    /* try { // try from 0107ead8 to 0107eadf has its CatchHandler @ 0107eb60 */
  FUN_0104f834(&local_a0,param_1[7]);
  local_78 = local_a0 + -1;
  local_80 = (ulong)&local_a0 | 4;
  FUN_0121d03c(uVar2,&local_80);
  if (param_1[10] != 0) {
    local_a8 = 7;
    local_b0 = "\nNote: ";
    uVar2 = FUN_0121d03c(param_2,&local_b0);
    local_b8 = param_1[10];
    local_c0 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
      local_c0 = *(undefined4 **)(param_1 + 8);
    }
    FUN_0121d03c(uVar2,&local_c0);
  }
  return param_2;
}

