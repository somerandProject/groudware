// rea decompile_all
// name: FUN_00ad4a5c
// address: 0xad4a5c
// body: available
// range: 0xad4a5c-0xad4b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad4a5c(long param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  double dVar11;
  int local_30 [2];
  undefined8 local_28;
  
  dVar11 = (double)FUN_012374b4();
  iVar8 = *(int *)(param_1 + 0x70);
  plVar1 = (long *)(param_1 + 0x68);
  if (iVar8 != 0) {
    lVar9 = (long)iVar8 * 0x10 + -8;
    do {
      if (*(double *)(*plVar1 + lVar9) == 0.0) {
        *(undefined8 *)(*plVar1 + lVar9) = *(undefined8 *)(param_1 + 0x58);
      }
      iVar8 = iVar8 + -1;
      lVar9 = lVar9 + -0x10;
    } while (iVar8 != 0);
  }
  uVar7 = 0;
  piVar3 = (int *)(param_1 + 0x7c);
  if (*(double *)(param_1 + 0x60) != 0.0) {
    piVar3 = (int *)(param_1 + 0x78);
  }
  uVar4 = *(uint *)(param_1 + 0x70);
  *(double *)(param_1 + 0x58) = dVar11 + (double)(long)*piVar3;
  if (0 < (int)uVar4) {
    uVar10 = uVar4;
    do {
      uVar5 = uVar10 >> 1;
      uVar6 = (uint)uVar7;
      uVar2 = uVar5 + uVar6;
      iVar8 = *(int *)(*plVar1 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4))
      ;
      if (iVar8 < param_2) {
        uVar6 = uVar2 + 1;
      }
      uVar7 = (ulong)uVar6;
      uVar10 = uVar10 + ~uVar5;
      if (param_2 <= iVar8) {
        uVar10 = uVar5;
      }
    } while (0 < (int)uVar10);
  }
  if (((uint)uVar7 == uVar4) ||
     (*(int *)(*plVar1 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) != param_2)) {
    local_28 = 0;
    local_30[0] = param_2;
    FUN_00ae5814(plVar1,uVar7,0,local_30);
  }
  else {
    *(undefined8 *)(*plVar1 + (long)(int)(uint)uVar7 * 0x10 + 8) = 0;
  }
  return;
}

