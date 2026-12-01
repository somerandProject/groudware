// rea decompile_all
// name: FUN_00b3abec
// address: 0xb3abec
// body: available
// range: 0xb3abec-0xb3acf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b3abec(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint local_40 [2];
  void *local_38;
  
  uVar2 = *(uint *)(param_1 + 1);
  local_40[0] = *param_2;
  if ((int)uVar2 < 1) {
    uVar9 = 0;
    if (uVar2 != 0) goto LAB_00b3ac64;
  }
  else {
    uVar9 = 0;
    uVar7 = uVar2;
    do {
      uVar3 = uVar7 >> 1;
      uVar8 = (uint)uVar9;
      uVar1 = uVar3 + uVar8;
      bVar5 = *(uint *)(*param_1 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
              local_40[0];
      if (bVar5) {
        uVar8 = uVar1 + 1;
      }
      uVar9 = (ulong)uVar8;
      uVar7 = uVar7 + ~uVar3;
      if (!bVar5) {
        uVar7 = uVar3;
      }
    } while (0 < (int)uVar7);
    if (uVar8 != uVar2) {
LAB_00b3ac64:
      lVar6 = *param_1;
      if (*(uint *)(lVar6 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4)) == local_40[0])
      goto LAB_00b3acd8;
    }
  }
  local_38 = (void *)0x0;
  if ((int)uVar2 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b3ac90 to 00b3acbb has its CatchHandler @ 00b3acf8 */
    FUN_00b3f194(param_1,uVar9,0,local_40);
  }
  else {
    FUN_00b3f388(param_1,uVar9,0,local_40);
  }
  pvVar4 = local_38;
  if (local_38 != (void *)0x0) {
    FUN_00b3c2f4(local_38);
    operator_delete(pvVar4);
  }
  lVar6 = *param_1;
LAB_00b3acd8:
  return lVar6 + (long)(int)uVar9 * 0x10 + 8;
}

