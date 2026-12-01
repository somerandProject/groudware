// rea decompile_all
// name: FUN_00c00f24
// address: 0xc00f24
// body: available
// range: 0xc00f24-0xc011bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c00f24(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *__s;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined1 *puStack_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined8 local_48;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar2 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x40);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,param_4);
    uVar4 = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_4 + 0x10) = 0;
    puVar2[2] = uVar4;
    *(undefined1 *)((long)puVar2 + 0x24) = 0;
    puVar2[3] = (undefined1 *)((long)puVar2 + 0x24);
    *(undefined4 *)(puVar2 + 4) = 0;
    FUN_0121c688(puVar2 + 3,param_4 + 0x18);
    *(undefined1 *)((long)puVar2 + 0x34) = 0;
    puVar2[5] = (undefined1 *)((long)puVar2 + 0x34);
    *(undefined4 *)(puVar2 + 6) = 0;
    FUN_0121c688(puVar2 + 5,param_4 + 0x28);
    puVar2[7] = *(undefined8 *)(param_4 + 0x38);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_80 = local_74;
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121c688(&local_80,param_4);
    local_70 = *(void **)(param_4 + 0x10);
    puStack_68 = local_5c;
    *(undefined8 *)(param_4 + 0x10) = 0;
    local_60 = 0;
    local_5c[0] = 0;
    FUN_0121c688(&puStack_68,param_4 + 0x18);
    local_58 = local_4c;
    local_50 = 0;
    local_4c[0] = 0;
    FUN_0121c688(&local_58,param_4 + 0x28);
    puVar2 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x40);
    local_48 = *(undefined8 *)(param_4 + 0x38);
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    *(undefined4 *)(puVar2 + 1) = 0;
    FUN_0121c688(puVar2,puVar2 + -8);
    uVar4 = puVar2[-6];
    puVar2[-6] = 0;
    puVar2[2] = uVar4;
    *(undefined1 *)((long)puVar2 + 0x24) = 0;
    puVar2[3] = (undefined1 *)((long)puVar2 + 0x24);
    *(undefined4 *)(puVar2 + 4) = 0;
    FUN_0121c688(puVar2 + 3,puVar2 + -5);
    *(undefined1 *)((long)puVar2 + 0x34) = 0;
    puVar2[5] = (undefined1 *)((long)puVar2 + 0x34);
    *(undefined4 *)(puVar2 + 6) = 0;
    FUN_0121c688(puVar2 + 5,puVar2 + -3);
    puVar2[7] = puVar2[-1];
    lVar5 = param_1[1];
    iVar1 = (int)lVar5 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar7 = (int)lVar5 + ~param_2;
      iVar1 = iVar1 - (param_2 + 1);
      if (iVar1 <= iVar7) {
        iVar7 = iVar1;
      }
      if (iVar7 != 0) {
        lVar5 = *param_1 + ((long)iVar7 + (long)(int)(param_2 + 1)) * 0x40;
        lVar6 = *param_1 + ((long)(int)param_2 + (long)iVar7) * 0x40;
        do {
          lVar6 = lVar6 + -0x40;
          lVar5 = lVar5 + -0x40;
          FUN_00c011bc(lVar5,lVar6);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    FUN_00c011bc(*param_1 + (long)(int)param_2 * 0x40,&local_80);
    FUN_0121c4d4(&local_58);
    FUN_0121c4d4(&puStack_68);
    pvVar3 = local_70;
    if (local_70 != (void *)0x0) {
      FUN_0121c4d4((long)local_70 + 0x18);
      *(undefined4 *)((long)pvVar3 + 0x10) = 0;
      __s = *(void **)((long)pvVar3 + 8);
      if (*(int *)((long)pvVar3 + 0x14) != 0) {
        memset(__s,0,(long)*(int *)((long)pvVar3 + 0x14));
        __s = *(void **)((long)pvVar3 + 8);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      operator_delete(pvVar3);
    }
    local_70 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(&local_80);
  }
  return;
}

