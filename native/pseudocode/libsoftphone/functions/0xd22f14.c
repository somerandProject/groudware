// rea decompile_all
// name: FUN_00d22f14
// address: 0xd22f14
// body: available
// range: 0xd22f14-0xd2309b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d22f14(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *local_e0;
  int local_d8;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 *local_50;
  int local_48;
  undefined8 *local_40;
  int local_38;
  
  puVar1 = (undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  local_50 = (undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *local_50 = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  local_d8 = *(int *)(param_2 + 1);
  local_38 = 0x40;
  local_48 = 0x40;
  local_40 = puVar1;
  if (local_d8 < 0x41) {
    local_e0 = (undefined8 *)*param_2;
    FUN_0070e68c(&local_40,&local_e0);
    local_e0 = (undefined8 *)*param_2;
    local_d8 = *(int *)(param_2 + 1);
  }
  else {
    FUN_0108d52c(&local_e0);
    local_70 = *param_2;
    local_68 = *(undefined4 *)(param_2 + 1);
    FUN_01084f04(&local_e0,&local_70);
    FUN_0108d694(&local_70,&local_e0);
    FUN_0108d610(&local_e0);
    local_d8 = 0x20;
    local_e0 = &local_70;
    FUN_0070e68c(&local_40,&local_e0);
    local_d8 = 0x20;
    local_e0 = &local_70;
  }
  FUN_0070e68c(&local_50,&local_e0);
  if (local_38 != 0) {
    lVar4 = (long)local_38;
    iVar3 = local_38;
    do {
      lVar4 = lVar4 + -1;
      iVar3 = iVar3 + -1;
      *(byte *)((long)local_40 + lVar4) = *(byte *)((long)local_40 + lVar4) ^ 0x36;
    } while (iVar3 != 0);
  }
  if (local_48 != 0) {
    lVar4 = (long)local_48;
    iVar3 = local_48;
    do {
      lVar4 = lVar4 + -1;
      iVar3 = iVar3 + -1;
      *(byte *)((long)local_50 + lVar4) = *(byte *)((long)local_50 + lVar4) ^ 0x5c;
    } while (iVar3 != 0);
  }
  uVar2 = FUN_0108d5a0(param_1);
  local_d8 = 0x40;
  local_e0 = puVar1;
  FUN_01084f04(uVar2,&local_e0);
  return param_1;
}

