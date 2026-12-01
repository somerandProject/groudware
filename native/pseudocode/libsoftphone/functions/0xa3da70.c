// rea decompile_all
// name: FUN_00a3da70
// address: 0xa3da70
// body: available
// range: 0xa3da70-0xa3dbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a3da70(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 *local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined8 local_18;
  
  FUN_0121cbc8(param_1 + 0x100,param_2 + 0x58,0,0x7fffffff);
  FUN_00a4c224(param_1 + 0x110,param_2);
  FUN_0122c3d4(&local_80,param_2);
  uVar10 = *(undefined8 *)(param_1 + 0x160);
  uVar9 = *(undefined8 *)(param_1 + 0x158);
  *(undefined8 *)(param_1 + 0x160) = uStack_78;
  *(undefined8 *)(param_1 + 0x158) = local_80;
  uVar4 = *(undefined8 *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x168) = local_70;
  uVar7 = *(undefined8 *)(param_1 + 0x170);
  *(undefined8 *)(param_1 + 0x170) = local_68;
  uVar5 = *(undefined8 *)(param_1 + 0x178);
  uVar8 = *(undefined8 *)(param_1 + 0x180);
  *(undefined8 *)(param_1 + 0x178) = local_60;
  *(undefined8 *)(param_1 + 0x180) = local_58;
  local_80 = uVar9;
  uStack_78 = uVar10;
  local_70 = uVar4;
  local_68 = uVar7;
  local_60 = uVar5;
  local_58 = uVar8;
  FUN_0122c6f4(&local_80);
  *(undefined1 *)(param_1 + 0x1c0) = *(undefined1 *)(param_2 + 0x560);
  *(undefined2 *)(param_1 + 0x1e0) = *(undefined2 *)(param_2 + 0x561);
  uVar1 = *(undefined4 *)(param_2 + 0x564);
  local_90 = "isComposingRefreshInterval";
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = uVar1;
  local_88 = 0x1a;
  lVar2 = FUN_0081a9b4(param_1 + 0x168,&local_90);
  puVar6 = *(undefined4 **)(lVar2 + 8);
  local_50 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    local_50 = puVar6;
  }
  iStack_48 = puVar6[-1];
  local_18 = 0;
  uStack_38 = CONCAT44(uStack_44,iStack_48);
  local_40 = local_50;
  uVar3 = FUN_01051e1c(&local_18,0xffffffff80000000,0x7fffffff,&local_40,&local_50);
  if (((uVar3 & 1) != 0) && (iStack_48 == 0)) {
    *(int *)(param_1 + 0x188) = (int)local_18;
  }
  return;
}

