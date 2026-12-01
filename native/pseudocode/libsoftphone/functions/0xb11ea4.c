// rea decompile_all
// name: FUN_00b11ea4
// address: 0xb11ea4
// body: available
// range: 0xb11ea4-0xb12193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b11ea4(long param_1,long param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined **local_118;
  long lStack_110;
  undefined1 *local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined3 uStack_f4;
  undefined ***local_f0;
  long *local_e8;
  undefined4 *local_e0;
  int local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  int local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 local_50;
  long *local_48;
  
  lVar7 = *(long *)(param_1 + 0x1218);
  if (lVar7 == 0) {
    plVar5 = *(long **)(param_1 + 0x1298);
    plVar3 = *(long **)(param_2 + 0x28);
    if (plVar5 != plVar3) {
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x1270);
        *(undefined8 *)(param_1 + 0x1298) = 0;
        plVar3 = *(long **)(param_2 + 0x28);
      }
      if (plVar3 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_1 + 0x1270);
        *(undefined8 *)(param_1 + 0x1298) = uVar4;
      }
    }
    FUN_009f4ea0(&local_60,param_1 + 0xb8);
    local_58 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      local_58 = local_60;
    }
    local_50 = local_60[-1];
                    /* try { // try from 00b11f50 to 00b11f5b has its CatchHandler @ 00b121f8 */
    FUN_00b1bf40(&local_80,param_1 + 0xb8);
    local_68 = local_78;
    local_70 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_70 = local_80;
    }
    local_88 = 6;
    local_90 = "tunnel";
    if ((*(int *)(param_1 + 0x294) != 1) && (*(int *)(param_1 + 0x294) != 4)) {
      local_88 = 3;
      local_90 = "off";
    }
    local_98 = *(undefined4 *)(param_1 + 0xb0);
    local_a0 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xa8) != (undefined4 *)0x0) {
      local_a0 = *(undefined4 **)(param_1 + 0xa8);
    }
                    /* try { // try from 00b11fc8 to 00b11fdf has its CatchHandler @ 00b121e8 */
    FUN_00b19a2c(&local_48,&local_58,&local_70,param_3,param_1 + 0x68,&local_90,&local_a0);
    FUN_0121c4d4(&local_80);
    if (local_60[-1] != 0) {
      iVar2 = FUN_013a0a00(0xffffffff,local_60 + -2);
      if (iVar2 == 1) {
        operator_delete__(local_60 + -2);
      }
    }
    if (*(int *)(param_1 + 0x1300) != 0) {
      local_c0 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x12f8) != (undefined4 *)0x0) {
        local_c0 = *(undefined4 **)(param_1 + 0x12f8);
      }
      local_b0 = "Got-Calls-Up-To";
      local_a8 = 0xf;
                    /* try { // try from 00b12048 to 00b12053 has its CatchHandler @ 00b121a0 */
      local_b8 = *(int *)(param_1 + 0x1300);
      FUN_00b11358(local_48,&local_b0,&local_c0);
    }
    if (*(int *)(param_1 + 0x1310) != 0) {
      local_e0 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x1308) != (undefined4 *)0x0) {
        local_e0 = *(undefined4 **)(param_1 + 0x1308);
      }
      local_d0 = "Got-Calls-Up-To-Serial";
      local_c8 = 0x16;
                    /* try { // try from 00b12088 to 00b12093 has its CatchHandler @ 00b12198 */
      local_d8 = *(int *)(param_1 + 0x1310);
      FUN_00b11358(local_48,&local_d0,&local_e0);
    }
    local_e8 = local_48;
    local_48 = (long *)0x0;
    local_118 = &PTR_LAB_013d9738;
    local_f0 = &local_118;
    local_f8 = 0;
    uStack_f4 = 0;
    local_108 = &LAB_00b12230;
    uStack_100 = 0;
                    /* try { // try from 00b120c4 to 00b120db has its CatchHandler @ 00b121a8 */
    lStack_110 = param_1;
    FUN_00b11758(&local_80,param_1,&local_e8,&local_118,1);
    puVar1 = local_80;
    local_80 = (undefined4 *)0x0;
    puVar6 = *(undefined4 **)(param_1 + 0x1218);
    *(undefined4 **)(param_1 + 0x1218) = puVar1;
    if ((puVar6 != puVar1) && (puVar6 != (undefined4 *)0x0)) {
      FUN_00b580fc(puVar6);
      operator_delete(puVar6);
      puVar1 = local_80;
      if (local_80 != (undefined4 *)0x0) {
        FUN_00b580fc(local_80);
        operator_delete(puVar1);
      }
    }
    local_80 = (undefined4 *)0xffffffffffffffff;
    if (local_f0 != (undefined ***)0x0) {
                    /* try { // try from 00b12138 to 00b1213f has its CatchHandler @ 00b12194 */
      (*(code *)(*local_f0)[3])(local_f0,&local_118);
      local_f0 = (undefined ***)0x0;
    }
    if (local_e8 != (long *)0x0) {
      (**(code **)(*local_e8 + 8))();
    }
    local_e8 = (long *)0xffffffffffffffff;
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return lVar7 == 0;
}

