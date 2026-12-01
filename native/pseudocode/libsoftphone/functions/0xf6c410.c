// rea decompile_all
// name: FUN_00f6c410
// address: 0xf6c410
// body: available
// range: 0xf6c410-0xf6c523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6c410(long param_1)

{
  int *piVar1;
  ulong uVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  
  lVar6 = *(long *)(param_1 + 8);
  uVar9 = *(ulong *)(param_1 + 0x10);
  iVar3 = *(int *)(lVar6 + 8);
  fVar4 = *(float *)(lVar6 + 0xc);
  if (uVar9 < 3) {
    uVar8 = 2;
    if (1 < uVar9) goto LAB_00f6c450;
  }
  else {
    bVar5 = *(float *)(lVar6 + 0x1c) < *(float *)(lVar6 + 0x14);
    if (*(float *)(lVar6 + 0x1c) == *(float *)(lVar6 + 0x14)) {
      bVar5 = *(int *)(lVar6 + 0x10) < *(int *)(lVar6 + 0x18);
    }
    uVar8 = 2;
    if (bVar5) {
      uVar8 = 3;
    }
    if (uVar8 <= uVar9) {
LAB_00f6c450:
      uVar9 = 1;
      do {
        uVar7 = uVar8;
        fVar10 = *(float *)(lVar6 + uVar7 * 8 + 4);
        if (fVar10 == fVar4) {
          if (*(int *)(lVar6 + uVar7 * 8) <= iVar3) goto LAB_00f6c4f4;
        }
        else if (fVar4 <= fVar10) {
LAB_00f6c4f4:
          uVar7 = uVar9;
          break;
        }
        uVar2 = uVar7 << 1 | 1;
        *(undefined8 *)(lVar6 + uVar9 * 8) = *(undefined8 *)(lVar6 + uVar7 * 8);
        lVar6 = *(long *)(param_1 + 8);
        uVar8 = uVar7 << 1;
        if (uVar2 <= *(ulong *)(param_1 + 0x10)) {
          fVar10 = *(float *)(lVar6 + uVar2 * 8 + 4);
          fVar11 = *(float *)(lVar6 + uVar7 * 0x10 + 4);
          bVar5 = fVar10 < fVar11;
          if (fVar10 == fVar11) {
            bVar5 = *(int *)(lVar6 + uVar7 * 0x10) < *(int *)(lVar6 + uVar2 * 8);
          }
          uVar8 = uVar2;
          if (!bVar5) {
            uVar8 = uVar7 << 1;
          }
        }
        uVar9 = uVar7;
      } while (uVar8 <= *(ulong *)(param_1 + 0x10));
      goto LAB_00f6c518;
    }
  }
  uVar7 = 1;
LAB_00f6c518:
  piVar1 = (int *)(lVar6 + uVar7 * 8);
  *piVar1 = iVar3;
  piVar1[1] = (int)fVar4;
  return;
}

