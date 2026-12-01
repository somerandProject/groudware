// rea decompile_all
// name: FUN_00b1267c
// address: 0xb1267c
// body: available
// range: 0xb1267c-0xb128c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b1267c(long param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined **local_b8;
  long lStack_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined3 uStack_94;
  undefined ***local_90;
  long *local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 local_40;
  long *local_38;
  
  uVar3 = 0;
  if ((*(long *)(param_1 + 0x1220) == 0) && (*(long *)(param_1 + 0x1330) == 0)) {
    if (*(int *)(param_1 + 0x80) == 0) {
      uVar3 = 0;
    }
    else {
      plVar5 = *(long **)(param_1 + 0x12c8);
      plVar4 = *(long **)(param_3 + 0x28);
      if (plVar5 != plVar4) {
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x12a0);
          *(undefined8 *)(param_1 + 0x12c8) = 0;
          plVar4 = *(long **)(param_3 + 0x28);
        }
        if (plVar4 != (long *)0x0) {
          uVar3 = (**(code **)(*plVar4 + 8))(plVar4,param_1 + 0x12a0);
          *(undefined8 *)(param_1 + 0x12c8) = uVar3;
        }
      }
      FUN_009f4ea0(&local_50,param_1 + 0xb8);
      local_48 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        local_48 = local_50;
      }
      local_40 = local_50[-1];
                    /* try { // try from 00b12738 to 00b12743 has its CatchHandler @ 00b12918 */
      FUN_00b1bf40(&local_70,param_1 + 0xb8);
      local_78 = *(undefined4 *)(param_1 + 0xb0);
      local_60 = &DAT_002bc31a;
      if (local_70 != (undefined4 *)0x0) {
        local_60 = local_70;
      }
      local_80 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0xa8) != (undefined4 *)0x0) {
        local_80 = *(undefined4 **)(param_1 + 0xa8);
      }
      local_58 = local_68;
                    /* try { // try from 00b1277c to 00b1278f has its CatchHandler @ 00b12908 */
      FUN_00b19c70(&local_38,&local_48,&local_60,param_2,param_1 + 0x68,&local_80);
      FUN_0121c4d4(&local_70);
      if (local_50[-1] != 0) {
        iVar2 = FUN_013a0a00(0xffffffff,local_50 + -2);
        if (iVar2 == 1) {
          operator_delete__(local_50 + -2);
        }
      }
      local_88 = local_38;
      local_38 = (long *)0x0;
      local_b8 = &PTR_LAB_013d9738;
      local_90 = &local_b8;
      local_98 = 0;
      uStack_94 = 0;
      local_a8 = &LAB_00b12950;
      uStack_a0 = 0;
                    /* try { // try from 00b127f4 to 00b1280b has its CatchHandler @ 00b128c8 */
      lStack_b0 = param_1;
      FUN_00b11758(&local_70,param_1,&local_88,&local_b8,1);
      puVar1 = local_70;
      local_70 = (undefined4 *)0x0;
      puVar6 = *(undefined4 **)(param_1 + 0x1220);
      *(undefined4 **)(param_1 + 0x1220) = puVar1;
      if ((puVar6 != puVar1) && (puVar6 != (undefined4 *)0x0)) {
        FUN_00b580fc(puVar6);
        operator_delete(puVar6);
        puVar1 = local_70;
        if (local_70 != (undefined4 *)0x0) {
          FUN_00b580fc(local_70);
          operator_delete(puVar1);
        }
      }
      local_70 = (undefined4 *)0xffffffffffffffff;
      if (local_90 != (undefined ***)0x0) {
                    /* try { // try from 00b12868 to 00b1286f has its CatchHandler @ 00b128c4 */
        (*(code *)(*local_90)[3])(local_90,&local_b8);
        local_90 = (undefined ***)0x0;
      }
      if (local_88 != (long *)0x0) {
        (**(code **)(*local_88 + 8))();
      }
      local_88 = (long *)0xffffffffffffffff;
      if (local_38 != (long *)0x0) {
        (**(code **)(*local_38 + 8))();
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

