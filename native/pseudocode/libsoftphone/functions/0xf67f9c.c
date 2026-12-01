// rea decompile_all
// name: FUN_00f67f9c
// address: 0xf67f9c
// body: available
// range: 0xf67f9c-0xf68133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f67f9c(undefined8 *param_1,undefined8 param_2,long *param_3,int param_4)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  size_t __nmemb;
  ulong uVar10;
  long lVar11;
  
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_013ee120;
  param_1[1] = 0;
  param_1[8] = 0x3f80000000000000;
  if (*param_3 == 0) {
    uVar10 = 0;
    __nmemb = 1;
  }
  else {
    uVar8 = 1;
    do {
      plVar1 = param_3 + uVar8;
      uVar8 = uVar8 + 1;
    } while (*plVar1 != 0);
    uVar3 = (int)uVar8 - 1;
    uVar10 = (ulong)uVar3;
    __nmemb = uVar8 & 0xffffffff;
    *(uint *)(param_1 + 8) = uVar3;
  }
  pvVar4 = calloc(__nmemb,8);
  param_1[5] = pvVar4;
  pvVar5 = calloc(__nmemb,8);
  if (0 < (int)uVar10) {
    lVar11 = 0;
    do {
                    /* try { // try from 00f68048 to 00f68087 has its CatchHandler @ 00f68144 */
      uVar6 = FUN_00f6ebe0(param_3[lVar11]);
      uVar2 = FUN_00f6ebe8(param_3[lVar11]);
      uVar7 = FUN_00f6ebf8(param_3[lVar11]);
      uVar7 = FUN_00f681b0(param_2,uVar6,uVar2,uVar7);
      *(undefined8 *)(param_1[5] + lVar11 * 8) = uVar7;
      pvVar4 = operator_new(0x20);
                    /* try { // try from 00f6809c to 00f680bf has its CatchHandler @ 00f68134 */
      uVar2 = (**(code **)(**(long **)(param_1[5] + lVar11 * 8) + 0x20))();
      uVar3 = FUN_00f6ebf0(param_3[lVar11]);
      FUN_00f6eb84(pvVar4,uVar6,uVar2,uVar3 & 1);
      *(void **)((long)pvVar5 + lVar11 * 8) = pvVar4;
      uVar10 = (ulong)*(int *)(param_1 + 8);
      lVar11 = lVar11 + 1;
    } while (lVar11 < (long)uVar10);
    pvVar4 = (void *)param_1[5];
  }
  uVar8 = -(uVar10 >> 0x1f & 1) & 0xfffffff800000000 | (uVar10 & 0xffffffff) << 3;
  *(int *)(param_1 + 6) = (int)uVar10;
  *(undefined8 *)((long)pvVar4 + uVar8) = 0;
  *(undefined8 *)((long)pvVar5 + uVar8) = 0;
  iVar9 = 2;
  if (param_4 != 0) {
    iVar9 = param_4 + 1;
  }
  param_1[7] = pvVar5;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  pvVar4 = calloc((long)iVar9,8);
  param_1[3] = (long)param_4;
  param_1[4] = pvVar4;
  return;
}

