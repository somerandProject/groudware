// rea decompile_all
// name: FUN_00b12c24
// address: 0xb12c24
// body: available
// range: 0xb12c24-0xb12f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b12c24(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined **local_b8;
  long lStack_b0;
  undefined8 local_a8;
  undefined7 uStack_a0;
  undefined1 local_99;
  undefined7 uStack_98;
  undefined ***local_90;
  long *local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 local_50;
  long *local_48;
  
  if (*(long *)(param_2 + 0x1228) == 0) {
    puVar3 = operator_new(0x60);
    puVar3[1] = 0x100000001;
    *puVar3 = &PTR_LAB_013d9778;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    puVar8 = puVar3 + 2;
    puVar3[3] = 0;
    *puVar8 = 0;
    *(undefined8 *)((long)puVar3 + 0x57) = 0;
    *(undefined8 *)((long)puVar3 + 0x4f) = 0;
                    /* try { // try from 00b12c94 to 00b12ca3 has its CatchHandler @ 00b12fc4 */
    FUN_00b16264(puVar8,param_2,param_4);
    plVar6 = *(long **)(param_2 + 0x1358);
    *(undefined8 **)(param_2 + 0x1350) = puVar8;
    *(undefined8 **)(param_2 + 0x1358) = puVar3;
    if ((plVar6 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar2 == 1)) {
                    /* try { // try from 00b12cd0 to 00b12cd7 has its CatchHandler @ 00b12f38 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    FUN_009f4ea0(&local_60,param_2 + 0xb8);
    local_50 = local_60[-1];
    local_58 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      local_58 = local_60;
    }
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      local_70 = (undefined4 *)*param_3;
    }
    local_68 = *(undefined4 *)(param_3 + 1);
    local_80 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0xa8) != (undefined4 *)0x0) {
      local_80 = *(undefined4 **)(param_2 + 0xa8);
    }
    local_78 = *(undefined4 *)(param_2 + 0xb0);
                    /* try { // try from 00b12d5c to 00b12d6f has its CatchHandler @ 00b12f8c */
    FUN_00b19e80(&local_48,&local_58,&local_70,param_2 + 0x68,&local_80);
    if (local_60[-1] != 0) {
      puVar4 = local_60 + -2;
      iVar2 = FUN_013a0a00(0xffffffff,puVar4);
      if (iVar2 == 1) {
        operator_delete__(puVar4);
      }
    }
    local_88 = local_48;
    local_90 = &local_b8;
    local_48 = (long *)0x0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_99 = 0;
    uStack_98 = 0;
    local_b8 = &PTR_LAB_013d9810;
                    /* try { // try from 00b12dc0 to 00b12dd7 has its CatchHandler @ 00b12f48 */
    lStack_b0 = param_2;
    FUN_00b11758(&local_60,param_2,&local_88,&local_b8,1);
    puVar4 = local_60;
    local_60 = (undefined4 *)0x0;
    puVar5 = *(undefined4 **)(param_2 + 0x1228);
    *(undefined4 **)(param_2 + 0x1228) = puVar4;
    if ((puVar5 != puVar4) && (puVar5 != (undefined4 *)0x0)) {
      FUN_00b580fc(puVar5);
      operator_delete(puVar5);
      puVar4 = local_60;
      if (local_60 != (undefined4 *)0x0) {
        FUN_00b580fc(local_60);
        operator_delete(puVar4);
      }
    }
    local_60 = (undefined4 *)0xffffffffffffffff;
    if (local_90 != (undefined ***)0x0) {
                    /* try { // try from 00b12e34 to 00b12e3b has its CatchHandler @ 00b12f3c */
      (*(code *)(*local_90)[3])(local_90,&local_b8);
      local_90 = (undefined ***)0x0;
    }
    if (local_88 != (long *)0x0) {
      (**(code **)(*local_88 + 8))();
    }
    local_88 = (long *)0xffffffffffffffff;
                    /* try { // try from 00b12e5c to 00b12e63 has its CatchHandler @ 00b12f40 */
    puVar3 = operator_new(0x20);
    plVar6 = *(long **)(param_2 + 0x1358);
    uVar7 = *(undefined8 *)(param_2 + 0x1350);
    if (plVar6 == (long *)0x0) {
      *(undefined1 *)(puVar3 + 1) = 0;
      puVar3[2] = uVar7;
      puVar3[3] = 0;
      *puVar3 = &PTR_FUN_013d97f0;
    }
    else {
      plVar1 = plVar6 + 1;
      FUN_013a0a00(1,plVar1);
      *(undefined1 *)(puVar3 + 1) = 0;
      puVar3[2] = uVar7;
      puVar3[3] = plVar6;
      *puVar3 = &PTR_FUN_013d97f0;
      FUN_013a0a00(1,plVar1);
      iVar2 = FUN_013a0a00(0xffffffff,plVar1);
      if (iVar2 == 1) {
                    /* try { // try from 00b12ec0 to 00b12ec7 has its CatchHandler @ 00b12f34 */
        (**(code **)(*plVar6 + 0x10))(plVar6);
        iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
        if (iVar2 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    *param_1 = puVar3;
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  else {
    *param_1 = 0;
  }
  return;
}

