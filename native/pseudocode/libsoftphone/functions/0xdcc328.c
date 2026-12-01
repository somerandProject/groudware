// rea decompile_all
// name: FUN_00dcc328
// address: 0xdcc328
// body: available
// range: 0xdcc328-0xdcc48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dcc45c) */
/* WARNING: Removing unreachable block (ram,0x00dcc464) */
/* WARNING: Removing unreachable block (ram,0x00dcc470) */

void FUN_00dcc328(long *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  pthread_mutex_t *local_18;
  
  plVar3 = operator_new(0x10);
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0xb0);
  *plVar3 = param_2;
                    /* try { // try from 00dcc368 to 00dcc36b has its CatchHandler @ 00dcc4c8 */
  FUN_00dc8800(plVar3 + 1,uVar4,param_2 + 0x28,param_2 + 0xa0,uVar5);
                    /* try { // try from 00dcc374 to 00dcc37b has its CatchHandler @ 00dcc4b4 */
  FUN_0132b0e0(&local_18,param_1 + 1);
  iVar1 = (int)param_1[8];
  if (iVar1 == *(int *)((long)param_1 + 0x44)) {
                    /* try { // try from 00dcc394 to 00dcc3a3 has its CatchHandler @ 00dcc48c */
    FUN_00dcfb00(param_1 + 7,(long)iVar1,0,plVar3,1);
  }
  else {
    *(long **)(param_1[7] + (long)iVar1 * 8) = plVar3;
    *(int *)(param_1 + 8) = iVar1 + 1;
  }
                    /* try { // try from 00dcc3c4 to 00dcc3c7 has its CatchHandler @ 00dcc4b0 */
  pthread_mutex_unlock(local_18);
  lVar10 = *param_1;
                    /* try { // try from 00dcc3d0 to 00dcc3d7 has its CatchHandler @ 00dcc4ac */
  FUN_0132b0e0(&local_18,lVar10 + 0x60);
  lVar6 = (long)*(int *)(lVar10 + 0xa0);
  if (*(int *)(lVar10 + 0xa0) != 0) {
    lVar10 = *(long *)(lVar10 + 0x98);
    do {
      lVar6 = lVar6 + -1;
      lVar7 = *(long *)(lVar10 + lVar6 * 0x18 + 0x10);
      uVar2 = *(uint *)(lVar7 + 0x10);
      plVar3 = *(long **)(lVar7 + 8);
      if (uVar2 == 0) {
        uVar8 = 0;
LAB_00dcc438:
        if ((uint)uVar8 != uVar2) {
          *(undefined1 *)(plVar3 + (long)(int)(uint)uVar8 * 2 + 1) = 0;
        }
      }
      else {
        uVar8 = 0;
        plVar9 = plVar3;
        do {
          if (*plVar9 == param_2 + 8) goto LAB_00dcc438;
          uVar8 = uVar8 + 1;
          plVar9 = plVar9 + 2;
        } while (uVar2 != uVar8);
      }
    } while ((int)lVar6 != 0);
  }
                    /* try { // try from 00dcc450 to 00dcc453 has its CatchHandler @ 00dcc4a8 */
  pthread_mutex_unlock(local_18);
  return;
}

