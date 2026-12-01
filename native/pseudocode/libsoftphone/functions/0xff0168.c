// rea decompile_all
// name: FUN_00ff0168
// address: 0xff0168
// body: available
// range: 0xff0168-0xff02eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ff0168(int *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  undefined4 local_44;
  
  lVar3 = *(long *)(param_1 + 2);
  uVar4 = *(uint *)(*(long *)(param_1 + 4) + 4);
  uVar6 = FUN_00fefbc4(*(long *)(param_1 + 6) + (long)(int)uVar4 * 0x50);
  if ((int)uVar6 == 0) {
    lVar7 = *(long *)(param_1 + 6);
    local_44 = 0;
    if ((int)(*param_1 + uVar4) < 2) {
      lVar8 = *(long *)(param_1 + 4);
    }
    else {
      uVar6 = lVar7 + (long)(int)(uVar4 | 1) * 0x50;
      uVar10 = lVar7 + ((ulong)uVar4 & 0xfffe) * 0x50;
      iVar9 = *param_1 + uVar4;
      do {
        iVar2 = iVar9;
        if (iVar9 < 0) {
          iVar2 = iVar9 + 1;
        }
        iVar2 = iVar2 >> 1;
        if (*(long *)(uVar10 + 0x18) == 0) {
LAB_00ff0278:
          lVar8 = *(long *)(param_1 + 4);
          lVar7 = *(long *)(param_1 + 6);
          *(int *)(lVar8 + (long)iVar2 * 4) = (int)(uVar6 - lVar7 >> 4) * -0x33333333;
          uVar10 = lVar7 + (long)*(int *)(lVar8 + ((long)iVar2 ^ 1U) * 4) * 0x50;
        }
        else {
          if (((*(long *)(uVar6 + 0x18) != 0) &&
              (iVar5 = (**(code **)(lVar3 + 0x40))
                                 (lVar3,&local_44,*(undefined8 *)(uVar10 + 0x28),
                                  *(undefined4 *)(uVar10 + 0x14),*(undefined8 *)(uVar6 + 0x28),
                                  *(undefined4 *)(uVar6 + 0x14)), -1 < iVar5)) &&
             ((iVar5 != 0 || (uVar6 <= uVar10)))) {
            if (*(long *)(uVar10 + 0x18) != 0) {
              local_44 = 0;
            }
            goto LAB_00ff0278;
          }
          lVar8 = *(long *)(param_1 + 4);
          lVar7 = *(long *)(param_1 + 6);
          *(int *)(lVar8 + (long)iVar2 * 4) = (int)(uVar10 - lVar7 >> 4) * -0x33333333;
          local_44 = 0;
          uVar6 = lVar7 + (long)*(int *)(lVar8 + ((long)iVar2 ^ 1U) * 4) * 0x50;
        }
        bVar1 = 3 < iVar9;
        iVar9 = iVar2;
      } while (bVar1);
    }
    uVar6 = (ulong)*(byte *)(*(long *)(lVar3 + 0x18) + 0xb);
    *param_2 = (uint)(*(long *)(lVar7 + (long)*(int *)(lVar8 + 4) * 0x50 + 0x18) == 0);
  }
  return uVar6;
}

