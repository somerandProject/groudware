// rea decompile_all
// name: FUN_010be1dc
// address: 0x10be1dc
// body: available
// range: 0x10be1dc-0x10be30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010be1dc(long param_1,long *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long local_70;
  long lStack_68;
  long local_60;
  uint local_58;
  undefined *local_50;
  undefined4 local_48;
  
  iVar5 = *param_3;
  iVar2 = (int)param_2[1];
  if (iVar5 < iVar2) {
    do {
      lVar6 = *param_2;
      bVar3 = *(byte *)(lVar6 + iVar5);
      uVar7 = (uint)bVar3;
      if (0x3f < uVar7) {
        if (uVar7 < 0xc0) {
          return 0;
        }
        lVar1 = (long)iVar5 + 1;
        if (iVar2 <= (int)lVar1) {
          return 0;
        }
        lStack_68 = param_2[1];
        local_70 = *param_2;
        uVar4 = FUN_010be30c(param_1,&local_70,(uint)*(byte *)(lVar6 + lVar1) | (uVar7 & 0x3f) << 8)
        ;
        if ((uVar4 & 1) == 0) {
          return 0;
        }
        iVar5 = *param_3 + 2;
LAB_010be2e4:
        *param_3 = iVar5;
        return 1;
      }
      iVar5 = iVar5 + 1;
      if (bVar3 == 0) goto LAB_010be2e4;
      if (iVar2 < (int)(iVar5 + (uint)bVar3)) {
        return 0;
      }
      if (*(int *)(param_1 + 8) != 0) {
        local_50 = &DAT_00271aca;
        local_48 = 1;
        FUN_0121d03c(param_1,&local_50);
        lVar6 = *param_2;
        iVar5 = *param_3 + 1;
      }
      local_60 = lVar6 + iVar5;
      local_58 = (uint)bVar3;
      FUN_0121d03c(param_1,&local_60);
      iVar5 = (uint)bVar3 + *param_3 + 1;
      *param_3 = iVar5;
      iVar2 = (int)param_2[1];
    } while (iVar5 < iVar2);
  }
  return 0;
}

