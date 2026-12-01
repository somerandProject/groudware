// rea decompile_all
// name: FUN_00c0d870
// address: 0xc0d870
// body: available
// range: 0xc0d870-0xc0d9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c0d870(undefined8 param_1,undefined8 *param_2,long param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined4 *local_78;
  undefined4 local_70;
  pthread_mutex_t *local_68;
  
  FUN_0132b0e0(&local_68,param_3 + 0x150);
                    /* try { // try from 00c0d8ac to 00c0d8bb has its CatchHandler @ 00c0da04 */
  uVar7 = FUN_00c19b40(param_3,&local_68);
  iVar6 = (int)param_4[1];
  lVar10 = 0;
  if ((long)iVar6 != 0) {
    lVar10 = *param_4;
  }
  lVar3 = 0;
  if (iVar6 != 0) {
    lVar3 = *param_4 + (long)iVar6 * 0x10;
  }
  if (lVar10 != lVar3) {
    do {
      puVar8 = *(undefined8 **)(lVar10 + 8);
      if (*(int *)(puVar8 + 1) == 0) {
LAB_00c0d96c:
                    /* try { // try from 00c0d96c to 00c0d9c7 has its CatchHandler @ 00c0da08 */
        FUN_00c0e0f0(uVar7,puVar8);
        FUN_00c0e1f4(param_1,*(undefined8 *)(lVar10 + 8));
        uVar7 = FUN_00c0e560(param_1,*(undefined8 *)(lVar10 + 8));
        local_78 = &DAT_002bc31a;
        if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
          local_78 = (undefined4 *)*param_2;
        }
        local_70 = *(undefined4 *)(param_2 + 1);
        FUN_00c0eb8c(uVar7,*(undefined8 *)(lVar10 + 8),&local_78);
        uVar7 = FUN_00c19db0(param_3,&local_68,lVar10,*(undefined8 *)(lVar10 + 8));
      }
      else {
        plVar11 = (long *)*puVar8;
        plVar2 = plVar11 + (long)*(int *)(puVar8 + 1) * 2;
        do {
                    /* try { // try from 00c0d920 to 00c0d92b has its CatchHandler @ 00c0da0c */
          uVar7 = FUN_0070c664(plVar11,&PTR_s_contactId_013ceed8);
          lVar9 = *plVar11;
          plVar1 = plVar11 + 1;
          plVar11 = plVar11 + 2;
          piVar4 = &DAT_0148bbe8;
          if ((int)uVar7 != (int)*plVar1) {
            piVar4 = (int *)(lVar9 + (long)(int)uVar7 * 0x28 + 0x10);
          }
          piVar5 = piVar4 + 2;
          if (*piVar4 != 1) {
            piVar5 = (int *)&DAT_0148bc10;
          }
        } while (piVar5[2] != 0 && plVar11 != plVar2);
        if (piVar5[2] != 0) {
          puVar8 = *(undefined8 **)(lVar10 + 8);
          goto LAB_00c0d96c;
        }
      }
      lVar10 = lVar10 + 0x10;
    } while (lVar10 != lVar3);
  }
                    /* try { // try from 00c0d9cc to 00c0d9d7 has its CatchHandler @ 00c0da04 */
  FUN_00c1a818(param_3,&local_68);
                    /* try { // try from 00c0d9dc to 00c0d9df has its CatchHandler @ 00c0da00 */
  iVar6 = pthread_mutex_unlock(local_68);
  return iVar6;
}

