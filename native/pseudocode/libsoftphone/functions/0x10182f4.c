// rea decompile_all
// name: FUN_010182f4
// address: 0x10182f4
// body: available
// range: 0x10182f4-0x10184d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010182f4(long *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 local_58;
  undefined1 auStack_34 [4];
  
  uVar7 = (uint)*(byte *)((long)param_2 + 0x46);
  lVar9 = *param_1;
  if ((*(byte *)((long)param_2 + 0x46) >> 4 & 1) != 0) {
    for (plVar8 = (long *)param_2[0xb]; plVar8 != (long *)0x0; plVar8 = (long *)plVar8[5]) {
      if (*plVar8 == lVar9) goto LAB_01018324;
    }
    lVar4 = FUN_00ff0b20(lVar9 + 0x1a8,*(undefined8 *)param_2[10],auStack_34);
    if ((lVar4 == 0) || (plVar8 = *(long **)(lVar4 + 0x10), plVar8 == (long *)0x0)) {
      pcVar6 = "no such module: %s";
      uVar10 = *(undefined8 *)param_2[10];
      goto LAB_010183d0;
    }
    local_58 = 0;
    iVar3 = FUN_00ff3550(lVar9,param_2,plVar8,*(undefined8 *)(*plVar8 + 0x10),&local_58);
    uVar10 = local_58;
    if (iVar3 != 0) {
      FUN_00fbc9d8(param_1,&DAT_0027c3ec,local_58);
      FUN_00faf0e0(lVar9,uVar10);
      return true;
    }
    FUN_00faf0e0(lVar9,local_58);
    uVar7 = (uint)*(byte *)((long)param_2 + 0x46);
  }
LAB_01018324:
  if (((uVar7 >> 4 & 1) != 0) || (0 < *(short *)((long)param_2 + 0x3e))) {
    return false;
  }
  if (-1 < *(short *)((long)param_2 + 0x3e)) {
    lVar4 = FUN_010112d8(lVar9,param_2[3],0);
    if (lVar4 == 0) {
      return true;
    }
    uVar1 = *(undefined1 *)(lVar9 + 0x152);
    lVar2 = param_1[10];
    FUN_01017db4(param_1,*(undefined8 *)(lVar4 + 0x28));
    uVar10 = *(undefined8 *)(lVar9 + 0x180);
    *(undefined1 *)(lVar9 + 0x152) = 0;
    *(undefined2 *)((long)param_2 + 0x3e) = 0xffff;
    *(undefined8 *)(lVar9 + 0x180) = 0;
    lVar5 = FUN_01013dd4(param_1,lVar4);
    *(undefined8 *)(lVar9 + 0x180) = uVar10;
    *(undefined1 *)(lVar9 + 0x152) = uVar1;
    *(int *)(param_1 + 10) = (int)lVar2;
    if (lVar5 == 0) {
      *(undefined2 *)((long)param_2 + 0x3e) = 0;
    }
    else {
      uVar10 = *(undefined8 *)(lVar5 + 8);
      *(undefined2 *)((long)param_2 + 0x3e) = *(undefined2 *)(lVar5 + 0x3e);
      param_2[1] = uVar10;
      *(undefined2 *)(lVar5 + 0x3e) = 0;
      *(undefined8 *)(lVar5 + 8) = 0;
      FUN_00faebac(lVar9,lVar5);
      *(ushort *)(param_2[0xd] + 0x72) = *(ushort *)(param_2[0xd] + 0x72) | 2;
    }
    FUN_00ff1740(lVar9,lVar4,1);
    return lVar5 == 0;
  }
  uVar10 = *param_2;
  pcVar6 = "view %s is circularly defined";
LAB_010183d0:
  FUN_00fbc9d8(param_1,pcVar6,uVar10);
  return true;
}

