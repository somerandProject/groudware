// rea decompile_all
// name: FUN_00b847d8
// address: 0xb847d8
// body: available
// range: 0xb847d8-0xb84a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b847d8(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  void *__s;
  long *plVar10;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  void *local_50;
  undefined8 local_48;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,param_4);
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[2] = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_4 + 0x18);
    *(undefined4 *)(param_4 + 0x18) = 0;
    uVar5 = *(undefined4 *)((long)puVar3 + 0x1c);
    *(undefined4 *)((long)puVar3 + 0x1c) = *(undefined4 *)(param_4 + 0x1c);
    *(undefined4 *)(param_4 + 0x1c) = uVar5;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_60 = local_54;
    local_58 = 0;
    local_54[0] = 0;
    FUN_0121c688(&local_60,param_4);
    local_50 = *(void **)(param_4 + 0x10);
    local_48 = *(undefined8 *)(param_4 + 0x18);
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(undefined8 *)(param_4 + 0x18) = 0;
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x20);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,puVar3 + -4);
    uVar7 = puVar3[-2];
    puVar3[-2] = 0;
    puVar3[2] = uVar7;
    puVar3[3] = 0;
    puVar3[3] = puVar3[-1];
    *(undefined4 *)(puVar3 + -1) = 0;
    *(undefined4 *)((long)puVar3 + -4) = 0;
    lVar8 = param_1[1];
    iVar9 = (int)lVar8 + 1;
    *(int *)(param_1 + 1) = iVar9;
    if (2 < (int)(iVar9 - param_2)) {
      lVar1 = (long)(int)param_2 + 1;
      iVar2 = (int)lVar8 + ~param_2;
      iVar9 = iVar9 - (int)lVar1;
      if (iVar9 <= iVar2) {
        iVar2 = iVar9;
      }
                    /* try { // try from 00b84924 to 00b84927 has its CatchHandler @ 00b84a9c */
      FUN_00b84b7c(*param_1 + lVar1 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar2);
    }
    puVar4 = (undefined1 *)(*param_1 + (long)(int)param_2 * 0x20);
    FUN_0121cd54(puVar4,&local_60,0,0x7fffffff);
    if ((undefined1 **)puVar4 != &local_60) {
      __s = *(void **)(puVar4 + 0x10);
      *(void **)(puVar4 + 0x10) = local_50;
      iVar9 = *(int *)(puVar4 + 0x18);
      *(int *)(puVar4 + 0x18) = (int)local_48;
      iVar2 = *(int *)(puVar4 + 0x1c);
      *(int *)(puVar4 + 0x1c) = local_48._4_4_;
      local_50 = (void *)0x0;
      local_48 = 0;
      if (iVar9 != 0) {
        plVar6 = (long *)((long)__s + (long)iVar9 * 0x18 + -8);
        do {
          if ((long *)*plVar6 != (long *)0x0) {
            (**(code **)(*(long *)*plVar6 + 8))();
          }
          iVar9 = iVar9 + -1;
          *plVar6 = -1;
          plVar6 = plVar6 + -3;
        } while (iVar9 != 0);
      }
      if (iVar2 != 0) {
        memset(__s,0,(long)iVar2 * 0x18);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
    }
    if ((int)local_48 != 0) {
      iVar9 = (int)local_48;
      while( true ) {
        iVar9 = iVar9 + -1;
        lVar8 = (long)(int)local_48;
        local_48 = CONCAT44(local_48._4_4_,(int)(lVar8 + -1));
        plVar10 = (long *)((long)local_50 + (lVar8 + -1) * 0x18 + 0x10);
        plVar6 = (long *)*plVar10;
        if (plVar6 != (long *)0x0) {
          (**(code **)(*plVar6 + 8))();
        }
        *plVar10 = -1;
        if (iVar9 == 0) break;
      }
    }
    if (local_48._4_4_ != 0) {
      memset(local_50,0,(long)local_48._4_4_ * 0x18);
    }
    if (local_50 != (void *)0x0) {
      operator_delete__(local_50);
    }
    local_50 = (void *)0xffffffffffffffff;
    local_48 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_60);
  }
  return;
}

