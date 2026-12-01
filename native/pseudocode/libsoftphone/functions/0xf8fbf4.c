// rea decompile_all
// name: FUN_00f8fbf4
// address: 0xf8fbf4
// body: available
// range: 0xf8fbf4-0xf8fcef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8fbf4(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  ulong local_38;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  
  if (param_1 == 0) {
    local_2c[0] = 0;
    if (*(int *)((long)param_2 + 0x1c) != 0) {
      return;
    }
    uVar3 = *param_2;
    pcVar9 = (code *)param_2[1];
    uVar7 = param_2[2];
    puVar5 = local_2c;
    lVar6 = 1;
    goto LAB_00f8fcd8;
  }
  if (*(char *)(param_1 + 8) == '\x04') {
    local_38 = (ulong)*(byte *)(param_1 + 0xb);
  }
  else {
    local_38 = *(ulong *)(param_1 + 0x10);
  }
  local_38 = local_38 + 1;
  if (local_38 < 0xff) {
    local_28[0] = (undefined1)local_38;
    iVar1 = *(int *)((long)param_2 + 0x1c);
    if (iVar1 == 0) {
      uVar3 = *param_2;
      pcVar9 = (code *)param_2[1];
      uVar8 = param_2[2];
      puVar4 = (ulong *)local_28;
      uVar7 = 1;
      goto LAB_00f8fcb4;
    }
  }
  else {
    local_24[0] = 0xff;
    if (*(int *)((long)param_2 + 0x1c) != 0) {
      return;
    }
    iVar1 = (*(code *)param_2[1])(*param_2,local_24,1,param_2[2]);
    *(int *)((long)param_2 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      return;
    }
    uVar3 = *param_2;
    pcVar9 = (code *)param_2[1];
    uVar8 = param_2[2];
    puVar4 = &local_38;
    uVar7 = 8;
LAB_00f8fcb4:
    iVar1 = (*pcVar9)(uVar3,puVar4,uVar7,uVar8);
    *(int *)((long)param_2 + 0x1c) = iVar1;
  }
  lVar6 = local_38 - 1;
  if (lVar6 == 0) {
    return;
  }
  if (iVar1 != 0) {
    return;
  }
  uVar3 = *param_2;
  pcVar9 = (code *)param_2[1];
  uVar7 = param_2[2];
  puVar5 = (undefined1 *)(param_1 + 0x18);
LAB_00f8fcd8:
  uVar2 = (*pcVar9)(uVar3,puVar5,lVar6,uVar7);
  *(undefined4 *)((long)param_2 + 0x1c) = uVar2;
  return;
}

