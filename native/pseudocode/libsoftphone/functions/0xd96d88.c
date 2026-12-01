// rea decompile_all
// name: FUN_00d96d88
// address: 0xd96d88
// body: available
// range: 0xd96d88-0xd96f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d96d88(long param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *local_a0;
  undefined4 local_98;
  long local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  int local_68;
  undefined8 local_60;
  int local_58;
  undefined8 *local_50;
  int local_48;
  
  local_60 = *param_2;
  local_58 = *(int *)(param_2 + 1) - (int)local_60;
  FUN_01049c18(param_1,&local_60);
  puVar5 = (undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x100) = 0;
  *puVar5 = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *puVar5 = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  local_50 = (undefined8 *)*param_3;
  local_48 = *(int *)(param_3 + 1) - (int)local_50;
  local_68 = 0x10;
  local_70 = puVar5;
  FUN_0070e68c(&local_70,&local_50);
  local_48 = 0x10;
  local_80 = 0;
  uStack_78 = 0;
  local_50 = &local_80;
  plVar1 = (long *)FUN_0104a744(&local_50,6,param_5,8);
  iVar2 = (int)plVar1[1];
  if ((local_68 == iVar2) && (local_68 != 0)) {
    lVar4 = (long)iVar2;
    lVar3 = *plVar1;
    do {
      lVar4 = lVar4 + -1;
      iVar2 = iVar2 + -1;
      *(byte *)((long)local_70 + lVar4) =
           *(byte *)((long)local_70 + lVar4) ^ *(byte *)(lVar3 + lVar4);
    } while (iVar2 != 0);
  }
  local_48 = 0x10;
  local_80 = 0;
  uStack_78 = 0;
  local_50 = &local_80;
  plVar1 = (long *)FUN_0104a664(&local_50,4,param_4,4);
  iVar2 = (int)plVar1[1];
  if ((local_68 == iVar2) && (local_68 != 0)) {
    lVar4 = (long)iVar2;
    lVar3 = *plVar1;
    do {
      lVar4 = lVar4 + -1;
      iVar2 = iVar2 + -1;
      *(byte *)((long)local_70 + lVar4) =
           *(byte *)((long)local_70 + lVar4) ^ *(byte *)(lVar3 + lVar4);
    } while (iVar2 != 0);
  }
  local_90 = param_1 + 0x108;
  local_88 = 0x10;
  local_98 = 0x10;
  local_a0 = puVar5;
  FUN_01049fac(param_1,&local_90,&local_a0);
  return;
}

