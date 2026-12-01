// rea decompile_all
// name: FUN_00990840
// address: 0x990840
// body: available
// range: 0x990840-0x9909d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00990840(long param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_2 + 0xa0) == 0) {
    return;
  }
  if (*(int *)(param_2 + 0xa0) == 3) {
    return;
  }
  uVar10 = *(undefined8 *)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  puVar9 = (undefined8 *)*puVar1;
  *puVar1 = puVar1 + 1;
  puVar7 = (undefined4 *)*puVar9;
  local_a0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_a0 = puVar7;
  }
  local_98 = *(undefined4 *)(puVar9 + 1);
  FUN_0121d03c(uVar10,&local_a0);
  uStack_88 = 5;
  local_90 = "\'%{}\'";
  uVar10 = *(undefined8 *)(param_1 + 8);
  uStack_68 = CONCAT44(uStack_84,5);
  local_50 = 0;
  uVar11 = *(undefined8 *)(param_2 + 0x20);
  uStack_48 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_70 = "\'%{}\'";
  FUN_0117da1c(&local_50,&local_60,&local_90,&local_70);
  uStack_78 = CONCAT44(uStack_44,uStack_48);
  local_80 = local_50;
  FUN_0117db64(uVar10,&local_80);
  uStack_38 = CONCAT44(uStack_54,uStack_58);
  local_40 = local_60;
  FUN_0117e344(uVar10,uVar11,0,8,&local_40);
  FUN_0117dc58(uVar10,&local_90);
  plVar4 = *(long **)(param_1 + 0x18);
  uVar6 = *(ulong *)(param_2 + 0x20);
  uVar2 = *(uint *)(plVar4 + 1);
  if ((int)uVar2 < 1) {
    uVar5 = 0;
    if (uVar2 == 0) goto LAB_0099099c;
  }
  else {
    uVar5 = 0;
    uVar8 = uVar2;
    do {
      uVar3 = uVar8 >> 1;
      if (*(ulong *)(*plVar4 + (long)(int)(uVar3 + uVar5) * 8) < uVar6) {
        uVar5 = uVar3 + uVar5 + 1;
        uVar3 = uVar8 + ~uVar3;
      }
      uVar8 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar5 == uVar2) goto LAB_0099099c;
  }
  if (*(ulong *)(*plVar4 + (long)(int)uVar5 * 8) == uVar6) {
    return;
  }
LAB_0099099c:
  if ((int)uVar2 < *(int *)((long)plVar4 + 0xc)) {
    FUN_006b1b58(plVar4,uVar5,0,uVar6,1);
  }
  else {
    FUN_006b1ea4(plVar4,uVar5,0,uVar6,1);
  }
  return;
}

