// rea decompile_all
// name: FUN_00a3c870
// address: 0xa3c870
// body: available
// range: 0xa3c870-0xa3ca47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a3c870(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined1 *local_48;
  undefined4 local_40;
  undefined1 local_3c [4];
  void *local_38;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar7 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    *(undefined4 *)(puVar7 + 1) = 0;
    *(undefined1 *)((long)puVar7 + 0xc) = 0;
    *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
    FUN_0121c688(puVar7,param_4);
    puVar7[2] = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_48 = local_3c;
    local_40 = 0;
    local_3c[0] = 0;
    FUN_0121c688(&local_48,param_4);
    local_38 = *(void **)(param_4 + 0x10);
    *(undefined8 *)(param_4 + 0x10) = 0;
    puVar7 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x18);
    *(undefined4 *)(puVar7 + 1) = 0;
    *(undefined1 *)((long)puVar7 + 0xc) = 0;
    *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
    FUN_0121c688(puVar7,puVar7 + -3);
    uVar5 = puVar7[-1];
    puVar7[-1] = 0;
    puVar7[2] = uVar5;
    lVar4 = param_1[1];
    iVar1 = (int)lVar4 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar4 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar4 = *param_1 + (long)(int)param_2 * 0x18;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00a3c980 to 00a3c983 has its CatchHandler @ 00a3ca50 */
      FUN_00a3ca64(lVar4 + 0x18,lVar4,iVar2);
    }
    lVar4 = *param_1 + (long)(int)param_2 * 0x18;
    FUN_0121cd54(lVar4,&local_48,0,0x7fffffff);
    pvVar3 = local_38;
    local_38 = (void *)0x0;
    pvVar6 = *(void **)(lVar4 + 0x10);
    *(void **)(lVar4 + 0x10) = pvVar3;
    if (pvVar6 != (void *)0x0) {
      if (*(int *)((long)pvVar6 + 100) == 2) {
                    /* try { // try from 00a3c9c8 to 00a3c9cf has its CatchHandler @ 00a3ca4c */
        FUN_0096bf10(pvVar6);
      }
      iVar1 = *(int *)((long)pvVar6 + 0x68);
      iVar2 = iVar1 + -1;
      *(int *)((long)pvVar6 + 0x68) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        FUN_0096cc04(pvVar6);
        operator_delete(pvVar6);
      }
    }
    pvVar3 = local_38;
    if (local_38 != (void *)0x0) {
      if (*(int *)((long)local_38 + 100) == 2) {
                    /* try { // try from 00a3ca04 to 00a3ca0b has its CatchHandler @ 00a3ca48 */
        FUN_0096bf10(local_38);
      }
      iVar1 = *(int *)((long)pvVar3 + 0x68);
      iVar2 = iVar1 + -1;
      *(int *)((long)pvVar3 + 0x68) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        FUN_0096cc04(pvVar3);
        operator_delete(pvVar3);
      }
    }
    FUN_0121c4d4(&local_48);
  }
  return;
}

