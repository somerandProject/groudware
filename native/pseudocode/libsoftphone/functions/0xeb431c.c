// rea decompile_all
// name: FUN_00eb431c
// address: 0xeb431c
// body: available
// range: 0xeb431c-0xeb44c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb431c(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  iVar1 = FUN_00ea052c((long *)(param_1 + 0x40));
  if (iVar1 == *(int *)(param_1 + 0x48)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x40) + (long)iVar1 * 0x18 + 0x10);
  }
  iVar1 = FUN_00ebe974((long *)(param_1 + 0x60),param_2);
  if ((iVar1 == *(int *)(param_1 + 0x68)) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar1 * 0x18 + 0x10), lVar3 == 0)) {
    local_38 = 0x12;
    local_40 = "Session not found.";
    FUN_00e9d560(uVar4,&local_40);
    return;
  }
  FUN_00eb44c4(*(undefined8 *)(param_1 + 8),lVar3,lVar3 + 0xe8);
  FUN_00eb44c4(*(undefined8 *)(param_1 + 8),lVar3,lVar3 + 0xf8);
  FUN_0122c3d4(&local_70,lVar3 + 0x58);
  uVar8 = *(undefined8 *)(lVar3 + 0x110);
  uVar7 = *(undefined8 *)(lVar3 + 0x108);
  *(undefined8 *)(lVar3 + 0x110) = uStack_68;
  *(undefined8 *)(lVar3 + 0x108) = local_70;
  uVar4 = *(undefined8 *)(lVar3 + 0x118);
  *(undefined8 *)(lVar3 + 0x118) = local_60;
  uVar5 = *(undefined8 *)(lVar3 + 0x120);
  *(undefined8 *)(lVar3 + 0x120) = local_58;
  uVar2 = *(undefined8 *)(lVar3 + 0x128);
  uVar6 = *(undefined8 *)(lVar3 + 0x130);
  *(undefined8 *)(lVar3 + 0x128) = local_50;
  *(undefined8 *)(lVar3 + 0x130) = local_48;
  local_70 = uVar7;
  uStack_68 = uVar8;
  local_60 = uVar4;
  local_58 = uVar5;
  local_50 = uVar2;
  local_48 = uVar6;
  FUN_0122c6f4(&local_70);
  FUN_0122c3d4(&local_a0,lVar3 + 0xb8);
  uVar8 = *(undefined8 *)(lVar3 + 0x140);
  uVar7 = *(undefined8 *)(lVar3 + 0x138);
  *(undefined8 *)(lVar3 + 0x140) = uStack_98;
  *(undefined8 *)(lVar3 + 0x138) = local_a0;
  uVar4 = *(undefined8 *)(lVar3 + 0x148);
  *(undefined8 *)(lVar3 + 0x148) = local_90;
  uVar5 = *(undefined8 *)(lVar3 + 0x150);
  *(undefined8 *)(lVar3 + 0x150) = local_88;
  uVar2 = *(undefined8 *)(lVar3 + 0x158);
  uVar6 = *(undefined8 *)(lVar3 + 0x160);
  *(undefined8 *)(lVar3 + 0x158) = local_80;
  *(undefined8 *)(lVar3 + 0x160) = local_78;
  local_a0 = uVar7;
  uStack_98 = uVar8;
  local_90 = uVar4;
  local_88 = uVar5;
  local_80 = uVar2;
  local_78 = uVar6;
  FUN_0122c6f4(&local_a0);
  *(undefined4 *)(lVar3 + 0x20) = 0;
  return;
}

