// rea decompile_all
// name: FUN_0118a6fc
// address: 0x118a6fc
// body: available
// range: 0x118a6fc-0x118a8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0118a6fc(long *param_1,uint param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  long lVar7;
  uint uVar8;
  size_t __n;
  undefined8 uVar9;
  void *__s;
  undefined4 local_40 [2];
  undefined4 local_38;
  undefined1 local_34;
  void *local_30;
  undefined8 local_28;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x20);
    *puVar4 = *param_4;
    puVar4[2] = param_4[2];
    uVar6 = *(undefined1 *)(param_4 + 3);
    *(undefined8 *)(puVar4 + 4) = 0;
    *(undefined8 *)(puVar4 + 6) = 0;
    *(undefined1 *)(puVar4 + 3) = uVar6;
    *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_4 + 4);
    *(undefined8 *)(param_4 + 4) = 0;
    puVar4[6] = param_4[6];
    param_4[6] = 0;
    uVar5 = puVar4[7];
    puVar4[7] = param_4[7];
    param_4[7] = uVar5;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_30 = *(void **)(param_4 + 4);
    local_28 = *(long *)(param_4 + 6);
    *(undefined8 *)(param_4 + 4) = 0;
    *(undefined8 *)(param_4 + 6) = 0;
    local_40[0] = *param_4;
    local_38 = param_4[2];
    local_34 = *(undefined1 *)(param_4 + 3);
    puVar4 = (undefined4 *)(*param_1 + (long)(int)param_1[1] * 0x20);
    uVar9 = *(undefined8 *)(puVar4 + -4);
    *(undefined8 *)(puVar4 + -4) = 0;
    *(undefined8 *)(puVar4 + 4) = uVar9;
    *(undefined8 *)(puVar4 + 6) = 0;
    puVar4[2] = puVar4[-6];
    *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar4 + -5);
    *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(puVar4 + -2);
    puVar4[-2] = 0;
    puVar4[-1] = 0;
    *puVar4 = puVar4[-8];
    lVar7 = param_1[1];
    iVar1 = (int)lVar7 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar2 = (long)(int)param_2 + 1;
      iVar3 = (int)lVar7 + ~param_2;
      iVar1 = iVar1 - (int)lVar2;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
                    /* try { // try from 0118a828 to 0118a82b has its CatchHandler @ 0118a8e4 */
      FUN_0118a8f8(*param_1 + lVar2 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar3);
    }
    puVar4 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x20);
    *puVar4 = local_40[0];
    puVar4[2] = local_38;
    *(undefined1 *)(puVar4 + 3) = local_34;
    if (puVar4 != local_40) {
      __s = *(void **)(puVar4 + 4);
      *(void **)(puVar4 + 4) = local_30;
      puVar4[6] = (undefined4)local_28;
      iVar1 = puVar4[7];
      puVar4[7] = (int)((ulong)local_28 >> 0x20);
      local_30 = (void *)0x0;
      local_28 = 0;
      if (iVar1 != 0) {
        memset(__s,0,(long)iVar1);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
    }
    uVar8 = local_28._4_4_;
    __n = (size_t)(int)local_28._4_4_;
    local_28 = (ulong)local_28._4_4_ << 0x20;
    if (uVar8 != 0) {
      memset(local_30,0,__n);
    }
    if (local_30 != (void *)0x0) {
      operator_delete__(local_30);
    }
  }
  return;
}

