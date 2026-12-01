// rea decompile_all
// name: FUN_01044d74
// address: 0x1044d74
// body: available
// range: 0x1044d74-0x1044ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1044e64 to 0x104581c FUN_0104581c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_01044d74(double param_1,undefined8 *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined8 *puVar3;
  double *pdVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  cVar2 = *(char *)((long)param_2 + 9);
  bVar1 = (byte)param_3;
  if (cVar2 == '\0') {
    if (*(int *)((long)param_2 + 0x24) == 0) {
      *(int *)((long)param_2 + (ulong)bVar1 * 4 + 0x78) =
           *(int *)((long)param_2 + (ulong)bVar1 * 4 + 0x78) + 1;
      goto LAB_01044ea4;
    }
    pdVar4 = (double *)param_2[6];
    *(int *)((long)param_2 + (ulong)bVar1 * 4 + 0x78) =
         *(int *)((long)param_2 + (ulong)bVar1 * 4 + 0x78) + 1;
    if (pdVar4 == (double *)0x0) goto LAB_01044ea4;
  }
  else {
    pdVar4 = (double *)(param_2 + 7);
    *(int *)((long)param_2 + (ulong)bVar1 * 4 + 0x78) =
         *(int *)((long)param_2 + (ulong)bVar1 * 4 + 0x78) + 1;
  }
  if ((*pdVar4 <= param_1) &&
     ((*pdVar4 != param_1 || ((uint)*(byte *)(pdVar4 + 2) <= (param_3 & 0xff))))) {
    pdVar4 = (double *)FUN_0104581c(param_1,param_2,param_3);
    return pdVar4;
  }
  if (cVar2 != '\0') {
    puVar3 = (undefined8 *)FUN_0104581c(param_1,param_2,param_3);
    if (puVar3 == (undefined8 *)0x0) {
      return (double *)0x0;
    }
    lVar5 = ((long)puVar3 - param_2[6] >> 3) * -0x5555555555555555;
    if ((int)lVar5 < 4) {
      *(undefined8 *)((long)(param_2 + 10) + ((lVar5 << 0x20) + 0x100000000 >> 0x1d)) = param_2[10];
    }
    else {
      FUN_01044850(*param_2,param_2[10]);
    }
    param_2[10] = 0;
    uVar7 = param_2[8];
    uVar6 = param_2[7];
    puVar3[2] = param_2[9];
    puVar3[1] = uVar7;
    *puVar3 = uVar6;
  }
LAB_01044ea4:
  param_2[7] = param_1;
  *(byte *)(param_2 + 9) = bVar1;
  *(undefined1 *)((long)param_2 + 9) = 1;
  return (double *)(param_2 + 7);
}

