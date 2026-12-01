// rea decompile_all
// name: FUN_00e109b8
// address: 0xe109b8
// body: available
// range: 0xe109b8-0xe10ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e109b8(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  int iVar9;
  long *plVar10;
  undefined8 uVar11;
  long *local_b0;
  long *local_a8;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  long *local_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar2 = *(uint *)(param_1 + 0x914);
  iVar3 = (*(int *)(param_1 + 0x910) - uVar2) + 0x80;
  iVar9 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar3 <= 0x80 - iVar9) {
    iVar1 = iVar3;
  }
  uVar7 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar7 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    iVar9 = uVar7 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x918) = "setCurrentRouteSet";
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  uVar4 = FUN_0122c230(param_1 + 0x330,param_2);
  if ((uVar4 & 1) == 0) {
    if (*(int *)(param_1 + 0x370) == 1) {
      plVar5 = operator_new(0x28);
      plVar5[3] = 0;
      *(undefined8 *)((long)plVar5 + 0x1f) = 0;
      *plVar5 = (long)&PTR_LAB_013e82d0;
      plVar5[1] = 0x100000001;
      plVar10 = plVar5 + 2;
      *plVar10 = 0;
      local_60 = plVar10;
      local_58 = plVar5;
                    /* try { // try from 00e10aa8 to 00e10aaf has its CatchHandler @ 00e10d18 */
      uVar6 = FUN_01108114(4);
      local_50 = "Route set changed.";
      local_48 = 0x12;
                    /* try { // try from 00e10ac8 to 00e10ad3 has its CatchHandler @ 00e10d14 */
      FUN_0121c414(auStack_a0,&local_50);
      local_70 = local_64;
      local_90 = 4;
      local_80 = "/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
      local_68 = 0;
      local_78 = 0x10e00000031;
      local_64[0] = 0;
      uStack_88 = uVar6;
      FUN_0121c688(&local_70,auStack_a0);
      iVar3 = (int)plVar5[3];
      if (iVar3 == *(int *)((long)plVar5 + 0x1c)) {
                    /* try { // try from 00e10b28 to 00e10b3b has its CatchHandler @ 00e10cec */
        FUN_00d236cc(plVar10,(long)iVar3,0,&local_90);
      }
      else {
        puVar8 = (undefined8 *)(plVar5[2] + (long)iVar3 * 0x30);
        puVar8[1] = uStack_88;
        *puVar8 = local_90;
        puVar8[3] = local_78;
        puVar8[2] = local_80;
        *(undefined4 *)(puVar8 + 5) = 0;
        *(undefined1 *)((long)puVar8 + 0x2c) = 0;
        puVar8[4] = (undefined1 *)((long)puVar8 + 0x2c);
        FUN_0121c688(puVar8 + 4,&local_70);
        *(int *)(plVar5 + 3) = (int)plVar5[3] + 1;
        plVar5 = local_58;
        plVar10 = local_60;
      }
      FUN_0121c4d4(&local_70);
      FUN_0121c4d4(auStack_a0);
      local_b0 = plVar10;
      local_a8 = plVar5;
      if (plVar5 != (long *)0x0) {
        FUN_013a0a00(1,plVar5 + 1);
      }
                    /* try { // try from 00e10bac to 00e10bb7 has its CatchHandler @ 00e10d04 */
      FUN_00e10d2c(param_1,&local_b0);
      plVar5 = local_a8;
      if ((local_a8 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_a8 + 1), iVar3 == 1))
      {
                    /* try { // try from 00e10bdc to 00e10be3 has its CatchHandler @ 00e10ce8 */
        (**(code **)(*plVar5 + 0x10))(plVar5);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
      plVar5 = local_58;
      if ((local_58 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar3 == 1))
      {
                    /* try { // try from 00e10c2c to 00e10c33 has its CatchHandler @ 00e10ce4 */
        (**(code **)(*plVar5 + 0x10))(plVar5);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
    }
    *(undefined4 *)(param_1 + 0x370) = 0;
    *(undefined4 *)(param_1 + 0x388) = 0;
    *(undefined8 *)(param_1 + 0x378) = 1;
    **(undefined1 **)(param_1 + 0x380) = 0;
    *(undefined4 *)(param_1 + 0x398) = 0;
    **(undefined1 **)(param_1 + 0x390) = 0;
    plVar5 = *(long **)(param_1 + 0x3a0);
    *(undefined8 *)(param_1 + 0x3a0) = 0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
    FUN_0122ab10(&local_90,param_2);
    uVar6 = *(undefined8 *)(param_1 + 0x330);
    uVar11 = *(undefined8 *)(param_1 + 0x338);
    *(undefined8 *)(param_1 + 0x330) = local_90;
    *(undefined8 *)(param_1 + 0x338) = uStack_88;
    local_90 = uVar6;
    uStack_88 = uVar11;
    thunk_FUN_0122acec(&local_90);
  }
  return param_1;
}

