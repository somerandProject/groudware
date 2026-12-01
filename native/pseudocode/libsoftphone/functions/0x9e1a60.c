// rea decompile_all
// name: FUN_009e1a60
// address: 0x9e1a60
// body: available
// range: 0x9e1a60-0x9e1bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_009e1a60(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  long *plVar10;
  pthread_mutex_t *local_48;
  
  FUN_0132b0e0(&local_48,param_1 + 0x60);
  uVar3 = *(uint *)(param_1 + 0x58);
  plVar6 = (long *)(param_1 + 0x50);
  if (uVar3 != 0) {
    uVar7 = 0;
    do {
      if (*(long *)(*plVar6 + uVar7 * 8) == 0) {
                    /* try { // try from 009e1b2c to 009e1b33 has its CatchHandler @ 009e1be8 */
        pvVar4 = operator_new(0x28);
                    /* try { // try from 009e1b38 to 009e1b43 has its CatchHandler @ 009e1bd8 */
        FUN_01219dd0(pvVar4,0x18,0x10);
                    /* try { // try from 009e1b44 to 009e1b4b has its CatchHandler @ 009e1bc8 */
        lVar5 = FUN_01219e6c(pvVar4);
        if (lVar5 != 0) {
          *(long *)lVar5 = lVar5;
          *(long *)(lVar5 + 8) = lVar5;
        }
        lVar9 = *plVar6;
        *(long *)((long)pvVar4 + 0x18) = lVar5;
        *(undefined4 *)((long)pvVar4 + 0x20) = 0;
        pvVar8 = *(void **)(lVar9 + uVar7 * 8);
        if (pvVar8 != (void *)0x0) {
          plVar10 = *(long **)((long)pvVar8 + 0x18);
          plVar6 = (long *)*plVar10;
          while (plVar6 != plVar10) {
            plVar6 = (long *)*plVar6;
                    /* try { // try from 009e1b7c to 009e1b83 has its CatchHandler @ 009e1c38 */
            FUN_009e2f24(pvVar8);
          }
          FUN_01219dfc(pvVar8);
          operator_delete(pvVar8);
        }
        *(void **)(lVar9 + uVar7 * 8) = pvVar4;
        goto LAB_009e1ba4;
      }
      uVar7 = uVar7 + 1;
    } while (uVar3 != uVar7);
  }
                    /* try { // try from 009e1ab0 to 009e1ab7 has its CatchHandler @ 009e1c1c */
  pvVar4 = operator_new(0x28);
                    /* try { // try from 009e1abc to 009e1ac7 has its CatchHandler @ 009e1c0c */
  FUN_01219dd0(pvVar4,0x18,0x10);
                    /* try { // try from 009e1ac8 to 009e1acf has its CatchHandler @ 009e1bfc */
  lVar5 = FUN_01219e6c(pvVar4);
  if (lVar5 != 0) {
    *(long *)lVar5 = lVar5;
    *(long *)(lVar5 + 8) = lVar5;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  iVar2 = *(int *)(param_1 + 0x5c);
  *(long *)((long)pvVar4 + 0x18) = lVar5;
  *(undefined4 *)((long)pvVar4 + 0x20) = 0;
  if (iVar1 == iVar2) {
                    /* try { // try from 009e1af4 to 009e1b07 has its CatchHandler @ 009e1bec */
    FUN_009e30d0(plVar6,(long)iVar1,0,pvVar4,1);
  }
  else {
    *(void **)(*(long *)(param_1 + 0x50) + (long)iVar1 * 8) = pvVar4;
    *(int *)(param_1 + 0x58) = iVar1 + 1;
  }
  uVar7 = (ulong)uVar3;
LAB_009e1ba4:
                    /* try { // try from 009e1ba8 to 009e1bab has its CatchHandler @ 009e1c30 */
  pthread_mutex_unlock(local_48);
  return uVar7 & 0xffffffff;
}

