// rea decompile_all
// name: FUN_009e2174
// address: 0x9e2174
// body: available
// range: 0x9e2174-0x9e2303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009e2174(long *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  long local_38 [2];
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,param_2 + 0x60);
  uVar1 = *(uint *)(param_2 + 0x58);
  if (uVar1 != 0) {
    plVar11 = *(long **)(param_2 + 0x50);
    lVar10 = *plVar11;
    iVar4 = *(int *)(lVar10 + 0x20);
    lVar13 = (ulong)uVar1 - 1;
    plVar12 = plVar11 + 1;
    if (iVar4 < 1) {
      iVar2 = *(int *)(param_2 + 0x88);
      plVar11 = plVar11 + 1;
      lVar13 = (ulong)uVar1 - 1;
      iVar7 = iVar4;
      iVar14 = iVar4;
      iVar9 = iVar4;
      goto LAB_009e22d0;
    }
    iVar2 = *(int *)(param_2 + 0x88);
    iVar6 = iVar4 - (uint)(*(int *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x18) + 8) + 0x10) + 8) <
                          iVar2);
    iVar14 = iVar6;
    iVar8 = iVar6;
    do {
      iVar4 = iVar4 - (uint)(*(int *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x18) + 8) + 0x10) + 8)
                            < iVar2);
      plVar11 = plVar12;
      iVar7 = iVar6;
      iVar9 = iVar8;
LAB_009e22d0:
      do {
        iVar6 = iVar4;
        iVar3 = iVar9;
        if (iVar7 <= iVar4) {
          iVar6 = iVar7;
          iVar3 = iVar14;
        }
        iVar8 = iVar4;
        if (iVar4 <= iVar3) {
          iVar8 = iVar9;
        }
        if (lVar13 == 0) goto LAB_009e21dc;
        plVar12 = plVar11 + 1;
        lVar10 = *plVar11;
        iVar14 = iVar4;
        if (iVar4 <= iVar3) {
          iVar14 = iVar3;
        }
        lVar13 = lVar13 + -1;
        iVar4 = *(int *)(lVar10 + 0x20);
        plVar11 = plVar12;
        iVar7 = iVar6;
        iVar9 = iVar8;
      } while (iVar4 < 1);
    } while( true );
  }
  iVar6 = 0;
  iVar8 = 0;
LAB_009e21dc:
  if (*(int *)(param_2 + 0x9c) == 1) {
    bVar5 = true;
  }
  else {
    bVar5 = *(int *)(param_2 + 0x8c) < iVar8 - iVar6;
    if ((iVar6 < 1) && (iVar8 - iVar6 <= *(int *)(param_2 + 0x8c))) {
      *param_1 = 0;
      goto LAB_009e227c;
    }
  }
  local_38[1] = 0;
  if (*(int *)(param_2 + 0x98) == 1) {
                    /* try { // try from 009e2248 to 009e2253 has its CatchHandler @ 009e2304 */
    FUN_009e2644(local_38,param_2,bVar5);
    lVar13 = local_38[0];
    if (local_38[0] != 0) {
      iVar4 = *(int *)(local_38[0] + 8);
      if (iVar4 < 0) {
        iVar4 = iVar4 + 1;
      }
      iVar4 = iVar4 >> 1;
      goto LAB_009e226c;
    }
  }
  else {
    lVar13 = 0;
                    /* try { // try from 009e2204 to 009e220f has its CatchHandler @ 009e2308 */
    if ((*(int *)(param_2 + 0x98) == 0) &&
       (FUN_009e232c(local_38,param_2), lVar13 = local_38[0], local_38[0] != 0)) {
      iVar4 = *(int *)(local_38[0] + 8);
LAB_009e226c:
      *(long *)(param_2 + 0x90) = *(long *)(param_2 + 0x90) + (long)iVar4;
      lVar13 = local_38[0];
    }
  }
  *param_1 = lVar13;
LAB_009e227c:
                    /* try { // try from 009e2280 to 009e2283 has its CatchHandler @ 009e2328 */
  iVar4 = pthread_mutex_unlock(local_28);
  return iVar4;
}

