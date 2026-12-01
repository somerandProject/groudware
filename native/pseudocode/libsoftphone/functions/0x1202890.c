// rea decompile_all
// name: FUN_01202890
// address: 0x1202890
// body: available
// range: 0x1202890-0x120296b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01202890(long *param_1,long *param_2,long param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  if ((int)param_2[1] == 0) {
    uVar5 = 0;
  }
  else {
    uVar3 = 0;
    do {
      uVar5 = *(uint *)(param_4 + 1);
      if (uVar5 == 0) {
        lVar4 = (long)*(int *)(param_3 + 0xe0) * 4;
        uVar9 = *(int *)(param_3 + (long)*(int *)(param_3 + 0xdc) * 4) + *(int *)(param_3 + lVar4);
        *(uint *)(param_3 + lVar4) = uVar9;
        iVar7 = (int)*(undefined8 *)(param_3 + 0xdc);
        iVar11 = iVar7 + -1;
        iVar10 = (int)((ulong)*(undefined8 *)(param_3 + 0xdc) >> 0x20);
        iVar12 = iVar10 + -1;
        *(ulong *)(param_3 + 0xdc) =
             CONCAT44(iVar12,iVar11) ^
             (CONCAT44(iVar12,iVar11) ^ 0x3600000036) &
             CONCAT44(-(uint)(iVar10 < 1),-(uint)(iVar7 < 1));
      }
      else {
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = 0xffffffff / uVar5;
        }
        uVar8 = *(ulong *)(param_3 + 0xdc);
        do {
          uVar9 = (uint)(uVar8 >> 0x20);
          uVar6 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
          uVar1 = *(int *)(param_3 + (long)(int)uVar8 * 4) + *(int *)(param_3 + uVar6);
          *(uint *)(param_3 + uVar6) = uVar1;
          uVar9 = 0;
          if (uVar2 != 0) {
            uVar9 = uVar1 / uVar2;
          }
          iVar7 = (int)*(undefined8 *)(param_3 + 0xdc);
          iVar11 = iVar7 + -1;
          iVar10 = (int)((ulong)*(undefined8 *)(param_3 + 0xdc) >> 0x20);
          iVar12 = iVar10 + -1;
          uVar8 = CONCAT44(iVar12,iVar11) ^
                  (CONCAT44(iVar12,iVar11) ^ 0x3600000036) &
                  CONCAT44(-(uint)(iVar10 < 1),-(uint)(iVar7 < 1));
          *(ulong *)(param_3 + 0xdc) = uVar8;
        } while (uVar5 - 1 < uVar9);
      }
      *(undefined1 *)(*param_2 + uVar3) = *(undefined1 *)(*param_4 + (long)(int)uVar9);
      uVar3 = uVar3 + 1;
      uVar5 = *(uint *)(param_2 + 1);
    } while (uVar3 != uVar5);
  }
  lVar4 = *param_2;
  *(uint *)(param_1 + 1) = uVar5;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_1 = lVar4;
  return;
}

