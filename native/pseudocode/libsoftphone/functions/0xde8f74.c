// rea decompile_all
// name: FUN_00de8f74
// address: 0xde8f74
// body: available
// range: 0xde8f74-0xde919f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00de8f74(long param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined4 *local_80;
  undefined4 local_78;
  long local_70;
  ulong local_68;
  long local_60;
  ulong local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  plVar8 = (long *)(param_1 + 0x30);
  local_60 = 0;
  local_58 = 0;
  local_48 = 1;
  local_50 = (undefined4 *)&DAT_002874cf;
                    /* try { // try from 00de8fb4 to 00de8fbf has its CatchHandler @ 00de91b0 */
  iVar2 = FUN_00de9f50(plVar8,&local_50);
  if (iVar2 != *(int *)(param_1 + 0x38)) {
    if (*(long *)(*plVar8 + (long)iVar2 * 0x10 + 8) != 0) {
                    /* try { // try from 00de8fdc to 00de8fe3 has its CatchHandler @ 00de91a0 */
      FUN_00957508(&local_70);
      uVar9 = local_68;
      local_60 = local_70;
      local_70 = 0;
      local_68 = 0;
      local_58 = uVar9;
      FUN_00805638(&local_70);
      iVar2 = (int)uVar9;
      goto LAB_00de9014;
    }
  }
  iVar2 = 0;
LAB_00de9014:
                    /* try { // try from 00de9014 to 00de901f has its CatchHandler @ 00de91a8 */
  iVar3 = FUN_00de8c24(plVar8,param_3);
  if (iVar3 != *(int *)(param_1 + 0x38)) {
    plVar8 = *(long **)(*plVar8 + (long)iVar3 * 0x10 + 8);
    if ((plVar8 != (long *)0x0) && ((int)plVar8[1] != 0)) {
      uVar9 = 0;
      do {
        puVar10 = *(undefined8 **)(*plVar8 + uVar9 * 8);
        puVar5 = (undefined4 *)*puVar10;
        local_50 = &DAT_002bc31a;
        if (puVar5 != (undefined4 *)0x0) {
          local_50 = puVar5;
        }
        local_48 = puVar5[-1];
                    /* try { // try from 00de9084 to 00de908f has its CatchHandler @ 00de91b8 */
        lVar4 = FUN_008ad5b4(&local_60,&local_50);
        lVar11 = puVar10[1];
        if (*(int *)(lVar11 + -4) != 0) {
          FUN_013a0a00(1,lVar11 + -8);
        }
        lVar6 = *(long *)(lVar4 + 8);
        *(long *)(lVar4 + 8) = lVar11;
        if (*(int *)(lVar6 + -4) != 0) {
          pvVar7 = (void *)(lVar6 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
          if (iVar2 == 1) {
            operator_delete__(pvVar7);
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)(plVar8 + 1));
      iVar2 = (int)local_58;
    }
  }
  if (iVar2 != 0) {
    uVar9 = 0;
    do {
      puVar10 = *(undefined8 **)(local_60 + uVar9 * 8);
      puVar5 = (undefined4 *)*puVar10;
      uVar1 = puVar10[1];
      puVar10[1] = &DAT_003217e4;
      local_80 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_80 = puVar5;
      }
      local_78 = puVar5[-1];
                    /* try { // try from 00de913c to 00de9147 has its CatchHandler @ 00de91c0 */
      lVar4 = FUN_0081a9b4(param_2 + 0x10,&local_80);
      lVar11 = *(long *)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = uVar1;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar7 = (void *)(lVar11 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != (local_58 & 0xffffffff));
  }
  FUN_00805638(&local_60);
  return param_2;
}

