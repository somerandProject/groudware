// rea decompile_all
// name: FUN_011710e0
// address: 0x11710e0
// body: available
// range: 0x11710e0-0x117125f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_011710e0(long *param_1,undefined8 *param_2)

{
  undefined4 *__s2;
  undefined4 *__s1;
  uint uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  
  uVar1 = *(uint *)(param_1 + 1);
  lVar7 = *param_1;
  if (uVar1 != 0) {
    uVar8 = 0;
    iVar2 = *(int *)(param_2 + 1);
    __s2 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      __s2 = (undefined4 *)*param_2;
    }
    do {
      puVar5 = *(undefined8 **)(lVar7 + uVar8 * 8);
      puVar6 = (undefined4 *)*puVar5;
      __s1 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        __s1 = puVar6;
      }
      if ((*(int *)(puVar5 + 1) == iVar2) &&
         ((iVar2 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar2), iVar3 == 0)))) {
        if (((uint)uVar8 != uVar1) &&
           (lVar7 = *(long *)(lVar7 + (long)(int)(uint)uVar8 * 8), lVar7 != 0)) {
          return lVar7;
        }
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar1 != uVar8);
  }
  plVar4 = operator_new(0x60);
  *plVar4 = (long)plVar4 + 0xc;
  plVar4[1] = 0;
  plVar4[2] = (long)plVar4 + 0x1c;
  plVar4[3] = 0;
  plVar4[4] = (long)plVar4 + 0x2c;
  plVar4[5] = 0;
  plVar4[7] = 0;
  plVar4[6] = 0;
  plVar4[9] = 0;
  plVar4[8] = 0;
                    /* try { // try from 011711d4 to 011711d7 has its CatchHandler @ 01171274 */
  FUN_0122ab08(plVar4 + 10);
  iVar2 = (int)param_1[1];
  if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 011711ec to 011711ff has its CatchHandler @ 01171260 */
    FUN_01178ef8(param_1,(long)iVar2,0,plVar4,1);
    iVar3 = (int)param_1[1];
  }
  else {
    iVar3 = iVar2 + 1;
    *(long **)(*param_1 + (long)iVar2 * 8) = plVar4;
    *(int *)(param_1 + 1) = iVar3;
  }
  lVar7 = *(long *)(*param_1 + (long)(iVar3 + -1) * 8);
  FUN_0121cbc8(lVar7,param_2,0,0x7fffffff);
  return lVar7;
}

