// rea decompile_all
// name: FUN_009b5ad4
// address: 0x9b5ad4
// body: available
// range: 0x9b5ad4-0x9b5eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9b5be0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b5ad4(long *param_1,long *param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long local_88;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = (long)param_1 + 0x1c;
                    /* try { // try from 009b5b10 to 009b5b1b has its CatchHandler @ 009b5eec */
  iVar4 = FUN_0070c664(param_2,&PTR_s_contacts_013cef98);
  if (iVar4 == (int)param_2[1]) {
    local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
                    /* try { // try from 009b5b2c to 009b5b3f has its CatchHandler @ 009b5ed4 */
    FUN_008bee48(param_2,&PTR_s_contacts_013cef98,&local_78);
                    /* try { // try from 009b5b40 to 009b5b47 has its CatchHandler @ 009b5ed0 */
    FUN_01096c14(&local_78);
                    /* try { // try from 009b5b48 to 009b5c2f has its CatchHandler @ 009b5eec */
    iVar4 = FUN_0070c664(param_2,&PTR_s_contacts_013cef98);
    piVar5 = (int *)0x0;
    if (iVar4 != (int)param_2[1]) {
      piVar5 = (int *)(*param_2 + (long)iVar4 * 0x28 + 0x10);
    }
  }
  else {
    piVar5 = (int *)(*param_2 + (long)iVar4 * 0x28 + 0x10);
  }
  if (*piVar5 == 2) {
    iVar4 = piVar5[4];
    if (iVar4 <= *(int *)((long)param_1 + 0xc)) goto LAB_009b5c20;
    if (0x7ffffff < iVar4) {
      local_70 = 0x1c;
      local_78 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_78,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
  }
  else {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    *piVar5 = 2;
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    if (-1 < *(int *)((long)param_1 + 0xc)) goto LAB_009b5c20;
    iVar4 = 0;
  }
  FUN_009b6c6c(param_1,iVar4);
LAB_009b5c20:
  iVar4 = FUN_0070c664(param_2,&PTR_s_checksum_013cef28);
  if (iVar4 == (int)param_2[1]) {
    local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
                    /* try { // try from 009b5c40 to 009b5c53 has its CatchHandler @ 009b5ebc */
    FUN_008bee48(param_2,&PTR_s_checksum_013cef28,&local_78);
                    /* try { // try from 009b5c54 to 009b5c5b has its CatchHandler @ 009b5eb8 */
    FUN_01096c14(&local_78);
                    /* try { // try from 009b5c5c to 009b5cdf has its CatchHandler @ 009b5eec */
    iVar4 = FUN_0070c664(param_2,&PTR_s_checksum_013cef28);
    piVar7 = (int *)0x0;
    if (iVar4 != (int)param_2[1]) {
      piVar7 = (int *)(*param_2 + (long)iVar4 * 0x28 + 0x10);
    }
  }
  else {
    piVar7 = (int *)(*param_2 + (long)iVar4 * 0x28 + 0x10);
  }
  if (*piVar7 != 1) {
    if (*piVar7 - 1U < 3) {
      FUN_01096c14(piVar7);
    }
    *piVar7 = 1;
    *(int **)(piVar7 + 2) = piVar7 + 5;
    piVar7[4] = 0;
    piVar7[5] = 0;
  }
  FUN_0121cbc8(param_1 + 2,piVar7 + 2,0,0x7fffffff);
  if (piVar5[4] != 0) {
    lVar10 = (long)piVar5[4] * 0x18;
    plVar8 = (long *)(*(long *)(piVar5 + 2) + 8);
    do {
      plVar9 = plVar8 + -1;
      if ((int)*plVar9 == 3) {
        local_80 = plVar8[1];
      }
      else {
        if ((int)*plVar9 - 1U < 3) {
                    /* try { // try from 009b5d8c to 009b5d93 has its CatchHandler @ 009b5ee8 */
          FUN_01096c14(plVar9);
        }
        local_80 = 0;
        *(undefined4 *)(plVar8 + -1) = 3;
        *plVar8 = 0;
        plVar8[1] = 0;
      }
      local_88 = *plVar8;
      *plVar8 = 0;
      plVar8[1] = 0;
      if ((int)plVar8[-1] != 3) {
        if ((int)plVar8[-1] - 1U < 3) {
                    /* try { // try from 009b5dcc to 009b5e93 has its CatchHandler @ 009b5ef4 */
          FUN_01096c14(plVar9);
        }
        *(undefined4 *)(plVar8 + -1) = 3;
        *plVar8 = 0;
        plVar8[1] = 0;
      }
      iVar4 = FUN_0070c664(plVar8,&PTR_s_checksum_013cef28);
      lVar6 = *plVar8 + (long)iVar4 * 0x28;
      if ((iVar4 != (int)plVar8[1]) && (*(int *)(lVar6 + 0x10) == 1)) {
        uVar3 = *(undefined4 *)(lVar6 + 0x20);
        pcVar1 = "";
        if (*(char **)(lVar6 + 0x18) != (char *)0x0) {
          pcVar1 = *(char **)(lVar6 + 0x18);
        }
        piVar5 = (int *)FUN_0073a84c(&local_88,&PTR_s_checksum_013cef28);
        if (*piVar5 != 1) {
          if (*piVar5 - 1U < 3) {
            FUN_01096c14(piVar5);
          }
          *piVar5 = 1;
          *(int **)(piVar5 + 2) = piVar5 + 5;
          piVar5[4] = 0;
          piVar5[5] = 0;
        }
        local_78 = pcVar1;
        local_70 = uVar3;
        FUN_0121cc9c(piVar5 + 2,&local_78);
      }
      iVar4 = (int)param_1[1];
      if (iVar4 == *(int *)((long)param_1 + 0xc)) {
        FUN_009b67e4(param_1,(long)iVar4,0,&local_88);
      }
      else {
        plVar9 = (long *)(*param_1 + (long)iVar4 * 0x10);
        *plVar9 = 0;
        plVar9[1] = 0;
        *plVar9 = local_88;
        local_88 = 0;
        *(undefined4 *)(plVar9 + 1) = (undefined4)local_80;
        uVar2 = *(uint *)((long)plVar9 + 0xc);
        *(undefined4 *)((long)plVar9 + 0xc) = local_80._4_4_;
        local_80 = (ulong)uVar2 << 0x20;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      FUN_006772d4(&local_88);
      plVar8 = plVar8 + 3;
      lVar10 = lVar10 + -0x18;
    } while (lVar10 != 0);
  }
  return;
}

