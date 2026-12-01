// rea decompile_all
// name: FUN_011b9008
// address: 0x11b9008
// body: available
// range: 0x11b9008-0x11b9177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011b9008(long *param_1,undefined8 param_2,long *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long local_80;
  int local_78;
  long local_70;
  int local_68;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  uVar1 = *(ushort *)(param_1 + 1) & 0xff;
  bVar4 = uVar1 < 3;
  if (uVar1 == 3) {
    bVar4 = *(ushort *)(param_1 + 1) >> 8 < 2;
  }
  if (bVar4) {
LAB_011b90e8:
    lVar5 = param_3[1];
    iVar2 = (int)lVar5 + -5;
    if (iVar2 != 0) {
      iVar7 = *(int *)((long)param_1 + 0xc);
      iVar3 = 0;
      if (iVar7 != 0) {
        iVar3 = iVar2 / iVar7;
      }
      if (iVar2 == iVar3 * iVar7) {
        lVar9 = *param_3;
        local_80 = lVar9 + 5;
        local_78 = iVar2;
        (**(code **)(*param_1 + 0x28))(param_1,&local_80);
        uVar6 = 0xff;
        uVar8 = (uint)*(byte *)((long)(int)lVar5 + lVar9 + 5 + -6);
        if ((int)(uVar8 + 1) < iVar2) {
          iVar2 = uVar8 + 1;
        }
        iVar7 = 0xff;
        *(int *)(param_3 + 1) = (int)param_3[1] - iVar2;
        goto LAB_011b910c;
      }
    }
  }
  else {
    local_68 = *(int *)((long)param_1 + 0xc);
    if (local_68 <= (int)param_3[1] + -5) {
      local_70 = *param_3 + 5;
      (**(code **)(*param_1 + 0x20))(param_1,&local_70);
      iVar2 = *(int *)((long)param_1 + 0xc);
      if (iVar2 != 0) {
        local_60 = *param_3 + 5;
        local_50 = *param_3 + (long)iVar2 + 5;
        local_58 = (int)param_3[1] + -5;
        local_48 = (int)param_3[1] - (int)((long)iVar2 + 5);
        FUN_0104cd10(&local_60,&local_50);
        *(int *)(param_3 + 1) = (int)param_3[1] - iVar2;
      }
      goto LAB_011b90e8;
    }
  }
  iVar7 = 0x32;
  uVar6 = 2;
LAB_011b910c:
  return uVar6 | iVar7 << 8;
}

