// rea decompile_all
// name: FUN_01219ae4
// address: 0x1219ae4
// body: available
// range: 0x1219ae4-0x1219d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01219ae4(long *param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_64 [4];
  long local_60;
  uint local_58;
  
  lVar6 = (**(code **)(*param_1 + 0x20))();
  iVar5 = (int)param_2[1];
  if (lVar6 == 0x7fffffffffffffff) {
    uVar10 = 0x7fffffff - iVar5;
    iVar4 = iVar5;
    if (0xfff < uVar10) {
      uVar10 = 0x1000;
    }
    while (uVar10 != 0) {
      iVar4 = uVar10 + iVar4;
      FUN_0070e38c(param_2,iVar4);
      lVar1 = param_2[1];
      *(int *)(param_2 + 1) = iVar4;
      sVar7 = (long)iVar4 - (long)(int)lVar1;
      lVar8 = *param_2;
      if ((int)sVar7 != 0) {
        memset((void *)(lVar8 + (int)lVar1),0,sVar7);
        lVar8 = *param_2;
        iVar4 = (int)param_2[1];
      }
      local_60 = lVar8 + (int)(iVar4 - uVar10);
      local_58 = uVar10;
      iVar3 = (**(code **)(*param_1 + 0x18))(param_1,&local_60);
      iVar9 = (int)param_2[1];
      iVar4 = (iVar9 - uVar10) + iVar3;
      if (iVar4 < iVar9) {
        *(int *)(param_2 + 1) = iVar4;
      }
      else if (iVar9 < iVar4) {
        FUN_0070e38c(param_2,iVar4);
        lVar1 = param_2[1];
        *(int *)(param_2 + 1) = iVar4;
        sVar7 = (long)iVar4 - (long)(int)lVar1;
        if ((int)sVar7 != 0) {
          memset((void *)(*param_2 + (long)(int)lVar1),0,sVar7);
        }
      }
      if (iVar3 == 0) {
        return true;
      }
      iVar4 = (int)param_2[1];
      uVar10 = 0x7fffffff - iVar4;
      if (0xfff < uVar10) {
        uVar10 = 0x1000;
      }
    }
    local_78 = local_64;
    local_64[0] = 0;
    local_70 = 1;
    iVar4 = (**(code **)(*param_1 + 0x18))(param_1,&local_78);
    if (iVar4 == 0) {
      return true;
    }
  }
  if (0x7fffffff - (long)iVar5 < lVar6) {
    bVar2 = false;
  }
  else {
    iVar4 = (int)param_2[1];
    iVar9 = (int)lVar6;
    iVar5 = iVar5 + iVar9;
    if (iVar5 < iVar4) {
      *(int *)(param_2 + 1) = iVar5;
      iVar4 = iVar5;
    }
    else if (iVar4 < iVar5) {
      FUN_0070e38c(param_2,iVar5);
      lVar6 = param_2[1];
      *(int *)(param_2 + 1) = iVar5;
      sVar7 = (long)iVar5 - (long)(int)lVar6;
      iVar4 = iVar5;
      if ((int)sVar7 != 0) {
        memset((void *)(*param_2 + (long)(int)lVar6),0,sVar7);
        iVar4 = (int)param_2[1];
      }
    }
    local_60 = *param_2 + (long)(iVar4 - iVar9);
    local_58 = iVar9;
    iVar5 = (**(code **)(*param_1 + 0x18))(param_1,&local_60);
    bVar2 = iVar5 == iVar9;
  }
  return bVar2;
}

