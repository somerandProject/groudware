// rea decompile_all
// name: FUN_0116f7a4
// address: 0x116f7a4
// body: available
// range: 0x116f7a4-0x116f8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116f8fc to 0x121cbc8 FUN_0121cbc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116f7a4(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 *__s2;
  undefined4 *__s1;
  uint uVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  uVar1 = *(uint *)(param_1 + 1);
  lVar9 = *param_1;
  if (uVar1 != 0) {
    uVar10 = 0;
    iVar5 = *(int *)(param_3 + 1);
    __s2 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      __s2 = (undefined4 *)*param_3;
    }
    do {
      puVar6 = *(undefined8 **)(lVar9 + uVar10 * 8);
      puVar7 = (undefined4 *)*puVar6;
      __s1 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        __s1 = puVar7;
      }
      if ((*(int *)(puVar6 + 1) == iVar5) &&
         ((iVar5 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar5), iVar3 == 0)))) {
        if (((uint)uVar10 != uVar1) &&
           (lVar8 = *(long *)(lVar9 + (long)(int)(uint)uVar10 * 8), lVar8 != 0)) goto LAB_0116f8d4;
        break;
      }
      uVar10 = uVar10 + 1;
    } while (uVar1 != uVar10);
  }
  plVar4 = operator_new(0x20);
  uVar2 = *(uint *)((long)param_1 + 0xc);
  *plVar4 = (long)plVar4 + 0xc;
  plVar4[1] = 0;
  plVar4[2] = (long)plVar4 + 0x1c;
  plVar4[3] = 0;
  if (uVar1 == uVar2) {
                    /* try { // try from 0116f884 to 0116f897 has its CatchHandler @ 0116f900 */
    FUN_011780b0(param_1,uVar1,0,plVar4,1);
    iVar5 = (int)param_1[1];
  }
  else {
    iVar5 = uVar1 + 1;
    *(long **)(lVar9 + (long)(int)uVar1 * 8) = plVar4;
    *(int *)(param_1 + 1) = iVar5;
  }
  lVar8 = *(long *)(*param_1 + (long)(iVar5 + -1) * 8);
  FUN_0121cbc8(lVar8,param_3,0,0x7fffffff);
LAB_0116f8d4:
  FUN_0121cbc8(lVar8 + 0x10,param_2,0,0x7fffffff);
  return;
}

