// rea decompile_all
// name: FUN_00c9137c
// address: 0xc9137c
// body: available
// range: 0xc9137c-0xc91467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9137c(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int *piVar9;
  int local_18;
  int iStack_14;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2[1] == 0) {
    return;
  }
  piVar9 = (int *)*param_2;
  uVar8 = 0;
  piVar2 = piVar9 + param_2[1] * 2;
  do {
    local_18 = *piVar9;
    if ((int)uVar8 < 1) {
      uVar7 = 0;
      if (uVar8 != 0) goto LAB_00c91404;
LAB_00c9142c:
      iStack_14 = piVar9[1];
                    /* try { // try from 00c91434 to 00c91443 has its CatchHandler @ 00c91468 */
      FUN_00c9218c(param_1,uVar7,0,&local_18);
    }
    else {
      uVar7 = 0;
      uVar3 = uVar8;
      do {
        uVar5 = uVar3 >> 1;
        uVar6 = (uint)uVar7;
        uVar1 = uVar5 + uVar6;
        iVar4 = *(int *)(*param_1 +
                        (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3));
        if (iVar4 < local_18) {
          uVar6 = uVar1 + 1;
        }
        uVar7 = (ulong)uVar6;
        uVar3 = uVar3 + ~uVar5;
        if (local_18 <= iVar4) {
          uVar3 = uVar5;
        }
      } while (0 < (int)uVar3);
      if (uVar6 == uVar8) goto LAB_00c9142c;
LAB_00c91404:
      if (*(int *)(*param_1 + (-(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3)) != local_18)
      goto LAB_00c9142c;
      *(int *)(*param_1 + (long)(int)uVar7 * 8 + 4) = piVar9[1];
    }
    piVar9 = piVar9 + 2;
    if (piVar9 == piVar2) {
      return;
    }
    uVar8 = *(uint *)(param_1 + 1);
  } while( true );
}

