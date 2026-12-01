// rea decompile_all
// name: FUN_00c91b1c
// address: 0xc91b1c
// body: available
// range: 0xc91b1c-0xc91d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c91b1c(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  void *__s;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  void *local_40;
  undefined8 local_38;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,param_4);
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[2] = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_4 + 0x18);
    *(undefined4 *)(param_4 + 0x18) = 0;
    uVar6 = *(undefined4 *)((long)puVar4 + 0x1c);
    *(undefined4 *)((long)puVar4 + 0x1c) = *(undefined4 *)(param_4 + 0x1c);
    *(undefined4 *)(param_4 + 0x1c) = uVar6;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_50 = local_44;
    local_48 = 0;
    local_44[0] = 0;
    FUN_0121c688(&local_50,param_4);
    local_40 = *(void **)(param_4 + 0x10);
    local_38 = *(undefined8 *)(param_4 + 0x18);
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(undefined8 *)(param_4 + 0x18) = 0;
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x20);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,puVar4 + -4);
    uVar8 = puVar4[-2];
    puVar4[-2] = 0;
    puVar4[2] = uVar8;
    puVar4[3] = 0;
    puVar4[3] = puVar4[-1];
    *(undefined4 *)(puVar4 + -1) = 0;
    *(undefined4 *)((long)puVar4 + -4) = 0;
    lVar9 = param_1[1];
    iVar1 = (int)lVar9 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar2 = (long)(int)param_2 + 1;
      iVar3 = (int)lVar9 + ~param_2;
      iVar1 = iVar1 - (int)lVar2;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
                    /* try { // try from 00c91c64 to 00c91c67 has its CatchHandler @ 00c91d44 */
      FUN_00c91d58(*param_1 + lVar2 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar3);
    }
    puVar5 = (undefined1 *)(*param_1 + (long)(int)param_2 * 0x20);
    FUN_0121cd54(puVar5,&local_50,0,0x7fffffff);
    if ((undefined1 **)puVar5 != &local_50) {
      __s = *(void **)(puVar5 + 0x10);
      *(void **)(puVar5 + 0x10) = local_40;
      *(undefined4 *)(puVar5 + 0x18) = (undefined4)local_38;
      iVar1 = *(int *)(puVar5 + 0x1c);
      *(int *)(puVar5 + 0x1c) = (int)((ulong)local_38 >> 0x20);
      local_40 = (void *)0x0;
      local_38 = 0;
      if (iVar1 != 0) {
        memset(__s,0,(long)iVar1 << 3);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
    }
    uVar7 = local_38._4_4_;
    lVar9 = (long)(int)local_38._4_4_;
    local_38 = (ulong)local_38._4_4_ << 0x20;
    if (uVar7 != 0) {
      memset(local_40,0,lVar9 << 3);
    }
    if (local_40 != (void *)0x0) {
      operator_delete__(local_40);
    }
    local_40 = (void *)0xffffffffffffffff;
    local_38 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_50);
  }
  return;
}

