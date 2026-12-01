// rea decompile_all
// name: FUN_010ebf80
// address: 0x10ebf80
// body: available
// range: 0x10ebf80-0x10ec36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ebf80(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  int iVar8;
  long local_d0;
  undefined8 local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  
  uVar1 = *(undefined4 *)(param_2 + 0x188);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 0x18c);
  *param_1 = uVar1;
  param_1[2] = *(undefined4 *)(param_2 + 400);
  FUN_0121cbc8(param_1 + 4,param_2 + 0x198,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 8,param_2 + 0x1a8,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0x1b8);
  plVar5 = *(long **)(param_1 + 0x18);
  plVar3 = *(long **)(param_2 + 0x148);
  if (plVar5 != plVar3) {
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0xe);
      *(undefined8 *)(param_1 + 0x18) = 0;
      plVar3 = *(long **)(param_2 + 0x148);
    }
    if (plVar3 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_1 + 0xe);
      *(undefined8 *)(param_1 + 0x18) = uVar4;
    }
  }
  FUN_010e97e8(param_1 + 0x1a,param_2);
  if (param_1[0x11b] == 1) {
    FUN_010ec36c(param_1 + 0x17a);
  }
  pvVar6 = *(void **)(param_1 + 0x11c);
  iVar8 = param_1[0x11e];
  param_1[0x11b] = 0;
  *(undefined8 *)(param_1 + 0x11c) = 0;
  iVar2 = param_1[0x11f];
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  if (iVar8 != 0) {
    iVar8 = iVar8 + -1;
    FUN_0121c4d4((long)pvVar6 + (long)iVar8 * 0x30 + 0x20);
    if (iVar8 != 0) {
      lVar7 = (long)pvVar6 + (long)iVar8 * 0x30 + -0x10;
      do {
        FUN_0121c4d4(lVar7);
        iVar8 = iVar8 + -1;
        lVar7 = lVar7 + -0x30;
      } while (iVar8 != 0);
    }
  }
  if (iVar2 != 0) {
    memset(pvVar6,0,(long)iVar2 * 0x30);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  local_c8 = 0;
  local_d0 = (long)&local_c8 + 4;
  FUN_0121c688(&local_d0,param_1 + 0x120);
  FUN_0121c4d4(&local_d0);
  local_c0 = local_b4;
  local_b0 = local_a4;
  local_a0 = local_94;
  local_c8 = local_c8 & 0xffffff0000000000;
  local_90 = local_84;
  local_b8 = 0;
  local_b4[0] = 0;
  local_80 = local_74;
  local_a8 = 0;
  local_70 = local_64;
  local_a4[0] = 0;
  local_98 = 0;
  local_60 = local_54;
  local_94[0] = 0;
  local_88 = 0;
  local_84[0] = 0;
  local_78 = 0;
  local_74[0] = 0;
  local_68 = 0;
  local_64[0] = 0;
  local_58 = 0;
  local_54[0] = 0;
  local_d0 = (long)&local_c8 + 4;
  FUN_0121c688(&local_d0,param_1 + 0x124);
  FUN_0121c688(&local_c0,param_1 + 0x128);
  FUN_0121c688(&local_b0,param_1 + 300);
  FUN_0121c688(&local_a0,param_1 + 0x130);
  FUN_0121c688(&local_90,param_1 + 0x134);
  FUN_0121c688(&local_80,param_1 + 0x138);
  FUN_0121c688(&local_70,param_1 + 0x13c);
  FUN_0121c688(&local_60,param_1 + 0x140);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  local_d0 = *(long *)(param_1 + 0x144);
  local_c8 = *(ulong *)(param_1 + 0x146);
  *(undefined8 *)(param_1 + 0x144) = 0;
  *(undefined8 *)(param_1 + 0x146) = 0;
  FUN_009673c4(&local_d0);
  pvVar6 = *(void **)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x14a) = 0;
  if (param_1[0x14b] != 0) {
    memset(pvVar6,0,(long)(int)param_1[0x14b]);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  plVar3 = *(long **)(param_1 + 0x14c);
  *(undefined8 *)(param_1 + 0x14c) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  pvVar6 = *(void **)(param_1 + 0x154);
  param_1[0x152] = 0;
  *(undefined8 *)(param_1 + 0x154) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  pvVar6 = *(void **)(param_1 + 0x15c);
  param_1[0x15e] = 0;
  iVar8 = param_1[0x15f];
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x156) = 0;
  *(undefined8 *)(param_1 + 0x15c) = 0;
  *(undefined8 *)(param_1 + 0x15a) = 0;
  param_1[0x15f] = 0;
  if (iVar8 != 0) {
    memset(pvVar6,0,(long)iVar8);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  plVar3 = *(long **)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x160) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  FUN_0109f158(param_1 + 0x162);
  FUN_0109ef70(param_1 + 0x168);
  param_1[0x16c] = 0;
  plVar3 = *(long **)(param_1 + 0x178);
  *(undefined8 *)(param_1 + 0x178) = 0;
  param_1[0x16d] = *param_1;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  return;
}

