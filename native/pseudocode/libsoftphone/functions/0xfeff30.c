// rea decompile_all
// name: FUN_00feff30
// address: 0xfeff30
// body: available
// range: 0xfeff30-0xff0137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00feff30(long *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  undefined1 auStack_94 [4];
  ulong local_90;
  long lStack_88;
  int local_80;
  int local_7c;
  undefined8 local_78;
  long local_70;
  long *plStack_68;
  
  lVar2 = param_1[1];
  lVar14 = param_1[2];
  plVar9 = (long *)param_1[7];
  iVar4 = *(int *)(*(long *)(*param_1 + 0x10) + 0xc);
  lStack_88 = 0;
  local_90 = 0;
  local_78 = 0;
  local_80 = 0;
  local_7c = 0;
  plStack_68 = (long *)0x0;
  local_70 = 0;
  lVar10 = (long)iVar4;
  lStack_88 = FUN_00fafe64(lVar10);
  if (lStack_88 == 0) {
    local_90 = CONCAT44(local_90._4_4_,7);
  }
  else {
    local_70 = 0;
    if (lVar10 != 0) {
      local_70 = lVar14 / lVar10;
    }
    local_70 = local_70 * lVar10;
    local_7c = (int)lVar14 - (int)local_70;
    local_78 = CONCAT44(local_78._4_4_,local_7c);
    plStack_68 = plVar9;
    local_80 = iVar4;
  }
  while( true ) {
    lVar10 = *(long *)(lVar2 + 0x18);
    lVar12 = (long)*(int *)(*(long *)(lVar2 + 0x10) + 4);
    lVar6 = lVar10 + lVar12 * 0x50;
    if (*(long *)(lVar6 + 0x18) == 0) break;
    iVar4 = *(int *)(lVar6 + 0x14);
    lVar6 = 0;
    uVar8 = (long)iVar4;
    do {
      lVar16 = lVar6 + 1;
      if (uVar8 < 0x80) break;
      uVar8 = uVar8 >> 7;
      uVar7 = (uint)lVar6;
      lVar6 = lVar16;
    } while (uVar7 < 8);
    if (lVar14 + (int)param_1[3] < local_70 + (int)local_78 + (long)iVar4 + lVar16) break;
    FUN_00fef05c(&local_90);
    plVar9 = plStack_68;
    iVar3 = local_80;
    lVar6 = lStack_88;
    if (0 < iVar4) {
      uVar8 = local_90 & 0xffffffff;
      lVar16 = *(long *)(lVar10 + lVar12 * 0x50 + 0x28);
      lVar12 = (long)local_80;
      lVar10 = local_70;
      iVar11 = iVar4;
      iVar15 = local_7c;
      iVar13 = (int)local_78;
      do {
        iVar5 = (int)uVar8;
        if (iVar5 != 0) break;
        iVar1 = iVar3 - iVar13;
        if (iVar11 <= iVar3 - iVar13) {
          iVar1 = iVar11;
        }
        memcpy((void *)(lVar6 + iVar13),(void *)(lVar16 + (iVar4 - iVar11)),(long)iVar1);
        iVar13 = iVar1 + iVar13;
        if (iVar13 == iVar3) {
          uVar8 = (**(code **)(*plVar9 + 0x18))
                            (plVar9,lVar6 + iVar15,iVar3 - iVar15,lVar10 + iVar15);
          iVar15 = 0;
          iVar13 = 0;
          lVar10 = lVar10 + lVar12;
        }
        else {
          uVar8 = 0;
        }
        iVar5 = (int)uVar8;
        iVar11 = iVar11 - iVar1;
      } while (0 < iVar11);
      local_78 = CONCAT44(local_78._4_4_,iVar13);
      local_90 = CONCAT44(local_90._4_4_,iVar5);
      local_70 = lVar10;
      local_7c = iVar15;
    }
    iVar4 = FUN_00ff0168(param_1[1],auStack_94);
    if (iVar4 != 0) {
      FUN_00fef180(&local_90,param_1 + 8);
      return iVar4;
    }
  }
  iVar4 = FUN_00fef180(&local_90,param_1 + 8);
  return iVar4;
}

