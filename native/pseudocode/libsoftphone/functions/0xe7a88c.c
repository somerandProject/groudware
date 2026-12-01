// rea decompile_all
// name: FUN_00e7a88c
// address: 0xe7a88c
// body: available
// range: 0xe7a88c-0xe7acdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e7a88c(long param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined **ppuVar7;
  void *pvVar8;
  undefined8 uVar9;
  int *local_138;
  undefined1 auStack_130 [112];
  undefined1 auStack_c0 [48];
  void *local_90;
  undefined8 local_88;
  undefined8 local_80;
  void *local_78;
  undefined **local_70;
  long local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  long *local_28;
  
  if (*(int *)(param_1 + 0x60) - 8U < 2) {
    lVar2 = *(long *)(param_1 + 0x350);
    if (lVar2 == 0) {
      FUN_00e50eb0(&local_78);
      pvVar8 = local_78;
                    /* try { // try from 00e7aa14 to 00e7aab7 has its CatchHandler @ 00e7ad74 */
      FUN_0121cbc8(local_78,param_1 + 0x248,0,0x7fffffff);
      FUN_0121cbc8((long)pvVar8 + 0x10,param_1 + 600,0,0x7fffffff);
      FUN_0121cbc8((long)pvVar8 + 0x20,param_1 + 0x268,0,0x7fffffff);
      local_70 = *(undefined ***)(param_1 + 0x278);
      local_68._0_4_ = *(undefined4 *)(param_1 + 0x280);
      FUN_00931744((long)pvVar8 + 0x30,&local_70);
      FUN_0121cbc8((long)pvVar8 + 0x40,param_1 + 0x288,0,0x7fffffff);
      FUN_0121cbc8((long)pvVar8 + 0x50,param_1 + 0x298,0,0x7fffffff);
      local_70 = *(undefined ***)(param_1 + 0x2a8);
      local_68 = CONCAT44(local_68._4_4_,*(undefined4 *)(param_1 + 0x2b0));
      FUN_00931744((long)pvVar8 + 0x60,&local_70);
      FUN_0122ab10(&local_88,param_1 + 0x310);
      uVar5 = *(undefined8 *)((long)local_78 + 0x70);
      uVar9 = *(undefined8 *)((long)local_78 + 0x78);
      *(undefined8 *)((long)local_78 + 0x70) = local_88;
      *(undefined8 *)((long)local_78 + 0x78) = local_80;
      local_88 = uVar5;
      local_80 = uVar9;
      thunk_FUN_0122acec(&local_88);
                    /* try { // try from 00e7aae4 to 00e7aaeb has its CatchHandler @ 00e7ad70 */
      pvVar8 = operator_new(0x140);
                    /* try { // try from 00e7aaf0 to 00e7aaf7 has its CatchHandler @ 00e7ad60 */
      FUN_0120b790(pvVar8,param_2);
      pvVar6 = *(void **)((long)local_78 + 0x80);
      *(void **)((long)local_78 + 0x80) = pvVar8;
      local_90 = local_78;
      if ((pvVar6 != pvVar8) && (pvVar6 != (void *)0x0)) {
        FUN_00d2e524(pvVar6);
        operator_delete(pvVar6);
        local_90 = local_78;
      }
      lVar2 = *(long *)(param_1 + 0x240);
      local_138 = *(int **)(param_1 + 0x3a0);
      local_78 = (void *)0x0;
                    /* try { // try from 00e7ab44 to 00e7ab4b has its CatchHandler @ 00e7ad50 */
      FUN_00932518(auStack_130,param_1 + 0x3a8);
                    /* try { // try from 00e7ab54 to 00e7ab57 has its CatchHandler @ 00e7ad40 */
      FUN_0122c3d4(auStack_c0,param_1 + 0x418);
      if (local_138 != (int *)0x0) {
        *local_138 = *local_138 + 1;
      }
                    /* try { // try from 00e7ab74 to 00e7ab83 has its CatchHandler @ 00e7ad30 */
      FUN_00e50e74(&local_70,lVar2 + 0x728,&local_90,param_1 + 0x40,&local_138);
      ppuVar1 = local_70;
      local_70 = (undefined **)0x0;
      ppuVar7 = *(undefined ***)(param_1 + 0x358);
      *(undefined ***)(param_1 + 0x358) = ppuVar1;
      if ((ppuVar7 != ppuVar1) && (ppuVar7 != (undefined **)0x0)) {
        FUN_00dd5bd0(ppuVar7);
        operator_delete(ppuVar7);
        ppuVar1 = local_70;
        if (local_70 != (undefined **)0x0) {
          FUN_00dd5bd0(local_70);
          operator_delete(ppuVar1);
        }
      }
      local_70 = (undefined **)0xffffffffffffffff;
      FUN_00dd3f0c(&local_138);
      if (local_90 != (void *)0x0) {
        FUN_00de6740(local_90);
        operator_delete(local_90);
      }
      local_90 = (void *)0xffffffffffffffff;
      *(undefined1 *)(param_1 + 0x4ba) = 1;
                    /* try { // try from 00e7abfc to 00e7ac0b has its CatchHandler @ 00e7ad74 */
      FUN_00e78cdc(param_1);
      FUN_00e794bc(param_1);
      pvVar8 = local_78;
      if (local_78 != (void *)0x0) {
        FUN_00de6740(local_78);
        operator_delete(pvVar8);
      }
    }
    else if (*(int *)(lVar2 + 0x28) == 0) {
      if (*(long *)(lVar2 + 200) == 0) {
        FUN_00de53cc(&local_70,lVar2,param_2,param_1 + 0x40,param_1 + 0x310);
        ppuVar1 = local_70;
        local_70 = (undefined **)0x0;
        ppuVar7 = *(undefined ***)(param_1 + 0x358);
        *(undefined ***)(param_1 + 0x358) = ppuVar1;
        if ((ppuVar7 != ppuVar1) && (ppuVar7 != (undefined **)0x0)) {
          FUN_00dd5bd0(ppuVar7);
          operator_delete(ppuVar7);
          ppuVar1 = local_70;
          if (local_70 != (undefined **)0x0) {
            FUN_00dd5bd0(local_70);
            operator_delete(ppuVar1);
          }
        }
        pvVar8 = *(void **)(param_1 + 0x350);
        *(undefined8 *)(param_1 + 0x350) = 0;
        if (pvVar8 != (void *)0x0) {
          FUN_00de3e30(pvVar8);
          operator_delete(pvVar8);
        }
        FUN_00e78cdc(param_1);
        FUN_00e794bc(param_1);
      }
      else {
        FUN_00e74600(param_1,*(long *)(lVar2 + 200) + 0x30);
      }
    }
    else {
      FUN_00e73b98(param_1,5);
    }
  }
  else {
    if ((*(int *)(param_1 + 0x60) != 10) ||
       (uVar3 = FUN_00dd8728(*(undefined8 *)(param_1 + 0x358)), (uVar3 & 1) == 0)) {
      return 0;
    }
    FUN_0109ef70(param_1 + 0x4a0);
    FUN_00e7ad88(*(undefined8 *)(param_1 + 0x358),param_2,
                 "/builds/master/acrobits/siplib/src/Siphone.cpp",0xc470000002e,param_1,
                 &LAB_00e7a10c,0);
    if (*(char *)(param_1 + 0x4b8) != '\0') {
      *(undefined1 *)(param_1 + 0x4b8) = 0;
      uStack_4c = 0;
      uStack_50 = 0;
      local_70 = &PTR_LAB_013e95c8;
      local_48 = &local_70;
      uVar5 = *(undefined8 *)(param_1 + 0x358);
      local_60 = &LAB_00e79cf4;
      uStack_58 = 0;
      local_68 = param_1;
                    /* try { // try from 00e7a960 to 00e7a967 has its CatchHandler @ 00e7ad1c */
      plVar4 = operator_new(0x48);
      *plVar4 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar4 + 1);
      plVar4[8] = 0;
      *plVar4 = (long)&PTR_LAB_013ccaa8;
      plVar4[4] = 0;
      plVar4[3] = 0;
      plVar4[6] = 0;
      plVar4[5] = 0;
      *(undefined8 *)((long)plVar4 + 0x37) = 0;
      if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00e7a9b4 to 00e7a9b7 has its CatchHandler @ 00e7ace0 */
        lVar2 = (*(code *)(*local_48)[2])();
        plVar4[8] = lVar2;
      }
      plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
      plVar4[2] = 0xc540000002e;
                    /* try { // try from 00e7a9cc to 00e7a9d7 has its CatchHandler @ 00e7acf0 */
      local_28 = plVar4;
      FUN_00dd68e4(uVar5,&local_28);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
      return 1;
    }
  }
  return 1;
}

