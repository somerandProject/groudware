// rea decompile_all
// name: FUN_0096546c
// address: 0x96546c
// body: available
// range: 0x96546c-0x9655bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096546c(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  void *__s;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iStack_44;
  
  uVar8 = param_3[1];
  __s = (void *)*param_3;
  *param_3 = 0;
  param_3[1] = 0;
  iVar7 = (int)uVar8;
  if (iVar7 != 0) {
    lVar5 = (long)iVar7 << 4;
    pvVar3 = __s;
    do {
      iVar2 = *(int *)(param_2 + 0x18);
      if (iVar2 == *(int *)(param_2 + 0x1c)) {
                    /* try { // try from 00965500 to 0096550f has its CatchHandler @ 009655c0 */
        FUN_00963500(param_2 + 0x10,(long)iVar2,0,pvVar3);
      }
      else {
        puVar1 = (undefined8 *)(*(long *)(param_2 + 0x10) + (long)iVar2 * 0x10);
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 *)((long)puVar1 + 0xc) = 0;
        *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
        FUN_0121c688(puVar1,pvVar3);
        *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
      }
      pvVar3 = (void *)((long)pvVar3 + 0x10);
      lVar5 = lVar5 + -0x10;
    } while (lVar5 != 0);
    if (iVar7 != 0) {
      uVar6 = (long)iVar7 - 1;
      pvVar3 = (void *)((long)__s + uVar6 * 0x10);
      FUN_0121c4d4(pvVar3);
      uVar4 = (uint)uVar6;
      while (uVar4 != 0) {
        pvVar3 = (void *)((long)pvVar3 + -0x10);
        FUN_0121c4d4(pvVar3);
        uVar4 = (int)uVar6 - 1;
        uVar6 = (ulong)uVar4;
      }
    }
  }
  iStack_44 = (int)((ulong)uVar8 >> 0x20);
  if (iStack_44 != 0) {
    memset(__s,0,(long)iStack_44 << 4);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,param_2);
  uVar8 = *(undefined8 *)(param_2 + 0x10);
  uVar9 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_1[2] = uVar8;
  param_1[3] = uVar9;
  return;
}

